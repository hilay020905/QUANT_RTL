// Header: session(10) sequence(8) count(2), then count x {length(2), message}
module MOLDUDP64_DEFRAMER (
  input  logic        clk, rst_n,
  AXI_STREAM_IF.SNK   s,
  AXI_STREAM_IF.SRC   m,               // one ITCH message per tlast
  output logic        hdr_valid,       // pulse; fields held
  output logic [79:0] session,
  output logic [63:0] seq,
  output logic [15:0] msg_count,
  input  logic        verdict_valid,   // from the sequence manager
  input  logic [15:0] skip_count,      // leading messages already processed
  input  logic        drop_packet,
  output logic        msg_done,        // pulse per delivered message
  output logic        malformed
);
  typedef enum logic [2:0] {HDR, WAIT, LEN_H, LEN_L, DATA, DRAIN} st_e;
  st_e         st;
  logic [4:0]  cnt;
  logic [15:0] len, remain, skip, left;
  logic        fire, skipping, end_msg, ended;

  assign skipping = (skip != '0);
  assign end_msg  = (remain == 16'd1);
  assign s.tready = (st == WAIT) ? 1'b0 : (st == DATA && !skipping) ? m.tready : 1'b1;
  assign fire     = s.tvalid && s.tready;
  assign m.tvalid = s.tvalid && st == DATA && !skipping;
  assign m.tdata  = s.tdata;
  assign m.tlast  = end_msg || s.tlast;
  assign m.tuser  = s.tuser || (s.tlast && !end_msg);

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      st <= HDR; cnt <= '0; len <= '0; remain <= '0; skip <= '0; left <= '0; hdr_valid <= 0;
      session <= '0; seq <= '0; ended <= 0; msg_count <= '0; msg_done <= 0; malformed <= 0;
    end else begin
      hdr_valid <= 0; msg_done <= 0; malformed <= 0;
      case (st)
        HDR: if (fire) begin
          cnt <= cnt + 1'b1;
          if (cnt < 5'd10)      session   <= {session[71:0], s.tdata};
          else if (cnt < 5'd18) seq       <= {seq[55:0], s.tdata};
          else                  msg_count <= {msg_count[7:0], s.tdata};
          // Heartbeat / end-of-session packets end on the header
          if (cnt == 5'd19) begin hdr_valid <= 1; ended <= s.tlast; st <= WAIT; cnt <= '0; end
          else if (s.tlast) begin malformed <= 1; cnt <= '0; end
        end
        WAIT: if (verdict_valid) begin
          skip <= skip_count;
          left <= msg_count;
          if (ended) begin st <= HDR; malformed <= msg_count != '0 && msg_count != 16'hFFFF; end
          else if (drop_packet || msg_count == '0 || msg_count == 16'hFFFF) st <= DRAIN;
          else st <= LEN_H;
        end
        LEN_H: if (fire) begin len[15:8] <= s.tdata; st <= s.tlast ? HDR : LEN_L; malformed <= s.tlast; end
        LEN_L: if (fire) begin
          remain <= {len[15:8], s.tdata};
          if (s.tlast || {len[15:8], s.tdata} == '0) begin malformed <= 1; st <= s.tlast ? HDR : DRAIN; end
          else st <= DATA;
        end
        DATA: if (fire) begin
          remain <= remain - 1'b1;
          if (end_msg) begin
            left <= left - 1'b1;
            if (skipping) skip <= skip - 1'b1; else msg_done <= !s.tuser;
            st <= s.tlast ? HDR : (left == 16'd1 ? DRAIN : LEN_H);
            malformed <= s.tlast && left != 16'd1;
          end else if (s.tlast) begin malformed <= 1; st <= HDR; end
        end
        DRAIN: if (fire && s.tlast) st <= HDR;
        default: st <= HDR;
      endcase
    end
endmodule
