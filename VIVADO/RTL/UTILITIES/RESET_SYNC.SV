module RESET_SYNC #(parameter int STAGES = 3) (
  input  logic clk,
  input  logic arst_n,
  output logic rst_n
);
  (* ASYNC_REG = "TRUE" *) logic [STAGES-1:0] sr;
  always_ff @(posedge clk or negedge arst_n)
    if (!arst_n) sr <= '0;
    else         sr <= {sr[STAGES-2:0], 1'b1};
  assign rst_n = sr[STAGES-1];
endmodule
