module ORDER_BOOK
  import TOP_PKG::*;
#(parameter int BUCKETS = 4096, parameter int WAYS = 4, parameter int LEVELS = 1024, parameter int TICK = 100) (
  input  logic               clk, rst_n, clear,
  input  logic [PRICE_W-1:0] base_price,
  input  book_event_t        ev,
  input  logic               ev_valid,
  output logic               ev_ready,
  MARKET_DATA_IF.SRC         md,
  output logic               error
);
  localparam int LW = $clog2(LEVELS), AGG_W = 40, SETTLE = 8;
  logic l3_ready, l3_busy, l2_busy, lv, lr, ls, lsub, lcnt, outside, l2_err;
  logic eu, ed, ef, eq, et;
  logic [LW-1:0]     li, bi, ai;
  logic [QTY_W-1:0]  lq;
  logic [AGG_W-1:0]  bq, aq;
  logic [LEVELS-1:0] bocc, aocc;
  logic [15:0]       bl, al;
  market_state_t     l1;
  logic [3:0]        settle;
  logic              stable;

  ORDER_BOOK_L3 #(.BUCKETS(BUCKETS), .WAYS(WAYS), .LEVELS(LEVELS), .TICK(TICK)) u_l3 (
    .clk, .rst_n, .clear, .base_price, .ev, .ev_valid(ev_valid && stable), .ev_ready(l3_ready), .busy(l3_busy),
    .lvl_valid(lv), .lvl_ready(lr), .lvl_side(ls), .lvl_sub(lsub), .lvl_cnt(lcnt), .lvl_idx(li), .lvl_qty(lq),
    .better_outside(outside), .err_unknown(eu), .err_dup(ed), .err_full(ef), .err_qty(eq), .err_tick(et));
  ORDER_BOOK_L2 #(.LEVELS(LEVELS), .AGG_W(AGG_W)) u_l2 (
    .clk, .rst_n, .clear, .busy(l2_busy), .upd_valid(lv), .upd_ready(lr), .upd_side(ls), .upd_sub(lsub),
    .upd_cnt(lcnt), .upd_idx(li), .upd_qty(lq), .bid_rd_idx(bi), .ask_rd_idx(ai), .bid_rd_qty(bq),
    .ask_rd_qty(aq), .bid_occ(bocc), .ask_occ(aocc), .bid_levels(bl), .ask_levels(al), .error(l2_err));
  ORDER_BOOK_L1 #(.LEVELS(LEVELS), .AGG_W(AGG_W), .TICK(TICK)) u_l1 (
    .clk, .rst_n, .base_price, .bid_occ(bocc), .ask_occ(aocc), .bid_levels(bl), .ask_levels(al),
    .bid_idx(bi), .ask_idx(ai), .bid_qty(bq), .ask_qty(aq), .state(l1));

  assign stable   = (settle == '0);
  assign ev_ready = l3_ready && stable;
  assign error    = eu || ed || ef || eq || et || l2_err;

  // Publish only after the L3 -> L2 -> L1 chain has drained
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin settle <= '0; md.state <= '0; md.book_valid <= 0; md.update <= 0; end
    else begin
      md.update <= 0;
      if (l3_busy || l2_busy || clear) begin
        // state and book_valid keep describing the last consistent snapshot while an update is in flight
        settle <= 4'(SETTLE);
        if (clear || error) md.book_valid <= 0;
      end
      else if (!stable) begin
        settle <= settle - 1'b1;
        if (settle == 4'd1) begin
          md.state <= l1; md.book_valid <= !error && !outside; md.update <= 1;
        end
      end
    end
endmodule
