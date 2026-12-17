module ORDER_BOOK_L2
  import TOP_PKG::*;
#(parameter int LEVELS = 1024, parameter int AGG_W = 40) (
  input  logic                      clk, rst_n, clear,
  output logic                      busy,
  input  logic                      upd_valid,
  output logic                      upd_ready,
  input  logic                      upd_side, upd_sub, upd_cnt,
  input  logic [$clog2(LEVELS)-1:0] upd_idx,
  input  logic [QTY_W-1:0]          upd_qty,
  input  logic [$clog2(LEVELS)-1:0] bid_rd_idx, ask_rd_idx,
  output logic [AGG_W-1:0]          bid_rd_qty, ask_rd_qty,
  output logic [LEVELS-1:0]         bid_occ, ask_occ,
  output logic [15:0]               bid_levels, ask_levels,
  output logic                      error
);
  logic bbusy, abusy, berr, aerr;
  assign busy      = bbusy || abusy;
  assign upd_ready = !busy;
  assign error     = berr || aerr;
  PRICE_LEVEL #(.LEVELS(LEVELS), .AGG_W(AGG_W)) u_bid (
    .clk, .rst_n, .clear, .busy(bbusy), .upd_valid(upd_valid && upd_ready && !upd_side), .upd_idx, .upd_qty,
    .upd_sub, .upd_cnt, .rd_idx(bid_rd_idx), .rd_qty(bid_rd_qty), .occupied(bid_occ),
    .num_levels(bid_levels), .error(berr));
  PRICE_LEVEL #(.LEVELS(LEVELS), .AGG_W(AGG_W)) u_ask (
    .clk, .rst_n, .clear, .busy(abusy), .upd_valid(upd_valid && upd_ready && upd_side), .upd_idx, .upd_qty,
    .upd_sub, .upd_cnt, .rd_idx(ask_rd_idx), .rd_qty(ask_rd_qty), .occupied(ask_occ),
    .num_levels(ask_levels), .error(aerr));
endmodule
