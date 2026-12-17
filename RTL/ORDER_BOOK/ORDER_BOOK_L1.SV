// Best bid/ask extraction. Outputs settle 5 cycles after the last level update.
module ORDER_BOOK_L1
  import TOP_PKG::*;
#(parameter int LEVELS = 1024, parameter int AGG_W = 40, parameter int TICK = 100) (
  input  logic                      clk, rst_n,
  input  logic [PRICE_W-1:0]        base_price,
  input  logic [LEVELS-1:0]         bid_occ, ask_occ,
  input  logic [15:0]               bid_levels, ask_levels,
  output logic [$clog2(LEVELS)-1:0] bid_idx, ask_idx,
  input  logic [AGG_W-1:0]          bid_qty, ask_qty,
  output market_state_t             state
);
  logic bf, af;
  logic [PRICE_W-1:0] bpx, apx;
  PRIORITY_ENCODER #(.WIDTH(LEVELS), .FIND_HIGH(1)) u_bid (.clk, .rst_n, .req(bid_occ), .index(bid_idx), .found(bf));
  PRIORITY_ENCODER #(.WIDTH(LEVELS), .FIND_HIGH(0)) u_ask (.clk, .rst_n, .req(ask_occ), .index(ask_idx), .found(af));
  function automatic logic [QTY_W-1:0] sat(input logic [AGG_W-1:0] v);
    return |v[AGG_W-1:QTY_W] ? '1 : v[QTY_W-1:0];
  endfunction
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin state <= '0; bpx <= '0; apx <= '0; end
    else begin
      bpx <= base_price + PRICE_W'(bid_idx) * PRICE_W'(TICK);
      apx <= base_price + PRICE_W'(ask_idx) * PRICE_W'(TICK);
      state.bid_valid <= bf; state.ask_valid <= af;
      state.bid_px <= bf ? bpx : '0; state.ask_px <= af ? apx : '0;
      state.bid_qty <= bf ? sat(bid_qty) : '0; state.ask_qty <= af ? sat(ask_qty) : '0;
      state.mid_px <= (bf && af) ? PRICE_W'(({1'b0, bpx} + {1'b0, apx}) >> 1) : '0;
      state.spread <= (bf && af && apx > bpx) ? apx - bpx : '0;
      state.bid_levels <= bid_levels; state.ask_levels <= ask_levels;
    end
endmodule
