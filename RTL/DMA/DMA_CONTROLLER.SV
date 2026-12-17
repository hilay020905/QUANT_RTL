// Sequences bursts (max 16 beats, 128 B) for frame capture (write) and replay (read)
module DMA_CONTROLLER (
  input  logic        clk, rst_n,
  // capture
  input  logic [11:0] len_data,
  input  logic        len_valid,
  output logic        len_ready,
  input  logic        buf_full,
  input  logic [31:0] buf_addr,
  output logic        commit,
  output logic [11:0] commit_len,
  output logic        wcmd_valid,
  input  logic        wcmd_ready,
  output logic [31:0] wcmd_addr,
  output logic [4:0]  wcmd_beats,
  input  logic        wcmd_done,
  // replay
  input  logic        rep_go,
  input  logic [31:0] rep_addr,
  input  logic [11:0] rep_len,
  output logic        rep_start,
  output logic        rcmd_valid,
  input  logic        rcmd_ready,
  output logic [31:0] rcmd_addr,
  output logic [4:0]  rcmd_beats,
  input  logic        rcmd_done,
  output logic        rep_busy
);
  typedef enum logic [1:0] {IDLE, CMD, DATA} st_e;
  st_e        ws, rs;
  logic [8:0] wleft, rleft;
  logic [11:0] flen;
  assign len_ready  = (ws == IDLE) && !buf_full;
  assign wcmd_valid = (ws == CMD);
  assign wcmd_beats = wleft > 9'd16 ? 5'd16 : wleft[4:0];
  assign rcmd_valid = (rs == CMD);
  assign rcmd_beats = rleft > 9'd16 ? 5'd16 : rleft[4:0];
  assign rep_busy   = (rs != IDLE);
  assign rep_start  = rep_go && rs == IDLE && rep_len != '0 && rep_len <= 12'd2048;
  assign commit_len = flen;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin ws <= IDLE; wleft <= '0; wcmd_addr <= '0; flen <= '0; commit <= 0; end
    else begin
      commit <= 0;
      case (ws)
        IDLE: if (len_valid && len_ready) begin
          flen <= len_data; wleft <= 9'((13'(len_data) + 13'd7) >> 3); wcmd_addr <= buf_addr; ws <= CMD;
        end
        CMD:  if (wcmd_ready) ws <= DATA;
        DATA: if (wcmd_done) begin
          wcmd_addr <= wcmd_addr + 32'd128;
          wleft <= wleft - 9'(wcmd_beats);
          if (wleft <= 9'd16) begin commit <= 1; ws <= IDLE; end else ws <= CMD;
        end
        default: ws <= IDLE;
      endcase
    end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin rs <= IDLE; rleft <= '0; rcmd_addr <= '0; end
    else case (rs)
      IDLE: if (rep_start) begin rleft <= 9'((13'(rep_len) + 13'd7) >> 3); rcmd_addr <= {rep_addr[31:7], 7'd0}; rs <= CMD; end
      CMD:  if (rcmd_ready) rs <= DATA;
      DATA: if (rcmd_done) begin
        rcmd_addr <= rcmd_addr + 32'd128;
        rleft <= rleft - 9'(rcmd_beats);
        rs <= rleft <= 9'd16 ? IDLE : CMD;
      end
      default: rs <= IDLE;
    endcase
endmodule
