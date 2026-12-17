package STRATEGY_PKG;
  import TOP_PKG::*;
  typedef struct packed {
    market_state_t             mkt;
    logic                      data_valid;
    logic                      trading;
    logic signed [QTY_W:0]     imbalance;   // bid_qty - ask_qty at top of book
    logic signed [POS_W-1:0]   inventory;
  } features_t;

  typedef struct packed {
    logic               bid_en, ask_en;
    logic [PRICE_W-1:0] bid_px, ask_px;
    logic [QTY_W-1:0]   bid_qty, ask_qty;
  } quote_t;
endpackage
