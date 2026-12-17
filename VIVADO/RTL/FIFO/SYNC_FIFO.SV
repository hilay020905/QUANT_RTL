// First-word fall-through, distributed/BRAM storage with registered output stage
module SYNC_FIFO #(parameter int W = 8, parameter int DEPTH = 16) (
  input  logic                   clk, rst_n, clear,
  input  logic [W-1:0]           wr_data,
  input  logic                   wr_valid,
  output logic                   wr_ready,
  output logic [W-1:0]           rd_data,
  output logic                   rd_valid,
  input  logic                   rd_ready,
  output logic [$clog2(DEPTH):0] level
);
  localparam int AW = $clog2(DEPTH);
  logic [W-1:0] mem [DEPTH];
  logic [AW:0]  wp, rp;
  logic         full, empty, wr, rd;
  assign empty    = (wp == rp);
  assign full     = (wp[AW] != rp[AW]) && (wp[AW-1:0] == rp[AW-1:0]);
  assign wr_ready = !full;
  assign wr       = wr_valid && !full;
  assign rd       = !empty && (!rd_valid || rd_ready);
  assign level    = wp - rp;
  always_ff @(posedge clk) begin
    if (wr) mem[wp[AW-1:0]] <= wr_data;
    if (rd) rd_data <= mem[rp[AW-1:0]];
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n)      begin wp <= '0; rp <= '0; rd_valid <= 1'b0; end
    else if (clear)  begin wp <= '0; rp <= '0; rd_valid <= 1'b0; end
    else begin
      if (wr) wp <= wp + 1'b1;
      if (rd) begin rp <= rp + 1'b1; rd_valid <= 1'b1; end
      else if (rd_ready) rd_valid <= 1'b0;
    end
endmodule
