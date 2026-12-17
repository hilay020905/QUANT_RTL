// Individual-order state machine. Emits one price-level delta per affected order.
module ORDER_BOOK_L3
  import TOP_PKG::*;
#(parameter int BUCKETS = 4096, parameter int WAYS = 4, parameter int LEVELS = 1024, parameter int TICK = 100) (
  input  logic                      clk, rst_n, clear,
  input  logic [PRICE_W-1:0]        base_price,
  input  book_event_t               ev,
  input  logic                      ev_valid,
  output logic                      ev_ready,
  output logic                      busy,
  output logic                      lvl_valid,
  input  logic                      lvl_ready,
  output logic                      lvl_side, lvl_sub, lvl_cnt,
  output logic [$clog2(LEVELS)-1:0] lvl_idx,
  output logic [QTY_W-1:0]          lvl_qty,
  output logic                      better_outside,   // live orders priced beyond the window's best edge
  output logic                      err_unknown, err_dup, err_full, err_qty, err_tick
);
  localparam int SW = $clog2(BUCKETS) + $clog2(WAYS), LW = $clog2(LEVELS);
  localparam logic [31:0] RECIP = 32'((64'h1_0000_0000 + 64'(TICK) - 1) / 64'(TICK));

  typedef struct packed {
    logic               side, in_win, better;
    logic [LW-1:0]      idx;
    logic [PRICE_W-1:0] price;
    logic [QTY_W-1:0]   qty;
  } entry_t;

  typedef enum logic [3:0] {IDLE, LOOKUP, DECIDE, PRICE1, PRICE2, PRICE3, INSERT, READ, APPLY, EMIT} st_e;
  st_e               st;
  book_event_t       e;
  entry_t            cur, rd, wr;
  logic [REF_W-1:0]  key;
  logic              lk_start, lk_done, hit, has_free, ins, del, ht_busy, we, repl;
  logic [SW-1:0]     slot;
  logic [PRICE_W-1:0] offset;
  logic [63:0]       prod;
  logic              below, above;
  logic [31:0]       bid_out, ask_out;
  logic [QTY_W-1:0]  dec, left;

  ORDER_HASH_TABLE #(.BUCKETS(BUCKETS), .WAYS(WAYS)) u_hash (
    .clk, .rst_n, .clear, .busy(ht_busy), .lk_start, .key, .lk_done, .hit, .has_free, .slot, .ins, .del);
  logic [$bits(entry_t)-1:0] rd_bits;
  ORDER_ENTRY_MEMORY #(.AW(SW), .DW($bits(entry_t))) u_entry (.clk, .we, .addr(slot), .wdata(wr), .rdata(rd_bits));
  assign rd = entry_t'(rd_bits);

  assign ev_ready = (st == IDLE) && !ht_busy && !clear;
  assign busy     = (st != IDLE) || ht_busy;
  assign dec      = (e.kind == EV_DELETE || repl || e.qty >= rd.qty) ? rd.qty : e.qty;
  assign left     = rd.qty - dec;
  assign ins      = (st == INSERT);
  assign del      = (st == APPLY) && left == '0;
  assign we       = (st == INSERT) || (st == APPLY);
  assign better_outside = (bid_out != '0) || (ask_out != '0);
  assign lvl_valid = (st == EMIT);

  always_comb begin
    wr = rd;
    wr.qty = left;
    if (st == INSERT) wr = cur;
  end

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      st <= IDLE; e <= '0; cur <= '0; key <= '0; lk_start <= 0; repl <= 0; offset <= '0; prod <= '0;
      below <= 0; above <= 0; bid_out <= '0; ask_out <= '0; lvl_side <= 0; lvl_sub <= 0; lvl_cnt <= 0;
      lvl_idx <= '0; lvl_qty <= '0; {err_unknown, err_dup, err_full, err_qty, err_tick} <= '0;
    end else if (clear) begin
      st <= IDLE; lk_start <= 0; repl <= 0; bid_out <= '0; ask_out <= '0;
      {err_unknown, err_dup, err_full, err_qty, err_tick} <= '0;
    end else begin
      lk_start <= 0;
      case (st)
        IDLE: if (ev_valid && ev_ready) begin
          e <= ev; key <= ev.ref_num; repl <= (ev.kind == EV_REPLACE); lk_start <= 1; st <= LOOKUP;
          cur <= '{side: ev.side, in_win: 1'b0, better: 1'b0, idx: '0, price: ev.price, qty: ev.qty};
        end
        LOOKUP: if (lk_done) st <= DECIDE;
        DECIDE:
          if (e.kind == EV_ADD) begin
            if (hit)            begin err_dup  <= 1; st <= IDLE; end
            else if (!has_free) begin err_full <= 1; st <= IDLE; end
            else st <= PRICE1;
          end else if (!hit) begin err_unknown <= 1; st <= IDLE; end
          else st <= READ;
        PRICE1: begin
          offset <= cur.price - base_price;
          below  <= cur.price < base_price;
          above  <= {1'b0, cur.price} >= {1'b0, base_price} + 33'(LEVELS*TICK);
          st     <= PRICE2;
        end
        PRICE2: begin prod <= offset * RECIP; st <= PRICE3; end
        PRICE3: begin
          cur.in_win <= !below && !above;
          cur.better <= cur.side ? below : above;
          cur.idx    <= prod[32 +: LW];
          if (!below && !above && 32'(prod[32 +: LW]) * TICK != offset) begin err_tick <= 1; st <= IDLE; end
          else st <= INSERT;
        end
        INSERT: begin
          if (cur.better) begin
            if (cur.side) ask_out <= ask_out + 1'b1; else bid_out <= bid_out + 1'b1;
          end
          lvl_side <= cur.side; lvl_idx <= cur.idx; lvl_qty <= cur.qty; lvl_sub <= 0; lvl_cnt <= 1;
          st <= cur.in_win ? EMIT : IDLE;
        end
        READ: st <= APPLY;       // entry RAM read latency
        APPLY: begin
          if ((e.kind == EV_EXEC || e.kind == EV_CANCEL) && e.qty > rd.qty) err_qty <= 1;
          if (left == '0 && rd.better) begin
            if (rd.side) ask_out <= ask_out - 1'b1; else bid_out <= bid_out - 1'b1;
          end
          lvl_side <= rd.side; lvl_idx <= rd.idx; lvl_qty <= dec; lvl_sub <= 1; lvl_cnt <= (left == '0);
          cur.side <= rd.side;    // a replacement inherits the side
          if (rd.in_win) st <= EMIT;
          else if (repl) begin repl <= 0; e.kind <= EV_ADD; key <= e.new_ref; lk_start <= 1; st <= LOOKUP; end
          else st <= IDLE;
        end
        EMIT: if (lvl_ready) begin
          if (repl) begin repl <= 0; e.kind <= EV_ADD; key <= e.new_ref; lk_start <= 1; st <= LOOKUP; end
          else st <= IDLE;
        end
        default: st <= IDLE;
      endcase
    end
endmodule
