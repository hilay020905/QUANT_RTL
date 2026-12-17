// OUCH encoder -> SoupBinTCP -> TCP, and TCP -> SoupBinTCP -> OUCH decoder
module ORDER_TRANSMITTER
  import OUCH_PKG::*;
(
  input  logic        clk, rst_n, clear, ms_tick, enable,
  input  logic [47:0] username,
  input  logic [79:0] password, req_session,
  input  logic [63:0] symbol,
  input  ouch_cmd_t   cmd,
  input  logic        cmd_valid,
  output logic        cmd_ready,
  output ouch_rsp_t   rsp,
  output logic        rsp_valid,
  output logic        tcp_open_req,
  input  logic        tcp_established,
  input  logic [7:0]  tcp_rx_data,
  input  logic        tcp_rx_valid,
  output logic        tcp_rx_ready,
  output logic [7:0]  tcp_tx_data,
  output logic        tcp_tx_valid, tcp_tx_last,
  input  logic        tcp_tx_ready,
  output logic        logged_in, session_fault, protocol_error
);
  AXI_STREAM_IF app_s (.clk(clk));
  AXI_STREAM_IF tx_s (.clk(clk));
  AXI_STREAM_IF rx_s (.clk(clk));
  AXI_STREAM_IF pay_s (.clk(clk));
  AXI_STREAM_IF seq_s (.clk(clk));
  logic        connected, pkt_start, ferr, ferr_field, mal;
  logic [7:0]  pkt_type;
  logic [15:0] offset, msg_len;
  OUCH_ENCODER u_enc (.clk, .rst_n, .cmd, .cmd_valid, .cmd_ready, .symbol, .m(app_s), .msg_len, .field_error(ferr_field));
  SOUPBINTCP_ENGINE u_soup (.clk, .rst_n, .clear, .ms_tick, .connected, .username, .password, .req_session,
    .app(app_s), .app_len(msg_len), .tx(tx_s), .rx_type(pkt_type), .rx_start(pkt_start), .rx_offset(offset),
    .rx(pay_s), .seq_data(seq_s), .logged_in, .session_fault);
  TCP_INTERFACE u_tcp (.clk, .rst_n, .enable, .tcp_open_req, .tcp_established, .connected, .tcp_rx_data,
    .tcp_rx_valid, .tcp_rx_ready, .tcp_tx_data, .tcp_tx_valid, .tcp_tx_last, .tcp_tx_ready, .tx(tx_s), .rx(rx_s));
  TCP_RX_INTERFACE u_rx (.clk, .rst_n, .connected, .s(rx_s), .pkt_type, .pkt_start, .offset, .m(pay_s), .frame_error(ferr));
  OUCH_DECODER u_dec (.clk, .rst_n, .s(seq_s), .rsp, .rsp_valid, .malformed(mal));
  assign protocol_error = ferr || ferr_field || mal;
endmodule
