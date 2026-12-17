module OUCH_ENCODER
  import TOP_PKG::*;
  import OUCH_PKG::*;
(
  input  logic        clk, rst_n,
  input  ouch_cmd_t   cmd,
  input  logic        cmd_valid,
  output logic        cmd_ready,
  input  logic [63:0] symbol,          // left justified, space padded
  AXI_STREAM_IF.SRC   m,
  output logic [15:0] msg_len,
  output logic        field_error
);
  localparam logic [111:0] CLORDID = "QUANTRTL      ";
  logic [OUCH_MAX*8-1:0] sr;
  logic [5:0]            left;
  logic                  ok;
  logic [7:0]            side_ch;
  assign side_ch   = !cmd.side ? "B" : cmd.short_sale ? "T" : "S";
  assign ok        = cmd.cmd == CMD_CANCEL ||
                     (cmd.qty != '0 && cmd.qty < 32'd1_000_000 && cmd.price != '0 && cmd.price <= 32'd1_999_999_900);
  assign cmd_ready = (left == '0);
  assign m.tvalid  = (left != '0);
  assign m.tdata   = sr[OUCH_MAX*8-1 -: 8];
  assign m.tlast   = (left == 6'd1);
  assign m.tuser   = 1'b0;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin sr <= '0; left <= '0; msg_len <= '0; field_error <= 0; end
    else begin
      field_error <= 0;
      if (cmd_valid && cmd_ready) begin
        if (!ok) field_error <= 1;
        else case (cmd.cmd)
          CMD_NEW: begin
            sr <= {8'("O"), cmd.ref_num, side_ch, cmd.qty, symbol, 32'd0, cmd.price,
                   8'("0"), 8'("Y"), 8'("P"), 8'("N"), 8'("N"), CLORDID, 16'd0};
            left <= 6'(ENTER_LEN); msg_len <= 16'(ENTER_LEN);
          end
          CMD_REPLACE: begin
            sr <= {8'("U"), cmd.orig_ref, cmd.ref_num, cmd.qty, 32'd0, cmd.price,
                   8'("0"), 8'("Y"), 8'("N"), CLORDID, 16'd0, {(ENTER_LEN-REPLACE_LEN){8'h00}}};
            left <= 6'(REPLACE_LEN); msg_len <= 16'(REPLACE_LEN);
          end
          default: begin
            sr <= {8'("X"), cmd.ref_num, cmd.qty, 16'd0, {(ENTER_LEN-CANCEL_LEN){8'h00}}};
            left <= 6'(CANCEL_LEN); msg_len <= 16'(CANCEL_LEN);
          end
        endcase
      end else if (m.tvalid && m.tready) begin
        sr <= sr << 8; left <= left - 1'b1;
      end
    end
endmodule
