module RISK_MANAGER
  import TOP_PKG::*;
(
  input  logic                    clk, rst_n, clear,
  ORDER_IF.SNK                    in,
  ORDER_IF.SRC                    out,
  input  risk_cfg_t               cfg,
  input  logic                    data_valid, trading, ext_inhibit,
  input  logic [PRICE_W-1:0]      best_bid, best_ask, mid_px,
  input  logic                    fill_valid, fill_side,
  input  logic [QTY_W-1:0]        fill_qty,
  input  logic [QTY_W-1:0]        open_buy, open_sell,
  output logic signed [POS_W-1:0] inventory,
  output logic                    global_inhibit,
  output logic                    rej_pulse,
  output reject_e                 rej_reason,
  output logic [31:0]             rej_count, fill_count,
  output logic                    breach
);
  logic [POS_W-1:0]        bought, sold;
  logic signed [POS_W-1:0] wl, ws;
  logic [NOTIONAL_W-1:0]   exposure;
  INVENTORY_TRACKER u_inv (.clk, .rst_n, .clear, .fill_valid, .fill_side, .fill_qty, .inventory, .bought, .sold, .fill_count);
  POSITION_MANAGER u_pos (.clk, .rst_n, .inventory, .open_buy, .open_sell, .mark_px(mid_px),
    .worst_long(wl), .worst_short(ws), .exposure);
  // Continuous monitor: a breach by fills or price movement pulls all quotes
  assign breach = wl > $signed(cfg.max_position) || ws < -$signed(cfg.max_position) || exposure > cfg.max_notional;
  assign global_inhibit = cfg.kill || !cfg.trading_en || ext_inhibit || !data_valid || !trading || breach;
  ORDER_VALIDATOR u_val (.clk, .rst_n, .in, .out, .cfg, .data_valid, .trading, .inhibit(ext_inhibit || breach),
    .best_bid, .best_ask, .inventory, .open_buy, .open_sell, .rej_pulse, .rej_reason);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) rej_count <= '0;
    else if (clear) rej_count <= '0;
    else if (rej_pulse) rej_count <= rej_count + 1'b1;
endmodule
