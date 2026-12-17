// Requests retransmission, inhibits trading on any gap, and requires an explicit re-arm.
module MOLDUDP64_RECOVERY_CONTROLLER #(parameter int TIMEOUT_MS = 2, parameter int MAX_RETRY = 50) (
  input  logic        clk, rst_n, ms_tick,
  input  logic        gap, fatal, rearm, clear,
  input  logic [63:0] expected_seq, highest_seq,
  output logic        req_valid,
  input  logic        req_ready,
  output logic [63:0] req_seq,
  output logic [15:0] req_count,
  output logic        data_valid,
  output logic        trading_inhibit,
  output logic        gap_pulse,
  output logic        failed
);
  typedef enum logic [2:0] {NORMAL, REQUEST, WAIT, CAUGHT_UP, FAILED} st_e;
  st_e         st;
  logic [7:0]  timer, retry;
  logic [63:0] missing;
  assign missing         = highest_seq - expected_seq;
  assign req_valid       = (st == REQUEST);
  assign data_valid      = (st == NORMAL) && !gap && !fatal;
  assign trading_inhibit = (st != NORMAL) || fatal;
  assign failed          = (st == FAILED);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= NORMAL; timer <= '0; retry <= '0; req_seq <= '0; req_count <= '0; gap_pulse <= 0; end
    else if (clear) begin st <= NORMAL; retry <= '0; gap_pulse <= 0; end
    else begin
      gap_pulse <= 0;
      case (st)
        NORMAL: if (gap) begin
          // A live packet makes gap true only when it was ahead of expected
          gap_pulse <= 1; retry <= '0; st <= REQUEST;
          req_seq <= expected_seq; req_count <= |missing[63:10] ? 16'd1024 : 16'(missing[9:0]);
        end
        REQUEST: if (req_ready) begin timer <= '0; st <= WAIT; end
        WAIT: begin
          if (!gap) st <= CAUGHT_UP;
          else if (ms_tick) begin
            timer <= timer + 1'b1;
            if (timer == 8'(TIMEOUT_MS)) begin
              retry <= (expected_seq != req_seq) ? '0 : retry + 1'b1;
              req_seq <= expected_seq; req_count <= |missing[63:10] ? 16'd1024 : 16'(missing[9:0]);
              st <= (retry == 8'(MAX_RETRY)) ? FAILED : REQUEST;
            end
          end
        end
        CAUGHT_UP: if (gap) st <= WAIT; else if (rearm) st <= NORMAL;
        FAILED: ;
        default: st <= FAILED;
      endcase
    end
endmodule
