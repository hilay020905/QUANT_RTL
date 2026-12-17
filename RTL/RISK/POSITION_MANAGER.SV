// Worst-case positions including resting quantity, and marked exposure
module POSITION_MANAGER
  import TOP_PKG::*;
(
  input  logic                    clk, rst_n,
  input  logic signed [POS_W-1:0] inventory,
  input  logic [QTY_W-1:0]        open_buy, open_sell,
  input  logic [PRICE_W-1:0]      mark_px,
  output logic signed [POS_W-1:0] worst_long, worst_short,
  output logic [NOTIONAL_W-1:0]   exposure
);
  logic [PRICE_W-1:0] mag;
  assign mag = PRICE_W'(inventory[POS_W-1] ? -inventory : inventory);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin worst_long <= '0; worst_short <= '0; exposure <= '0; end
    else begin
      worst_long  <= inventory + $signed(POS_W'(open_buy));
      worst_short <= inventory - $signed(POS_W'(open_sell));
      exposure    <= mag * mark_px;
    end
endmodule
