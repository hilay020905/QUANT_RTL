// Ring of 2 KiB slots. Hardware owns free slots; software owns filled slots until released.
module DMA_BUFFER_MANAGER #(parameter int SLOTS = 16) (
  input  logic                     clk, rst_n,
  input  logic [31:0]              base_addr,
  input  logic                     commit,
  input  logic [11:0]              commit_len,
  input  logic                     release_slot,
  output logic [31:0]              wr_addr,
  output logic                     full, empty,
  output logic [11:0]              head_len,
  output logic [$clog2(SLOTS)-1:0] head_idx
);
  localparam int AW = $clog2(SLOTS);
  logic [AW:0] wp, rp;
  logic [11:0] len [SLOTS];
  assign empty    = (wp == rp);
  assign full     = (wp[AW] != rp[AW]) && (wp[AW-1:0] == rp[AW-1:0]);
  assign wr_addr  = base_addr + {(21-AW)'(0), wp[AW-1:0], 11'd0};
  assign head_idx = rp[AW-1:0];
  assign head_len = empty ? '0 : len[rp[AW-1:0]];
  always_ff @(posedge clk) if (commit && !full) len[wp[AW-1:0]] <= commit_len;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin wp <= '0; rp <= '0; end
    else begin
      if (commit && !full)        wp <= wp + 1'b1;
      if (release_slot && !empty) rp <= rp + 1'b1;
    end
endmodule
