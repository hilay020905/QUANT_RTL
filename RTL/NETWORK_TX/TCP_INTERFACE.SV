// Boundary to the external TCP/IP stack (PS software or hardened offload). This is not a TCP implementation.
module TCP_INTERFACE (
  input  logic       clk, rst_n, enable,
  output logic       tcp_open_req,
  input  logic       tcp_established,
  output logic       connected,
  input  logic [7:0] tcp_rx_data,
  input  logic       tcp_rx_valid,
  output logic       tcp_rx_ready,
  output logic [7:0] tcp_tx_data,
  output logic       tcp_tx_valid, tcp_tx_last,
  input  logic       tcp_tx_ready,
  AXI_STREAM_IF.SNK  tx,
  AXI_STREAM_IF.SRC  rx
);
  logic [7:0] d;
  logic       v, r;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin tcp_open_req <= 0; connected <= 0; end
    else begin tcp_open_req <= enable; connected <= enable && tcp_established; end
  SKID_BUFFER #(.W(8)) u_rx (.clk, .rst_n, .s_data(tcp_rx_data), .s_valid(tcp_rx_valid && connected),
    .s_ready(r), .m_data(d), .m_valid(v), .m_ready(rx.tready));
  assign tcp_rx_ready = r && connected;
  assign rx.tdata = d;
  assign rx.tvalid = v;
  assign rx.tlast = 1'b0;
  assign rx.tuser = 1'b0;
  AXI_STREAM_IF tx_leg (.clk(clk));
  assign tx_leg.tdata  = tx.tdata;
  assign tx_leg.tvalid = tx.tvalid;
  assign tx_leg.tlast  = tx.tlast;
  assign tx_leg.tuser  = tx.tuser;
  assign tx.tready     = tx_leg.tready;
  TCP_TX_INTERFACE u_tx (.clk, .rst_n, .connected, .s(tx_leg), .tcp_tx_data, .tcp_tx_valid, .tcp_tx_last, .tcp_tx_ready);
endmodule
