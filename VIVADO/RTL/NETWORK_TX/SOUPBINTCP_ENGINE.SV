// SoupBinTCP client session: login, heartbeats, unsequenced out, sequenced in
module SOUPBINTCP_ENGINE (
  input  logic        clk, rst_n, clear, ms_tick, connected,
  input  logic [47:0] username,
  input  logic [79:0] password,
  input  logic [79:0] req_session,     // spaces = current session
  // outgoing application message
  AXI_STREAM_IF.SNK   app,
  input  logic [15:0] app_len,
  AXI_STREAM_IF.SRC   tx,
  // incoming packets
  input  logic [7:0]  rx_type,
  input  logic        rx_start,
  input  logic [15:0] rx_offset,
  AXI_STREAM_IF.SNK   rx,
  AXI_STREAM_IF.SRC   seq_data,        // sequenced payloads to the OUCH decoder
  output logic        logged_in,
  output logic        session_fault    // login rejected, ended, or server silent
);
  localparam int HDR_MAX = 49;
  typedef enum logic [1:0] {OFF, LOGIN, ACTIVE, FAULT} st_e;
  typedef enum logic [1:0] {TX_IDLE, TX_HDR, TX_APP} tx_e;
  st_e                  st;
  tx_e                  ts;
  logic [HDR_MAX*8-1:0] hdr;
  logic [5:0]           hdr_left;
  logic                 then_app, login_sent;
  logic [10:0]          idle_tx;
  logic [13:0]          idle_rx;
  logic [19:0][3:0]     seq_bcd;       // [0] = least significant digit
  logic [159:0]         seq_ascii;

  always_comb begin
    logic lead;
    lead = 1'b1;
    for (int i = 19; i >= 0; i--) begin
      if (seq_bcd[i] != '0 || i == 0) lead = 1'b0;
      seq_ascii[i*8 +: 8] = lead ? 8'h20 : {4'h3, seq_bcd[i]};
    end
  end

  assign tx.tvalid = (ts == TX_HDR) || (ts == TX_APP && app.tvalid);
  assign tx.tdata  = (ts == TX_HDR) ? hdr[HDR_MAX*8-1 -: 8] : app.tdata;
  assign tx.tlast  = (ts == TX_HDR) ? (hdr_left == 6'd1 && !then_app) : app.tlast;
  assign tx.tuser  = 1'b0;
  assign app.tready = (ts == TX_APP) && tx.tready;
  assign rx.tready  = (rx_type == "S") ? seq_data.tready : 1'b1;
  assign seq_data.tvalid = rx.tvalid && rx_type == "S" && st == ACTIVE;
  assign seq_data.tdata  = rx.tdata;
  assign seq_data.tlast  = rx.tlast;
  assign seq_data.tuser  = 1'b0;
  assign logged_in     = (st == ACTIVE);
  assign session_fault = (st == FAULT);

  // Transmit: a packet is never interleaved with another
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin ts <= TX_IDLE; hdr <= '0; hdr_left <= '0; then_app <= 0; login_sent <= 0; idle_tx <= '0; end
    else if (!connected) begin ts <= TX_IDLE; login_sent <= 0; idle_tx <= '0; end
    else begin
      if (ms_tick && idle_tx != '1) idle_tx <= idle_tx + 1'b1;
      case (ts)
        TX_IDLE:
          if (st == LOGIN && !login_sent) begin
            hdr <= {16'd47, 8'("L"), username, password, req_session, seq_ascii};
            hdr_left <= 6'd49; then_app <= 0; login_sent <= 1; ts <= TX_HDR;
          end else if (st == ACTIVE && app.tvalid) begin
            hdr <= {16'(app_len + 16'd1), 8'("U"), {(HDR_MAX-3){8'h00}}};
            hdr_left <= 6'd3; then_app <= 1; ts <= TX_HDR;
          end else if (st == ACTIVE && idle_tx >= 11'd1000) begin
            hdr <= {16'd1, 8'("R"), {(HDR_MAX-3){8'h00}}};
            hdr_left <= 6'd3; then_app <= 0; ts <= TX_HDR;
          end
        TX_HDR: if (tx.tready) begin
          hdr <= hdr << 8; hdr_left <= hdr_left - 1'b1; idle_tx <= '0;
          if (hdr_left == 6'd1) ts <= then_app ? TX_APP : TX_IDLE;
        end
        TX_APP: if (tx.tvalid && tx.tready && tx.tlast) begin ts <= TX_IDLE; idle_tx <= '0; end
        default: ts <= TX_IDLE;
      endcase
    end

  // Receive and session state
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= OFF; idle_rx <= '0; seq_bcd <= 80'(1); end
    else if (clear && !connected) begin st <= OFF; idle_rx <= '0; seq_bcd <= 80'(1); end
    else if (!connected) begin st <= OFF; idle_rx <= '0; end
    else begin
      if (ms_tick) idle_rx <= idle_rx + 1'b1;
      if (rx.tvalid && rx.tready) idle_rx <= '0;
      if (st == OFF) st <= LOGIN;
      if (idle_rx >= 14'd15000) st <= FAULT;
      if (rx_start) begin
        idle_rx <= '0;
        if (rx.tdata == "J" || rx.tdata == "Z") st <= FAULT;
      end
      // Login accepted: payload is session(10) then next sequence number(20)
      if (rx.tvalid && rx.tready && rx_type == "A") begin
        if (rx_offset >= 16'd10) seq_bcd <= {seq_bcd[18:0], rx.tdata == 8'h20 ? 4'd0 : rx.tdata[3:0]};
        if (rx.tlast && st == LOGIN) st <= ACTIVE;
      end
      if (rx.tvalid && rx.tready && rx.tlast && rx_type == "S" && st == ACTIVE) begin
        logic carry;
        carry = 1'b1;
        for (int i = 0; i < 20; i++)
          if (carry) begin
            seq_bcd[i] <= seq_bcd[i] == 4'd9 ? 4'd0 : seq_bcd[i] + 4'd1;
            carry = (seq_bcd[i] == 4'd9);
          end
      end
    end
endmodule
