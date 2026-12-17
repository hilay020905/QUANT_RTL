// Adapts the MAC's 8-bit client stream (no backpressure on RX) to internal streams
module ETHERNET_MAC_INTERFACE (
  input  logic       rx_clk, rx_rst_n,
  input  logic [7:0] mac_rx_data,
  input  logic       mac_rx_valid, mac_rx_sof, mac_rx_eof, mac_rx_err,
  output logic [7:0] rx_data,
  output logic       rx_valid, rx_sof, rx_eof, rx_err,
  input  logic       tx_clk, tx_rst_n,
  input  logic [8:0] tx_word,              // {last, data}
  input  logic       tx_word_valid,
  output logic       tx_word_ready,
  output logic [7:0] mac_tx_data,
  output logic       mac_tx_valid, mac_tx_last,
  input  logic       mac_tx_ready
);
  always_ff @(posedge rx_clk or negedge rx_rst_n)
    if (!rx_rst_n) begin rx_data <= '0; rx_valid <= 0; rx_sof <= 0; rx_eof <= 0; rx_err <= 0; end
    else begin
      rx_data <= mac_rx_data; rx_valid <= mac_rx_valid; rx_sof <= mac_rx_sof;
      rx_eof <= mac_rx_eof;   rx_err <= mac_rx_err;
    end
  logic [8:0] q;
  SKID_BUFFER #(.W(9)) u_tx (.clk(tx_clk), .rst_n(tx_rst_n), .s_data(tx_word), .s_valid(tx_word_valid),
    .s_ready(tx_word_ready), .m_data(q), .m_valid(mac_tx_valid), .m_ready(mac_tx_ready));
  assign {mac_tx_last, mac_tx_data} = q;
endmodule
