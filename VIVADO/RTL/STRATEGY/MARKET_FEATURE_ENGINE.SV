module MARKET_FEATURE_ENGINE
  import TOP_PKG::*;
  import STRATEGY_PKG::*;
(
  input  logic                    clk, rst_n,
  MARKET_DATA_IF.SNK              md,
  input  logic                    feed_valid, halted, market_open,
  input  logic signed [POS_W-1:0] inventory,
  output features_t               feat,
  output logic                    feat_update
);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin feat <= '0; feat_update <= 0; end
    else begin
      feat.mkt        <= md.state;
      feat.data_valid <= md.book_valid && feed_valid;
      feat.trading    <= !halted && market_open;
      feat.imbalance  <= $signed({1'b0, md.state.bid_qty}) - $signed({1'b0, md.state.ask_qty});
      feat.inventory  <= inventory;
      feat_update     <= md.update;
    end
endmodule
