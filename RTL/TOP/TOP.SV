// QUANT_RTL top level. Core, AXI-Lite and AXI4 run on core_clk; MAC RX/TX have their own domains.
// 8-bit datapath: sized for 1 GbE line rate. TCP/IP is external to this design.
module TOP
  import TOP_PKG::*;
  import OUCH_PKG::*;
  import ITCH_PKG::*;
#(
  parameter bit USE_MMCM  = 1,
  parameter int CORE_KHZ  = 240000,
  parameter int BUCKETS   = 4096,
  parameter int WAYS      = 4,
  parameter int LEVELS    = 1024,
  parameter int TICK      = 100        // price window step in 1e-4 USD
) (
  input  logic        clk_in, arst_n,
  output logic        core_clk, core_rst_n, irq,
  // MAC client streams
  input  logic        mac_rx_clk, mac_tx_clk,
  input  logic [7:0]  mac_rx_data,
  input  logic        mac_rx_valid, mac_rx_sof, mac_rx_eof, mac_rx_err,
  output logic [7:0]  mac_tx_data,
  output logic        mac_tx_valid, mac_tx_last,
  input  logic        mac_tx_ready,
  // TCP offload byte stream
  output logic        tcp_open_req,
  input  logic        tcp_established,
  input  logic [7:0]  tcp_rx_data,
  input  logic        tcp_rx_valid,
  output logic        tcp_rx_ready,
  output logic [7:0]  tcp_tx_data,
  output logic        tcp_tx_valid, tcp_tx_last,
  input  logic        tcp_tx_ready,
  // AXI4-Lite slave
  input  logic [7:0]  s_awaddr, s_araddr,
  input  logic        s_awvalid, s_wvalid, s_bready, s_arvalid, s_rready,
  input  logic [31:0] s_wdata,
  input  logic [3:0]  s_wstrb,
  output logic        s_awready, s_wready, s_bvalid, s_arready, s_rvalid,
  output logic [31:0] s_rdata,
  output logic [1:0]  s_bresp, s_rresp,
  // AXI4 master to DDR
  input  logic        ddr_ready,
  output logic [3:0]  m_awid, m_arid,
  output logic [31:0] m_awaddr, m_araddr,
  output logic [7:0]  m_awlen, m_arlen, m_wstrb,
  output logic [2:0]  m_awsize, m_arsize,
  output logic [1:0]  m_awburst, m_arburst,
  output logic        m_awvalid, m_wvalid, m_wlast, m_bready, m_arvalid, m_rready,
  output logic [63:0] m_wdata,
  input  logic        m_awready, m_wready, m_bvalid, m_arready, m_rvalid, m_rlast,
  input  logic [1:0]  m_bresp, m_rresp,
  input  logic [63:0] m_rdata
);
  // ---------------- clocks, resets, time base ----------------
  logic clk, rst_n, rx_rst_n, tx_rst_n, ms_tick;
  CLOCK_RESET_MANAGER #(.USE_MMCM(USE_MMCM)) u_crm (.clk_in, .arst_n, .mac_rx_clk, .mac_tx_clk,
    .core_clk(clk), .core_rst_n(rst_n), .rx_rst_n, .tx_rst_n);
  assign core_clk = clk;
  assign core_rst_n = rst_n;
  CLOCK_ENABLE #(.DIVIDE(CORE_KHZ)) u_ms (.clk, .rst_n, .ce(ms_tick));

  // ---------------- control plane ----------------
  AXI_LITE_IF axil (clk);
  assign axil.awaddr = s_awaddr;  assign axil.awvalid = s_awvalid;  assign s_awready = axil.awready;
  assign axil.wdata  = s_wdata;   assign axil.wstrb   = s_wstrb;    assign axil.wvalid = s_wvalid;
  assign s_wready    = axil.wready;
  assign s_bvalid    = axil.bvalid; assign s_bresp = axil.bresp;    assign axil.bready = s_bready;
  assign axil.araddr = s_araddr;  assign axil.arvalid = s_arvalid;  assign s_arready = axil.arready;
  assign s_rvalid    = axil.rvalid; assign s_rdata = axil.rdata;    assign s_rresp = axil.rresp;
  assign axil.rready = s_rready;

  logic              wr_en, irq_mask_we, irq_clr_we;
  logic [7:0]        wr_addr, rd_addr, cmd_pulse;
  logic [31:0]       wr_data, rd_data;
  logic [3:0]        wr_strb;
  logic [35:0][31:0] cfg;
  logic [15:0][31:0] status;
  logic [5:0]        irq_src, irq_status;
  AXI_LITE_SLAVE u_axil (.clk, .rst_n, .axi(axil), .wr_en, .wr_addr, .wr_data, .wr_strb, .rd_addr, .rd_data);
  CSR_REGISTERS u_csr (.clk, .rst_n, .wr_en, .wr_addr, .wr_data, .wr_strb, .rd_addr, .rd_data, .cfg, .cmd_pulse,
    .status, .irq_status(32'(irq_status)), .irq_mask_we, .irq_clr_we);
  INTERRUPT_CONTROLLER #(.N(6)) u_irq (.clk, .rst_n, .src(irq_src), .mask_we(irq_mask_we), .clr_we(irq_clr_we),
    .wdata(wr_data[5:0]), .status(irq_status), .irq);

  // ---------------- CSR field map ----------------
  wire global_en = cfg[0][0], trading_en = cfg[0][1], estop = cfg[0][2], strategy_en = cfg[0][3];
  wire allow_short = cfg[0][4], capture_en = cfg[0][5], replay_mode = cfg[0][6];
  wire tcp_en = cfg[0][7], promisc = cfg[0][8];
  wire [15:0] stock_locate = cfg[6][15:0];
  wire [31:0] base_price = cfg[7], local_ip = cfg[12], mcast_ip = cfg[13], server_ip = cfg[15];
  wire [63:0] symbol = {cfg[9], cfg[8]};
  wire [15:0] local_port = cfg[14][15:0], server_port = cfg[14][31:16];
  wire [47:0] local_mac = {cfg[17][15:0], cfg[16]}, server_mac = {cfg[19][15:0], cfg[18]};
  wire [47:0] username = {cfg[21][15:0], cfg[20]};
  wire [79:0] password = {cfg[24][15:0], cfg[23], cfg[22]};
  wire [79:0] req_session = {cfg[27][15:0], cfg[26], cfg[25]};

  risk_cfg_t risk_cfg;
  assign risk_cfg = '{kill: estop || !global_en, trading_en: trading_en, allow_short: allow_short,
                      max_qty: cfg[1], max_position: POS_W'(cfg[2]), max_notional: {cfg[4], cfg[3]},
                      price_collar: cfg[5]};
  wire rearm = cmd_pulse[0];
  wire day_restart = cmd_pulse[1] && !trading_en;    // only honoured with trading disabled

  // ---------------- MAC RX (rx clock) -> store-and-forward (core) ----------------
  logic [7:0] rxd;
  logic       rxv, rxs, rxe, rxerr, rx_wr_valid, rx_wr_ready, rx_ovf, rx_ovf_core, rx_drop;
  logic [9:0] rx_word;
  logic [8:0] tx_word, tx_word_mac;
  logic       tx_wv, tx_wr, tx_rv, tx_rr;
  ETHERNET_MAC_INTERFACE u_mac (.rx_clk(mac_rx_clk), .rx_rst_n, .mac_rx_data, .mac_rx_valid, .mac_rx_sof,
    .mac_rx_eof, .mac_rx_err, .rx_data(rxd), .rx_valid(rxv), .rx_sof(rxs), .rx_eof(rxe), .rx_err(rxerr),
    .tx_clk(mac_tx_clk), .tx_rst_n, .tx_word(tx_word_mac), .tx_word_valid(tx_rv), .tx_word_ready(tx_rr),
    .mac_tx_data, .mac_tx_valid, .mac_tx_last, .mac_tx_ready);
  ETHERNET_RX u_rx (.clk(mac_rx_clk), .rst_n(rx_rst_n), .data(rxd), .valid(rxv), .sof(rxs), .eof(rxe),
    .err(rxerr), .wr_word(rx_word), .wr_valid(rx_wr_valid), .wr_ready(rx_wr_ready), .overflow_pulse(rx_ovf));
  PULSE_SYNC u_ovf (.src_clk(mac_rx_clk), .src_rst_n(rx_rst_n), .src_pulse(rx_ovf), .dst_clk(clk),
    .dst_rst_n(rst_n), .dst_pulse(rx_ovf_core));

  AXI_STREAM_IF cdc (clk), live (clk), rep (clk), sel (clk), ipv4 (clk), udp (clk), mold (clk), msg (clk);
  logic [9:0] cdc_word;
  ASYNC_FIFO #(.W(10), .DEPTH(512)) u_rxcdc (.wr_clk(mac_rx_clk), .wr_rst_n(rx_rst_n), .wr_data(rx_word),
    .wr_valid(rx_wr_valid), .wr_ready(rx_wr_ready), .rd_clk(clk), .rd_rst_n(rst_n), .rd_data(cdc_word),
    .rd_valid(cdc.tvalid), .rd_ready(cdc.tready));
  assign {cdc.tuser, cdc.tlast, cdc.tdata} = cdc_word;
  FIFO_CONTROLLER #(.DEPTH(8192)) u_frames (.clk, .rst_n, .s(cdc), .m(live), .drop_pulse(rx_drop));

  // Live/replay select changes only between frames
  logic use_rep, in_frame;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin use_rep <= 0; in_frame <= 0; end
    else begin
      if (sel.tvalid && sel.tready) in_frame <= !sel.tlast;
      if (!in_frame && !sel.tvalid) use_rep <= replay_mode;
    end
  assign sel.tvalid  = use_rep ? rep.tvalid : live.tvalid;
  assign sel.tdata   = use_rep ? rep.tdata  : live.tdata;
  assign sel.tlast   = use_rep ? rep.tlast  : live.tlast;
  assign sel.tuser   = use_rep ? rep.tuser  : live.tuser;
  assign live.tready = use_rep ? 1'b1 : sel.tready;
  assign rep.tready  = use_rep && sel.tready;

  // ---------------- Ethernet / IPv4 / UDP ----------------
  logic [47:0] dmac, smac;
  logic [15:0] etype, ip_len, ip_id, ip_csum, sport, dport, ulen, ucsum;
  logic [2:0]  ip_flags;
  logic [12:0] ip_frag;
  logic [7:0]  ttl, proto;
  logic [31:0] sip, dip;
  logic        ip_err, udp_err;
  ETHERNET_PARSER u_eth (.clk, .rst_n, .local_mac, .promiscuous(promisc), .s(sel), .m(ipv4),
    .dst_mac(dmac), .src_mac(smac), .ethertype(etype));
  IPV4_PARSER u_ip (.clk, .rst_n, .local_ip, .mcast_ip, .s(ipv4), .m(udp), .total_len(ip_len), .ident(ip_id),
    .hdr_checksum(ip_csum), .flags(ip_flags), .frag_offset(ip_frag), .ttl, .protocol(proto), .src_ip(sip),
    .dst_ip(dip), .err_pulse(ip_err));
  UDP_PARSER u_udp (.clk, .rst_n, .local_port, .s(udp), .m(mold), .src_port(sport), .dst_port(dport),
    .udp_len(ulen), .udp_checksum(ucsum), .err_pulse(udp_err));

  // ---------------- MoldUDP64 ----------------
  logic        hdr_v, verdict_v, drop_pkt, msg_done, mold_bad, gap, dup, sess_err, eos;
  logic [79:0] pkt_session, session;
  logic [63:0] pkt_seq, exp_seq, hi_seq, req_seq;
  logic [15:0] pkt_count, skip_count, req_count;
  logic        req_v, req_r, feed_valid, rec_inhibit, gap_pulse, rec_failed, book_err, itch_fatal;
  MOLDUDP64_DEFRAMER u_defr (.clk, .rst_n, .s(mold), .m(msg), .hdr_valid(hdr_v), .session(pkt_session),
    .seq(pkt_seq), .msg_count(pkt_count), .verdict_valid(verdict_v), .skip_count, .drop_packet(drop_pkt),
    .msg_done, .malformed(mold_bad));
  MOLDUDP64_SEQUENCE_MANAGER u_seq (.clk, .rst_n, .restart(day_restart), .hdr_valid(hdr_v), .pkt_session,
    .pkt_seq, .pkt_count, .msg_done, .verdict_valid(verdict_v), .skip_count, .drop_packet(drop_pkt), .session,
    .expected_seq(exp_seq), .highest_seq(hi_seq), .gap, .duplicate_pulse(dup), .session_error(sess_err),
    .end_of_session(eos));
  MOLDUDP64_RECOVERY_CONTROLLER u_rec (.clk, .rst_n, .ms_tick, .gap, .fatal(book_err || itch_fatal || sess_err),
    .rearm, .clear(day_restart), .expected_seq(exp_seq), .highest_seq(hi_seq), .req_valid(req_v),
    .req_ready(req_r), .req_seq, .req_count, .data_valid(feed_valid), .trading_inhibit(rec_inhibit),
    .gap_pulse, .failed(rec_failed));
  ETHERNET_TX u_etx (.clk, .rst_n, .req_valid(req_v), .req_ready(req_r), .session, .seq(req_seq),
    .count(req_count), .local_mac, .server_mac, .local_ip, .server_ip, .local_port, .server_port,
    .word(tx_word), .word_valid(tx_wv), .word_ready(tx_wr));
  ASYNC_FIFO #(.W(9), .DEPTH(128)) u_txcdc (.wr_clk(clk), .wr_rst_n(rst_n), .wr_data(tx_word), .wr_valid(tx_wv),
    .wr_ready(tx_wr), .rd_clk(mac_tx_clk), .rd_rst_n(tx_rst_n), .rd_data(tx_word_mac), .rd_valid(tx_rv),
    .rd_ready(tx_rr));

  // ---------------- ITCH ----------------
  logic [ITCH_BUF_W-1:0] ibuf;
  logic [7:0]            itype;
  logic                  iv, ir, i_mal, i_unsup, dv, dr, drel, dsys, bev_v, bev_r, halted, mkt_open, itch_busy;
  logic [15:0]           dloc;
  book_event_t           dev_ev, bev;
  ITCH_PARSER u_iparse (.clk, .rst_n, .s(msg), .msg_buf(ibuf), .msg_type(itype), .msg_valid(iv), .msg_ready(ir),
    .malformed(i_mal), .unsupported(i_unsup));
  ITCH_DECODER u_idec (.clk, .rst_n, .msg_buf(ibuf), .msg_type(itype), .msg_valid(iv), .msg_ready(ir), .ev(dev_ev),
    .ev_relevant(drel), .ev_system(dsys), .ev_locate(dloc), .ev_valid(dv), .ev_ready(dr));
  ITCH_MESSAGE_CONTROLLER u_ictl (.clk, .rst_n, .clear(day_restart), .stock_locate, .ev(dev_ev),
    .ev_relevant(drel), .ev_system(dsys), .ev_locate(dloc), .ev_valid(dv), .ev_ready(dr), .book_ev(bev),
    .book_ev_valid(bev_v), .book_ev_ready(bev_r), .halted, .market_open(mkt_open), .fifo_busy(itch_busy));
  // A malformed message may have carried a book transition, so the book can no longer be trusted
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) itch_fatal <= 0;
    else if (day_restart) itch_fatal <= 0;
    else if (i_mal) itch_fatal <= 1;

  // ---------------- order book ----------------
  MARKET_DATA_IF md (clk);
  ORDER_BOOK #(.BUCKETS(BUCKETS), .WAYS(WAYS), .LEVELS(LEVELS), .TICK(TICK)) u_book (
    .clk, .rst_n, .clear(day_restart), .base_price, .ev(bev), .ev_valid(bev_v), .ev_ready(bev_r), .md,
    .error(book_err));

  // ---------------- features, strategy ----------------
  import STRATEGY_PKG::features_t;
  features_t               feat;
  logic                    feat_upd, ext_inhibit, global_inhibit, logged_in, sess_fault, proto_err, om_err;
  logic                    proto_sticky;
  logic signed [POS_W-1:0] inventory;
  STRATEGY_IF sif (clk);
  ORDER_IF    strat_ord (clk), risk_ord (clk);
  MARKET_FEATURE_ENGINE u_feat (.clk, .rst_n, .md, .feed_valid, .halted, .market_open(mkt_open), .inventory,
    .feat, .feat_update(feat_upd));
  STRATEGY_CONTROLLER u_sctl (.clk, .rst_n, .tick(ms_tick), .feat, .feat_update(feat_upd),
    .enable(strategy_en && !ext_inhibit && !global_inhibit), .limits(risk_cfg), .st_if(sif), .out(strat_ord));
  STRATEGY_ENGINE u_strat (.clk, .rst_n, .cfg_offset(cfg[10]), .cfg_qty(cfg[11]), .s(sif));

  // ---------------- risk, order management ----------------
  logic             rej_pulse, breach, fill_v, fill_side, ex_reject, cmd_v, cmd_r, rsp_v;
  reject_e          rej_reason;
  logic [31:0]      rej_count, fill_count, order_count;
  logic [QTY_W-1:0] fill_qty, open_buy, open_sell;
  ouch_cmd_t        ocmd;
  ouch_rsp_t        orsp;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) proto_sticky <= 0;
    else if (day_restart) proto_sticky <= 0;
    else if (proto_err) proto_sticky <= 1;
  assign ext_inhibit = rec_inhibit || !logged_in || sess_fault || om_err || proto_sticky || use_rep;
  RISK_MANAGER u_risk (.clk, .rst_n, .clear(day_restart), .in(strat_ord), .out(risk_ord), .cfg(risk_cfg),
    .data_valid(feat.data_valid), .trading(feat.trading), .ext_inhibit, .best_bid(md.state.bid_px),
    .best_ask(md.state.ask_px), .mid_px(md.state.mid_px), .fill_valid(fill_v), .fill_side, .fill_qty,
    .open_buy, .open_sell, .inventory, .global_inhibit, .rej_pulse, .rej_reason, .rej_count, .fill_count, .breach);
  ORDER_MANAGER u_om (.clk, .rst_n, .clear(day_restart), .ms_tick, .ref_base(cfg[28]), .cancel_all(global_inhibit),
    .in(risk_ord), .cmd(ocmd), .cmd_valid(cmd_v), .cmd_ready(cmd_r), .rsp(orsp), .rsp_valid(rsp_v),
    .fill_valid(fill_v), .fill_side, .fill_qty, .open_buy, .open_sell, .order_count, .reject_pulse(ex_reject),
    .state_error(om_err));
  ORDER_TRANSMITTER u_otx (.clk, .rst_n, .clear(day_restart), .ms_tick, .enable(tcp_en), .username, .password,
    .req_session, .symbol, .cmd(ocmd), .cmd_valid(cmd_v), .cmd_ready(cmd_r), .rsp(orsp), .rsp_valid(rsp_v),
    .tcp_open_req, .tcp_established, .tcp_rx_data, .tcp_rx_valid, .tcp_rx_ready, .tcp_tx_data, .tcp_tx_valid,
    .tcp_tx_last, .tcp_tx_ready, .logged_in, .session_fault(sess_fault), .protocol_error(proto_err));

  // ---------------- DMA: frame capture and replay ----------------
  logic [63:0] cap_word, cap_q, rep_word;
  logic        cap_wv, cap_rdy, cap_qv, cap_qr, len_wv, len_wr, len_qv, len_qr;
  logic [11:0] cap_len, len_q, commit_len, head_len;
  logic [9:0]  cap_level;
  logic [3:0]  head_idx, len_level_unused;
  logic        lf_rdy_unused;
  logic        commit, buf_full, buf_empty, wc_v, wc_r, wc_done, rc_v, rc_r, rc_done, rep_start, rep_busy;
  logic [31:0] buf_addr, wc_addr, rc_addr;
  logic [4:0]  wc_beats, rc_beats;
  logic        rw_v, rw_r, mem_err;
  AXI_DMA_INTERFACE u_dif (.clk, .rst_n, .capture_en, .tap_data(live.tdata),
    .tap_fire(live.tvalid && live.tready && !use_rep), .tap_last(live.tlast), .cap_word, .cap_word_valid(cap_wv),
    .cap_level, .cap_len, .cap_len_valid(len_wv), .cap_len_ready(len_wr), .rep_word, .rep_word_valid(rw_v),
    .rep_word_ready(rw_r), .rep_start, .rep_len(cfg[31][11:0]), .rep);
  SYNC_FIFO #(.W(64), .DEPTH(512)) u_capfifo (.clk, .rst_n, .clear(1'b0), .wr_data(cap_word), .wr_valid(cap_wv),
    .wr_ready(cap_rdy), .rd_data(cap_q), .rd_valid(cap_qv), .rd_ready(cap_qr), .level(cap_level));
  SYNC_FIFO #(.W(12), .DEPTH(8)) u_lenfifo (.clk, .rst_n, .clear(1'b0), .wr_data(cap_len), .wr_valid(len_wv),
    .wr_ready(len_wr), .rd_data(len_q), .rd_valid(len_qv), .rd_ready(len_qr), .level(len_level_unused));
  DMA_BUFFER_MANAGER #(.SLOTS(16)) u_bufs (.clk, .rst_n, .base_addr(cfg[29]), .commit, .commit_len,
    .release_slot(cmd_pulse[3]), .wr_addr(buf_addr), .full(buf_full), .empty(buf_empty), .head_len, .head_idx);
  DMA_CONTROLLER u_dma (.clk, .rst_n, .len_data(len_q), .len_valid(len_qv), .len_ready(len_qr), .buf_full,
    .buf_addr, .commit, .commit_len, .wcmd_valid(wc_v), .wcmd_ready(wc_r), .wcmd_addr(wc_addr),
    .wcmd_beats(wc_beats), .wcmd_done(wc_done), .rep_go(cmd_pulse[2] && use_rep), .rep_addr(cfg[30]),
    .rep_len(cfg[31][11:0]), .rep_start, .rcmd_valid(rc_v), .rcmd_ready(rc_r), .rcmd_addr(rc_addr),
    .rcmd_beats(rc_beats), .rcmd_done(rc_done), .rep_busy);

  logic [31:0] c_awaddr, c_araddr;
  logic [7:0]  c_awlen, c_arlen;
  logic        c_awvalid, c_wvalid, c_wlast, c_bready, c_arvalid, c_rready;
  logic        c_awready, c_wready, c_bvalid, c_arready, c_rvalid, c_rlast;
  logic [1:0]  c_bresp, c_rresp;
  logic [63:0] c_wdata, c_rdata;
  logic        i_awvalid, i_arvalid, i_awready, i_arready;
  MEMORY_INTERFACE_CONTROLLER u_mic (.clk, .rst_n, .wcmd_valid(wc_v), .wcmd_ready(wc_r), .wcmd_addr(wc_addr),
    .wcmd_beats(wc_beats), .wcmd_done(wc_done), .wstream_data(cap_q), .wstream_valid(cap_qv),
    .wstream_ready(cap_qr), .rcmd_valid(rc_v), .rcmd_ready(rc_r), .rcmd_addr(rc_addr), .rcmd_beats(rc_beats),
    .rcmd_done(rc_done), .rstream_data(rep_word), .rstream_valid(rw_v), .rstream_ready(rw_r), .error(mem_err),
    .awaddr(c_awaddr), .araddr(c_araddr), .awlen(c_awlen), .arlen(c_arlen), .awvalid(c_awvalid),
    .wvalid(c_wvalid), .wlast(c_wlast), .bready(c_bready), .arvalid(c_arvalid), .rready(c_rready),
    .wdata(c_wdata), .awready(c_awready), .wready(c_wready), .bvalid(c_bvalid), .arready(c_arready),
    .rvalid(c_rvalid), .rlast(c_rlast), .bresp(c_bresp), .rresp(c_rresp), .rdata(c_rdata));
  DDR4_CONTROLLER_WRAPPER u_ddr (.ddr_ready, .s_awvalid(c_awvalid), .s_arvalid(c_arvalid), .s_awready(c_awready),
    .s_arready(c_arready), .m_awvalid(i_awvalid), .m_arvalid(i_arvalid), .m_awready(i_awready),
    .m_arready(i_arready));
  MEMORY_INTERFACE u_mem (.clk, .rst_n, .c_awaddr, .c_araddr, .c_awlen, .c_arlen, .c_awvalid(i_awvalid),
    .c_wvalid, .c_wlast, .c_bready, .c_arvalid(i_arvalid), .c_rready, .c_wdata, .c_awready(i_awready),
    .c_wready, .c_bvalid, .c_arready(i_arready), .c_rvalid, .c_rlast, .c_bresp, .c_rresp, .c_rdata,
    .m_awid, .m_arid, .m_awaddr, .m_araddr, .m_awlen, .m_arlen, .m_wstrb, .m_awsize, .m_arsize, .m_awburst,
    .m_arburst, .m_awvalid, .m_wvalid, .m_wlast, .m_bready, .m_arvalid, .m_rready, .m_wdata, .m_awready,
    .m_wready, .m_bvalid, .m_arready, .m_rvalid, .m_rlast, .m_bresp, .m_rresp, .m_rdata);

  // ---------------- status and interrupts ----------------
  logic [15:0] err_flags;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) err_flags <= '0;
    else if (day_restart) err_flags <= '0;
    else err_flags <= err_flags | {3'b0, mem_err, om_err, proto_err, rec_failed, sess_err, book_err, itch_fatal,
                                   i_unsup, mold_bad, udp_err, ip_err, rx_drop, rx_ovf_core};
  always_comb begin
    status     = '0;
    status[0]  = md.state.bid_px;
    status[1]  = md.state.ask_px;
    status[2]  = md.state.spread;
    status[3]  = inventory[31:0];
    status[4]  = exp_seq[31:0];
    status[5]  = exp_seq[63:32];
    status[6]  = 32'({breach, global_inhibit, rep_busy, eos, logged_in, mkt_open, halted, feed_valid, gap});
    status[7]  = order_count;
    status[8]  = fill_count;
    status[9]  = rej_count;
    status[10] = 32'(err_flags);
    status[11] = 32'(rej_reason);
    status[12] = 32'({buf_empty, head_idx, head_len});
    status[13] = md.state.bid_qty;
    status[14] = md.state.ask_qty;
    status[15] = 32'h5154_0001;
  end
  assign irq_src = {om_err || proto_err || mem_err || sess_fault || rec_failed, rej_pulse || ex_reject,
                    breach, halted && mkt_open, !feed_valid, gap_pulse};
endmodule
