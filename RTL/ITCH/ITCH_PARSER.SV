// Collects one framed message, checks its length against its type. Byte 0 ends up in buf MSBs.
module ITCH_PARSER
  import ITCH_PKG::*;
(
  input  logic                  clk, rst_n,
  AXI_STREAM_IF.SNK             s,
  output logic [ITCH_BUF_W-1:0] msg_buf,
  output logic [7:0]            msg_type,
  output logic                  msg_valid,
  input  logic                  msg_ready,
  output logic                  malformed,
  output logic                  unsupported
);
  logic [5:0]            cnt;
  logic [ITCH_BUF_W-1:0] shreg, next;
  logic [7:0]            type_r, type_now;
  logic                  over, fire, len_ok;
  assign s.tready = !msg_valid;
  assign fire     = s.tvalid && s.tready;
  assign type_now = (cnt == '0) ? s.tdata : type_r;
  assign len_ok   = !over && (cnt + 6'd1 == itch_len(type_now));
  always_comb begin
    next = shreg;
    if (cnt < 6'(ITCH_MAX_LEN)) next[ITCH_BUF_W-1 - 9'(cnt)*8 -: 8] = s.tdata;
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin cnt <= '0; shreg <= '0; type_r <= '0; over <= 0; msg_valid <= 0; msg_buf <= '0; msg_type <= '0; malformed <= 0; unsupported <= 0; end
    else begin
      malformed <= 0; unsupported <= 0;
      if (msg_ready) msg_valid <= 0;
      if (fire) begin
        shreg <= next;
        if (cnt == '0) type_r <= s.tdata;
        if (s.tlast) begin
          cnt <= '0; over <= 0;
          if (itch_len(type_now) == '0) unsupported <= 1;
          else if (!len_ok || s.tuser) malformed <= 1;
          else begin msg_valid <= 1; msg_buf <= next; msg_type <= type_now; end
        end else if (cnt == 6'(ITCH_MAX_LEN-1)) over <= 1;
        else cnt <= cnt + 1'b1;
      end
    end
endmodule
