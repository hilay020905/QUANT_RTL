// Dual-clock FIFO, gray pointers. DEPTH must be a power of two. Writes when full are refused.
module ASYNC_FIFO #(parameter int W = 8, parameter int DEPTH = 512) (
  input  logic         wr_clk, wr_rst_n,
  input  logic [W-1:0] wr_data,
  input  logic         wr_valid,
  output logic         wr_ready,
  input  logic         rd_clk, rd_rst_n,
  output logic [W-1:0] rd_data,
  output logic         rd_valid,
  input  logic         rd_ready
);
  localparam int AW = $clog2(DEPTH);
  (* ram_style = "block" *) logic [W-1:0] mem [DEPTH];
  logic [AW:0] wbin, wgray, rbin, rgray, wbin_n, wgray_n, rbin_n, rgray_n;
  (* ASYNC_REG = "TRUE" *) logic [AW:0] rg_s1, rg_s2, wg_s1, wg_s2;
  logic full, empty, do_wr, do_rd;

  assign wr_ready = !full;
  assign do_wr    = wr_valid && !full;
  assign wbin_n   = wbin + (AW+1)'(do_wr);
  assign wgray_n  = wbin_n ^ (wbin_n >> 1);
  always_ff @(posedge wr_clk) if (do_wr) mem[wbin[AW-1:0]] <= wr_data;
  always_ff @(posedge wr_clk or negedge wr_rst_n)
    if (!wr_rst_n) begin wbin <= '0; wgray <= '0; full <= 1'b0; rg_s1 <= '0; rg_s2 <= '0; end
    else begin
      wbin <= wbin_n; wgray <= wgray_n; rg_s1 <= rgray; rg_s2 <= rg_s1;
      full <= (wgray_n == {~rg_s2[AW:AW-1], rg_s2[AW-2:0]});
    end

  assign do_rd   = !empty && (!rd_valid || rd_ready);
  assign rbin_n  = rbin + (AW+1)'(do_rd);
  assign rgray_n = rbin_n ^ (rbin_n >> 1);
  always_ff @(posedge rd_clk) if (do_rd) rd_data <= mem[rbin[AW-1:0]];
  always_ff @(posedge rd_clk or negedge rd_rst_n)
    if (!rd_rst_n) begin rbin <= '0; rgray <= '0; empty <= 1'b1; wg_s1 <= '0; wg_s2 <= '0; rd_valid <= 1'b0; end
    else begin
      rbin <= rbin_n; rgray <= rgray_n; wg_s1 <= wgray; wg_s2 <= wg_s1;
      empty <= (rgray_n == wg_s2);
      if (do_rd) rd_valid <= 1'b1; else if (rd_ready) rd_valid <= 1'b0;
    end
endmodule
