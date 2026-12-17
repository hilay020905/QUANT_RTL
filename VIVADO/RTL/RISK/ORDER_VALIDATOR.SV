// One order in flight: capture, check, then forward or reject
module ORDER_VALIDATOR
  import TOP_PKG::*;
(
  input  logic                    clk, rst_n,
  ORDER_IF.SNK                    in,
  ORDER_IF.SRC                    out,
  input  risk_cfg_t               cfg,
  input  logic                    data_valid, trading, inhibit,
  input  logic [PRICE_W-1:0]      best_bid, best_ask,
  input  logic signed [POS_W-1:0] inventory,
  input  logic [QTY_W-1:0]        open_buy, open_sell,
  output logic                    rej_pulse,
  output reject_e                 rej_reason
);
  typedef enum logic [2:0] {IDLE, START, WAIT, DECIDE, SEND} st_e;
  st_e        st;
  order_req_t r;
  logic       done, short_sale;
  reject_e    reason;
  RISK_LIMIT_CHECKER u_chk (.clk, .rst_n, .start(st == START), .req(r), .cfg, .data_valid, .trading, .inhibit,
    .best_bid, .best_ask, .inventory, .open_buy, .open_sell, .done, .reason, .short_sale);
  assign in.ready  = (st == IDLE);
  // A kill or inhibit arriving after the check still blocks the order
  assign out.valid = (st == SEND) && !cfg.kill && !inhibit && cfg.trading_en && data_valid && trading;
  always_comb begin
    out.req = r;
    out.req.short_sale = short_sale;
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= IDLE; r <= '0; rej_pulse <= 0; rej_reason <= REJ_NONE; end
    else begin
      rej_pulse <= 0;
      case (st)
        IDLE:   if (in.valid) begin r <= in.req; st <= START; end
        START:  st <= WAIT;
        WAIT:   if (done) st <= DECIDE;
        DECIDE: if (reason == REJ_NONE) st <= SEND;
                else begin rej_pulse <= 1; rej_reason <= reason; st <= IDLE; end
        SEND:   if (out.ready || !out.valid) st <= IDLE;
        default: st <= IDLE;
      endcase
    end
endmodule
