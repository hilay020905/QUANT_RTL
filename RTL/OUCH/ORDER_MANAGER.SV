// One working order per side (slot 0 = buy, 1 = sell) with explicit lifecycle
module ORDER_MANAGER
  import TOP_PKG::*;
  import OUCH_PKG::*;
#(parameter int TIMEOUT_MS = 1000) (
  input  logic             clk, rst_n, clear, ms_tick,
  input  logic [31:0]      ref_base,
  input  logic             cancel_all,
  ORDER_IF.SNK             in,
  output ouch_cmd_t        cmd,
  output logic             cmd_valid,
  input  logic             cmd_ready,
  input  ouch_rsp_t        rsp,
  input  logic             rsp_valid,
  output logic             fill_valid, fill_side,
  output logic [QTY_W-1:0] fill_qty,
  output logic [QTY_W-1:0] open_buy, open_sell,
  output logic [31:0]      order_count,
  output logic             reject_pulse,
  output logic             state_error
);
  typedef enum logic [2:0] {FREE, PEND_NEW, LIVE, PEND_REPL, PEND_CXL} st_e;
  typedef struct packed {
    st_e                st;
    logic [31:0]        cur_ref, new_ref;
    logic [PRICE_W-1:0] price;
    logic [QTY_W-1:0]   leaves, pend_qty, executed;
    logic [15:0]        age;
  } slot_t;
  slot_t       slot [2];
  logic [31:0] next_ref;
  logic [1:0]  match;

  assign in.ready = !cmd_valid && !cancel_all;
  for (genvar i = 0; i < 2; i++) begin : g_match
    assign match[i] = slot[i].st != FREE &&
      (rsp.kind == RSP_REPLACED ? (slot[i].st == PEND_REPL && rsp.orig_ref == slot[i].cur_ref)
                                : (rsp.ref_num == slot[i].cur_ref ||
                                   (slot[i].st == PEND_REPL && rsp.ref_num == slot[i].new_ref)));
  end
  function automatic logic [QTY_W-1:0] open_qty(input slot_t s);
    if (s.st == FREE) return '0;
    return (s.st == PEND_REPL && s.pend_qty > s.leaves) ? s.pend_qty : s.leaves;
  endfunction
  assign open_buy  = open_qty(slot[0]);
  assign open_sell = open_qty(slot[1]);

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      slot[0] <= '0; slot[1] <= '0; next_ref <= 32'd1; cmd <= '0; cmd_valid <= 0; fill_valid <= 0;
      fill_side <= 0; fill_qty <= '0; order_count <= '0; reject_pulse <= 0; state_error <= 0;
    end else if (clear) begin
      slot[0] <= '0; slot[1] <= '0; next_ref <= ref_base; cmd_valid <= 0; fill_valid <= 0;
      order_count <= '0; reject_pulse <= 0; state_error <= 0;
    end else begin
      fill_valid <= 0; reject_pulse <= 0;
      if (cmd_ready) cmd_valid <= 0;
      for (int i = 0; i < 2; i++)
        if (slot[i].st == FREE || slot[i].st == LIVE) slot[i].age <= '0;
        else if (ms_tick) begin
          slot[i].age <= slot[i].age + 1'b1;
          if (slot[i].age == 16'(TIMEOUT_MS)) state_error <= 1;
        end

      // Requests
      if (cancel_all && !cmd_valid) begin
        for (int i = 1; i >= 0; i--)
          if (slot[i].st == LIVE) begin
            cmd <= '{cmd: CMD_CANCEL, side: 1'(i), short_sale: 1'b0, ref_num: slot[i].cur_ref,
                     orig_ref: '0, qty: '0, price: '0};
          end
        if (slot[0].st == LIVE)      begin cmd_valid <= 1; slot[0].st <= PEND_CXL; end
        else if (slot[1].st == LIVE) begin cmd_valid <= 1; slot[1].st <= PEND_CXL; end
      end else if (in.valid && in.ready) begin
        automatic int i = int'(in.req.side);
        if (slot[i].st == FREE) begin
          cmd <= '{cmd: CMD_NEW, side: in.req.side, short_sale: in.req.short_sale, ref_num: next_ref,
                   orig_ref: '0, qty: in.req.qty, price: in.req.price};
          cmd_valid <= 1;
          slot[i] <= '{st: PEND_NEW, cur_ref: next_ref, new_ref: '0, price: in.req.price,
                       leaves: in.req.qty, pend_qty: '0, executed: '0, age: '0};
          next_ref <= next_ref + 1'b1; order_count <= order_count + 1'b1;
        end else if (slot[i].st == LIVE && slot[i].price != in.req.price) begin
          cmd <= '{cmd: CMD_REPLACE, side: in.req.side, short_sale: in.req.short_sale, ref_num: next_ref,
                   orig_ref: slot[i].cur_ref, qty: slot[i].executed + in.req.qty, price: in.req.price};
          cmd_valid <= 1;
          slot[i].st <= PEND_REPL; slot[i].new_ref <= next_ref; slot[i].pend_qty <= in.req.qty;
          next_ref <= next_ref + 1'b1; order_count <= order_count + 1'b1;
        end
        // Unchanged price or a pending transition: the request is consumed without action
      end

      // Responses (override request-side updates of the same slot)
      if (rsp_valid && rsp.kind != RSP_OTHER) begin
        if (match == 2'b00) state_error <= 1;
        for (int i = 0; i < 2; i++) if (match[i]) begin
          case (rsp.kind)
            RSP_ACCEPT:
              if (slot[i].st == PEND_NEW) begin
                slot[i].st <= rsp.dead ? FREE : LIVE; slot[i].price <= rsp.price; slot[i].leaves <= rsp.qty;
              end else state_error <= 1;
            RSP_REPLACED: begin
              slot[i].st <= (rsp.dead || rsp.qty == '0) ? FREE : LIVE;
              slot[i].cur_ref <= rsp.ref_num; slot[i].price <= rsp.price; slot[i].leaves <= rsp.qty;
            end
            RSP_CANCELED:
              if (rsp.qty >= slot[i].leaves) begin slot[i].st <= FREE; slot[i].leaves <= '0; end
              else slot[i].leaves <= slot[i].leaves - rsp.qty;
            RSP_EXEC: begin
              fill_valid <= 1; fill_side <= 1'(i); fill_qty <= rsp.qty;
              slot[i].executed <= slot[i].executed + rsp.qty;
              if (rsp.qty >= slot[i].leaves) begin slot[i].st <= FREE; slot[i].leaves <= '0; end
              else slot[i].leaves <= slot[i].leaves - rsp.qty;
              if (rsp.qty > slot[i].leaves) state_error <= 1;
            end
            RSP_REJECT: begin
              reject_pulse <= 1;
              slot[i].st <= (slot[i].st == PEND_REPL && rsp.ref_num == slot[i].new_ref) ? LIVE : FREE;
            end
            default: ;
          endcase
        end
      end
    end
endmodule
