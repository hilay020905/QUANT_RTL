// Rising-edge capture, W1C status, per-source enable
module INTERRUPT_CONTROLLER #(parameter int N = 6) (
  input  logic         clk, rst_n,
  input  logic [N-1:0] src,
  input  logic         mask_we, clr_we,
  input  logic [N-1:0] wdata,
  output logic [N-1:0] status,
  output logic         irq
);
  logic [N-1:0] prev, mask;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin prev <= '0; mask <= '0; status <= '0; irq <= 0; end
    else begin
      prev <= src;
      if (mask_we) mask <= wdata;
      status <= (status & ~(clr_we ? wdata : '0)) | (src & ~prev);
      irq    <= |(status & mask);
    end
endmodule
