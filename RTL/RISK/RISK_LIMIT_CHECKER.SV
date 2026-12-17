// Two-stage check. Worst-case position assumes the larger of the resting and proposed quantity fills.
module RISK_LIMIT_CHECKER
  import TOP_PKG::*;
(
  input  logic                    clk, rst_n,
  input  logic                    start,
  input  order_req_t              req,
  input  risk_cfg_t               cfg,
  input  logic                    data_valid, trading, inhibit,
  input  logic [PRICE_W-1:0]      best_bid, best_ask,
  input  logic signed [POS_W-1:0] inventory,
  input  logic [QTY_W-1:0]        open_buy, open_sell,
  output logic                    done,
  output reject_e                 reason,
  output logic                    short_sale
);
  logic signed [POS_W:0]   after;
  logic [POS_W:0]          mag;
  logic [QTY_W-1:0]        open_same, worst;
  logic [NOTIONAL_W-1:0]   notional;
  logic                    s1, price_ok, collar_ok;
  assign open_same = req.side ? open_sell : open_buy;
  assign worst     = req.qty > open_same ? req.qty : open_same;
  assign mag       = after[POS_W] ? (POS_W+1)'(-after) : (POS_W+1)'(after);
  assign collar_ok = req.side ? ({1'b0, req.price} + {1'b0, cfg.price_collar} >= {1'b0, best_bid})
                              : ({1'b0, req.price} <= {1'b0, best_ask} + {1'b0, cfg.price_collar});

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin s1 <= 0; after <= '0; price_ok <= 0; notional <= '0; done <= 0; reason <= REJ_NONE; short_sale <= 0; end
    else begin
      s1 <= start;
      if (start) begin
        after    <= req.side ? (POS_W+1)'(inventory) - $signed((POS_W+1)'(worst))
                             : (POS_W+1)'(inventory) + $signed((POS_W+1)'(worst));
        price_ok <= req.price != '0 && req.price <= 32'd1_999_999_900 && collar_ok;
      end
      if (s1) notional <= (|mag[POS_W:32] ? 64'hFFFF_FFFF : 64'(mag[31:0])) * 64'(req.price);
      done <= s1;
      // Final priority encode uses the registered product one cycle later
      if (done) begin
        short_sale <= req.side && after[POS_W];
        if      (cfg.kill || inhibit)               reason <= REJ_KILL;
        else if (!cfg.trading_en)                   reason <= REJ_DISABLED;
        else if (!data_valid)                       reason <= REJ_DATA;
        else if (!trading)                          reason <= REJ_HALT;
        else if (req.qty == '0 || req.qty > cfg.max_qty || req.qty >= 32'd1_000_000) reason <= REJ_QTY;
        else if (!price_ok)                         reason <= REJ_PRICE;
        else if (req.side && after[POS_W] && !cfg.allow_short) reason <= REJ_SHORT;
        else if (mag > {1'b0, cfg.max_position})    reason <= REJ_POSITION;
        else if (notional > cfg.max_notional)       reason <= REJ_NOTIONAL;
        else                                        reason <= REJ_NONE;
      end
    end
endmodule
