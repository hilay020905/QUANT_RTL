// Delivers strictly in order. expected advances only on messages actually delivered.
module MOLDUDP64_SEQUENCE_MANAGER (
  input  logic        clk, rst_n,
  input  logic        restart,          // new trading day: expect sequence 1
  input  logic        hdr_valid,
  input  logic [79:0] pkt_session,
  input  logic [63:0] pkt_seq,
  input  logic [15:0] pkt_count,
  input  logic        msg_done,
  output logic        verdict_valid,
  output logic [15:0] skip_count,
  output logic        drop_packet,
  output logic [79:0] session,
  output logic [63:0] expected_seq,
  output logic [63:0] highest_seq,      // one past the newest sequence seen
  output logic        gap,
  output logic        duplicate_pulse,
  output logic        session_error,
  output logic        end_of_session
);
  logic        locked, s1, ahead;     // ahead: a packet started beyond the expected sequence
  logic [63:0] pkt_end, behind;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      locked <= 0; s1 <= 0; ahead <= 0; pkt_end <= '0; behind <= '0; verdict_valid <= 0; skip_count <= '0; drop_packet <= 0;
      session <= '0; expected_seq <= 64'd1; highest_seq <= 64'd1; duplicate_pulse <= 0; session_error <= 0;
      end_of_session <= 0;
    end else if (restart) begin
      locked <= 0; ahead <= 0; expected_seq <= 64'd1; highest_seq <= 64'd1; session_error <= 0; end_of_session <= 0;
    end else begin
      verdict_valid <= 0; duplicate_pulse <= 0; s1 <= hdr_valid;
      if (msg_done) expected_seq <= expected_seq + 1'b1;
      if (highest_seq <= expected_seq) ahead <= 0;
      if (hdr_valid) begin
        pkt_end <= pkt_seq + ((pkt_count == 16'hFFFF) ? 64'd0 : 64'(pkt_count));
        behind  <= expected_seq - pkt_seq;            // negative => gap
        if (!locked) begin locked <= 1; session <= pkt_session; end
        else if (session != pkt_session) session_error <= 1;
        if (pkt_count == 16'hFFFF) end_of_session <= 1;
      end
      if (s1) begin
        verdict_valid <= 1;
        skip_count    <= behind[15:0];
        drop_packet   <= session_error || behind[63] || (pkt_end <= expected_seq);
        duplicate_pulse <= !behind[63] && behind != '0 && pkt_end <= expected_seq;
        if (!session_error && pkt_end > highest_seq) highest_seq <= pkt_end;
        if (!session_error && behind[63]) ahead <= 1;
      end
    end
  // An in-order packet that is still being delivered is not a gap
  assign gap = ahead && (highest_seq > expected_seq);
endmodule
