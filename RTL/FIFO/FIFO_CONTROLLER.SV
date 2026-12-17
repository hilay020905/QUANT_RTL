// Store-and-forward frame buffer: a frame is visible only after a good last byte.
// Errored or oversize frames are rewound. Input is never stalled.
module FIFO_CONTROLLER #(parameter int DEPTH = 8192) (
  input  logic      clk, rst_n,
  AXI_STREAM_IF.SNK s,
  AXI_STREAM_IF.SRC m,
  output logic      drop_pulse
);
  localparam int AW = $clog2(DEPTH);
  (* ram_style = "block" *) logic [8:0] mem [DEPTH];
  logic [AW:0] wp, commit, rp;
  logic        full, bad, rd, vld;
  logic [8:0]  q;
  assign s.tready = 1'b1;
  assign full     = (wp[AW] != rp[AW]) && (wp[AW-1:0] == rp[AW-1:0]);
  always_ff @(posedge clk) begin
    if (s.tvalid && !full) mem[wp[AW-1:0]] <= {s.tlast, s.tdata};
    if (rd) q <= mem[rp[AW-1:0]];
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin wp <= '0; commit <= '0; bad <= 1'b0; drop_pulse <= 1'b0; end
    else begin
      drop_pulse <= 1'b0;
      if (s.tvalid) begin
        if (!full) wp <= wp + 1'b1;
        if (s.tlast) begin
          bad <= 1'b0;
          if (bad || full || s.tuser) begin wp <= commit; drop_pulse <= 1'b1; end
          else commit <= wp + 1'b1;
        end else if (full) bad <= 1'b1;
      end
    end
  assign rd = (rp != commit) && (!vld || m.tready);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin rp <= '0; vld <= 1'b0; end
    else begin
      if (rd) begin rp <= rp + 1'b1; vld <= 1'b1; end
      else if (m.tready) vld <= 1'b0;
    end
  assign m.tvalid = vld;
  assign m.tdata  = q[7:0];
  assign m.tlast  = q[8];
  assign m.tuser  = 1'b0;
endmodule
