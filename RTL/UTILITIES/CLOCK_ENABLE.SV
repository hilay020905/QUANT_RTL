module CLOCK_ENABLE #(parameter int DIVIDE = 240000) (
  input  logic clk, rst_n,
  output logic ce
);
  localparam int W = $clog2(DIVIDE);
  logic [W-1:0] cnt;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin cnt <= '0; ce <= 1'b0; end
    else begin
      ce  <= (cnt == W'(DIVIDE-1));
      cnt <= (cnt == W'(DIVIDE-1)) ? '0 : cnt + 1'b1;
    end
endmodule
