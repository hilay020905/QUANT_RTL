// Requests a decision on each book update (and periodically), then serialises both quote sides
module STRATEGY_CONTROLLER
  import TOP_PKG::*;
  import STRATEGY_PKG::*;
(
  input  logic       clk, rst_n, tick,
  input  features_t  feat,
  input  logic       feat_update,
  input  logic       enable,
  input  risk_cfg_t  limits,
  STRATEGY_IF.CTRL   st_if,
  ORDER_IF.SRC       out
);
  typedef enum logic [1:0] {IDLE, ASK_ENGINE, SEND_BID, SEND_ASK} st_e;
  st_e    st;
  logic   pending;
  quote_t q;
  assign st_if.feat        = feat;
  assign st_if.limits      = limits;
  assign st_if.enable      = enable;
  assign st_if.req_valid   = (st == ASK_ENGINE) && !st_if.quote_valid;
  assign st_if.quote_ready = (st == ASK_ENGINE);
  assign out.valid = (st == SEND_BID && q.bid_en) || (st == SEND_ASK && q.ask_en);
  assign out.req   = (st == SEND_BID) ? '{side: 1'b0, short_sale: 1'b0, price: q.bid_px, qty: q.bid_qty}
                                      : '{side: 1'b1, short_sale: 1'b0, price: q.ask_px, qty: q.ask_qty};
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= IDLE; pending <= 0; q <= '0; end
    else begin
      if (feat_update || tick) pending <= 1;
      case (st)
        IDLE: if (pending && enable && feat.data_valid) begin pending <= 0; st <= ASK_ENGINE; end
        ASK_ENGINE: if (st_if.quote_valid) begin q <= st_if.quote; st <= SEND_BID; end
                    else if (!enable || !feat.data_valid) st <= IDLE;
        SEND_BID: if (!q.bid_en || out.ready) st <= SEND_ASK;
        SEND_ASK: if (!q.ask_en || out.ready) st <= IDLE;
      endcase
    end
endmodule
