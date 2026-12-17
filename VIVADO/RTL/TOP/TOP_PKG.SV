package TOP_PKG;
  localparam int REF_W = 64, PRICE_W = 32, QTY_W = 32, POS_W = 40, NOTIONAL_W = 64;

  typedef enum logic [2:0] {EV_ADD, EV_EXEC, EV_CANCEL, EV_DELETE, EV_REPLACE, EV_STATUS} event_e;

  // side: 0 = buy/bid, 1 = sell/ask
  typedef struct packed {
    event_e             kind;
    logic               side;
    logic [REF_W-1:0]   ref_num;
    logic [REF_W-1:0]   new_ref;
    logic [PRICE_W-1:0] price;
    logic [QTY_W-1:0]   qty;
    logic [7:0]         status;
  } book_event_t;

  typedef struct packed {
    logic [PRICE_W-1:0] bid_px, ask_px;
    logic [QTY_W-1:0]   bid_qty, ask_qty;
    logic               bid_valid, ask_valid;
    logic [PRICE_W-1:0] mid_px, spread;
    logic [15:0]        bid_levels, ask_levels;
  } market_state_t;

  typedef struct packed {
    logic               side;
    logic               short_sale;
    logic [PRICE_W-1:0] price;
    logic [QTY_W-1:0]   qty;
  } order_req_t;

  typedef enum logic [3:0] {
    REJ_NONE, REJ_KILL, REJ_DISABLED, REJ_DATA, REJ_HALT, REJ_QTY,
    REJ_PRICE, REJ_POSITION, REJ_NOTIONAL, REJ_SHORT
  } reject_e;

  typedef struct packed {
    logic                    kill, trading_en, allow_short;
    logic [QTY_W-1:0]        max_qty;
    logic [POS_W-1:0]        max_position;
    logic [NOTIONAL_W-1:0]   max_notional;
    logic [PRICE_W-1:0]      price_collar;
  } risk_cfg_t;
endpackage
