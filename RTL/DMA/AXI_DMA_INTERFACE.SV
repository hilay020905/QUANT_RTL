// Byte stream <-> 64-bit words. Capture is a passive tap: a frame is skipped if it may not fit.
module AXI_DMA_INTERFACE (
  input  logic        clk, rst_n, capture_en,
  input  logic [7:0]  tap_data,
  input  logic        tap_fire, tap_last,
  output logic [63:0] cap_word,
  output logic        cap_word_valid,
  input  logic [9:0]  cap_level,
  output logic [11:0] cap_len,
  output logic        cap_len_valid,
  input  logic        cap_len_ready,
  input  logic [63:0] rep_word,
  input  logic        rep_word_valid,
  output logic        rep_word_ready,
  input  logic        rep_start,
  input  logic [11:0] rep_len,
  AXI_STREAM_IF.SRC   rep
);
  logic        taking, in_frame, take;
  logic [11:0] n, left;
  logic [63:0] acc, acc_n;
  logic [2:0]  lane;
  // Room for one 2048-byte frame (256 words) and a free length entry
  assign take = in_frame ? taking : capture_en && cap_level <= 10'd256 && cap_len_ready;
  always_comb begin
    acc_n = (n[2:0] == '0) ? '0 : acc;
    acc_n[n[2:0]*8 +: 8] = tap_data;
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin taking <= 0; in_frame <= 0; n <= '0; acc <= '0; cap_word <= '0; cap_word_valid <= 0; cap_len <= '0; cap_len_valid <= 0; end
    else begin
      cap_word_valid <= 0; cap_len_valid <= 0;
      if (tap_fire) begin
        in_frame <= !tap_last;
        taking   <= take;
        if (take && n < 12'd2048) begin
          acc <= acc_n; n <= n + 1'b1;
          if (n[2:0] == 3'd7 || tap_last || n == 12'd2047) begin cap_word <= acc_n; cap_word_valid <= 1; end
        end
        if (tap_last) begin
          if (take) begin cap_len <= n < 12'd2048 ? n + 1'b1 : n; cap_len_valid <= 1; end
          n <= '0;
        end
      end
    end

  assign rep.tvalid = (left != '0) && rep_word_valid;
  assign rep.tdata  = rep_word[lane*8 +: 8];
  assign rep.tlast  = (left == 12'd1);
  assign rep.tuser  = 1'b0;
  assign rep_word_ready = rep.tvalid && rep.tready && (lane == 3'd7 || rep.tlast);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin left <= '0; lane <= '0; end
    else if (rep_start) begin left <= rep_len; lane <= '0; end
    else if (rep.tvalid && rep.tready) begin left <= left - 1'b1; lane <= lane + 1'b1; end
endmodule
