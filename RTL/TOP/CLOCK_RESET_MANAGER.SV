// 100 MHz -> core clock (MMCME4). Domains: core, mac_rx, mac_tx. Core reset releases last.
module CLOCK_RESET_MANAGER #(
  parameter bit  USE_MMCM  = 1,
  parameter real CLKIN_NS  = 10.000,
  parameter real MULT      = 12.000,   // VCO = 1200 MHz
  parameter real DIVIDE    = 5.000     // 240 MHz
) (
  input  logic clk_in, arst_n, mac_rx_clk, mac_tx_clk,
  output logic core_clk, core_rst_n, rx_rst_n, tx_rst_n
);
  logic locked, base_rst_n;
  generate
    if (USE_MMCM) begin : g_mmcm
      logic fb, fb_buf, clk_mmcm;
      MMCME4_BASE #(.CLKIN1_PERIOD(CLKIN_NS), .CLKFBOUT_MULT_F(MULT), .CLKOUT0_DIVIDE_F(DIVIDE),
                    .DIVCLK_DIVIDE(1)) u_mmcm (
        .CLKIN1(clk_in), .CLKFBIN(fb_buf), .CLKFBOUT(fb), .CLKOUT0(clk_mmcm),
        .LOCKED(locked), .RST(~arst_n), .PWRDWN(1'b0));
      BUFG u_fb  (.I(fb),       .O(fb_buf));
      BUFG u_clk (.I(clk_mmcm), .O(core_clk));
    end else begin : g_bypass
      assign core_clk = clk_in;
      assign locked   = 1'b1;
    end
  endgenerate

  assign base_rst_n = arst_n & locked;
  logic rx_i, tx_i;
  RESET_SYNC u_rx   (.clk(mac_rx_clk), .arst_n(base_rst_n), .rst_n(rx_i));
  RESET_SYNC u_tx   (.clk(mac_tx_clk), .arst_n(base_rst_n), .rst_n(tx_i));
  RESET_SYNC #(.STAGES(8)) u_core (.clk(core_clk), .arst_n(base_rst_n), .rst_n(core_rst_n));
  assign rx_rst_n = rx_i;
  assign tx_rst_n = tx_i;
endmodule
