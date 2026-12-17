// One side of the price ladder: aggregate quantity and order count per tick, plus occupancy bitmap
module PRICE_LEVEL
  import TOP_PKG::*;
#(parameter int LEVELS = 1024, parameter int AGG_W = 40, parameter int CNT_W = 16) (
  input  logic                      clk, rst_n, clear,
  output logic                      busy,
  input  logic                      upd_valid,
  input  logic [$clog2(LEVELS)-1:0] upd_idx,
  input  logic [QTY_W-1:0]          upd_qty,
  input  logic                      upd_sub,      // 0 add, 1 subtract
  input  logic                      upd_cnt,      // order added / removed
  input  logic [$clog2(LEVELS)-1:0] rd_idx,
  output logic [AGG_W-1:0]          rd_qty,
  output logic [LEVELS-1:0]         occupied,
  output logic [15:0]               num_levels,
  output logic                      error
);
  localparam int AW = $clog2(LEVELS);
  typedef enum logic [1:0] {SWEEP, IDLE, MODIFY} st_e;
  st_e                    st;
  (* ram_style = "distributed" *) logic [AGG_W+CNT_W-1:0] mem [LEVELS];
  logic [AW-1:0]          idx, sweep;
  logic [QTY_W-1:0]       q;
  logic                   sub, cnt_en;
  logic [AGG_W-1:0]       agg, agg_n;
  logic [CNT_W-1:0]       cnt, cnt_n;

  assign busy  = (st != IDLE);
  assign agg_n = sub ? agg - AGG_W'(q) : agg + AGG_W'(q);
  assign cnt_n = !cnt_en ? cnt : sub ? cnt - 1'b1 : cnt + 1'b1;

  always_ff @(posedge clk) begin
    if (st == SWEEP)       mem[sweep] <= '0;
    else if (st == MODIFY) mem[idx]   <= {agg_n, cnt_n};
    rd_qty <= mem[rd_idx][CNT_W +: AGG_W];
    if (st == IDLE && upd_valid) {agg, cnt} <= mem[upd_idx];
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= SWEEP; sweep <= '0; idx <= '0; q <= '0; sub <= 0; cnt_en <= 0; occupied <= '0; num_levels <= '0; error <= 0; end
    else if (clear) begin st <= SWEEP; sweep <= '0; occupied <= '0; num_levels <= '0; error <= 0; end
    else case (st)
      SWEEP: begin sweep <= sweep + 1'b1; if (sweep == AW'(LEVELS-1)) st <= IDLE; end
      IDLE: if (upd_valid) begin idx <= upd_idx; q <= upd_qty; sub <= upd_sub; cnt_en <= upd_cnt; st <= MODIFY; end
      MODIFY: begin
        st <= IDLE;
        occupied[idx] <= (cnt_n != '0);
        if (cnt == '0 && cnt_n != '0) num_levels <= num_levels + 1'b1;
        if (cnt != '0 && cnt_n == '0) num_levels <= num_levels - 1'b1;
        if (sub && (agg < AGG_W'(q) || (cnt_en && cnt == '0))) error <= 1;
      end
      default: st <= IDLE;
    endcase
endmodule
