module INVENTORY_TRACKER
  import TOP_PKG::*;
(
  input  logic                    clk, rst_n, clear,
  input  logic                    fill_valid, fill_side,
  input  logic [QTY_W-1:0]        fill_qty,
  output logic signed [POS_W-1:0] inventory,
  output logic [POS_W-1:0]        bought, sold,
  output logic [31:0]             fill_count
);
  assign inventory = $signed(bought) - $signed(sold);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin bought <= '0; sold <= '0; fill_count <= '0; end
    else if (clear) begin bought <= '0; sold <= '0; fill_count <= '0; end
    else if (fill_valid) begin
      fill_count <= fill_count + 1'b1;
      if (fill_side) sold <= sold + POS_W'(fill_qty);
      else           bought <= bought + POS_W'(fill_qty);
    end
endmodule
