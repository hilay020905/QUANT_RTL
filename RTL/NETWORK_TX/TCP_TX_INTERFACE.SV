// Outgoing byte stream to an external TCP offload engine
module TCP_TX_INTERFACE (
  input  logic       clk, rst_n, connected,
  AXI_STREAM_IF.SNK  s,
  output logic [7:0] tcp_tx_data,
  output logic       tcp_tx_valid, tcp_tx_last,
  input  logic       tcp_tx_ready
);
  logic [8:0] q;
  logic       rdy, vld;
  assign s.tready = rdy && connected;
  SKID_BUFFER #(.W(9)) u_skid (.clk, .rst_n(rst_n), .s_data({s.tlast, s.tdata}), .s_valid(s.tvalid && connected),
    .s_ready(rdy), .m_data(q), .m_valid(vld), .m_ready(tcp_tx_ready || !connected));
  assign tcp_tx_valid = vld && connected;
  assign {tcp_tx_last, tcp_tx_data} = q;
endmodule
