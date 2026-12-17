// Deterministic placeholder: passive two-sided quote a fixed offset behind the best prices
module STRATEGY_ENGINE
  import TOP_PKG::*;
  import STRATEGY_PKG::*;
(
  input  logic               clk, rst_n,
  input  logic [PRICE_W-1:0] cfg_offset,
  input  logic [QTY_W-1:0]   cfg_qty,
  STRATEGY_IF.ENGINE         s
);
  assign s.req_ready = !s.quote_valid;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin s.quote <= '0; s.quote_valid <= 0; end
    else begin
      if (s.quote_ready) s.quote_valid <= 0;
      if (s.req_valid && s.req_ready) begin
        s.quote_valid   <= 1;
        s.quote.bid_en  <= s.enable && s.feat.trading && s.feat.mkt.bid_valid && s.feat.mkt.bid_px > cfg_offset;
        s.quote.ask_en  <= s.enable && s.feat.trading && s.feat.mkt.ask_valid;
        s.quote.bid_px  <= s.feat.mkt.bid_px - cfg_offset;
        s.quote.ask_px  <= s.feat.mkt.ask_px + cfg_offset;
        s.quote.bid_qty <= cfg_qty < s.limits.max_qty ? cfg_qty : s.limits.max_qty;
        s.quote.ask_qty <= cfg_qty < s.limits.max_qty ? cfg_qty : s.limits.max_qty;
      end
    end
endmodule
