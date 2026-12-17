// Extracts SoupBinTCP frames from the TCP byte stream: length(2), type(1), payload
module TCP_RX_INTERFACE (
  input  logic        clk, rst_n, connected,
  AXI_STREAM_IF.SNK   s,
  output logic [7:0]  pkt_type,
  output logic        pkt_start,       // pulse when the type byte is accepted
  output logic [15:0] offset,          // payload byte index
  AXI_STREAM_IF.SRC   m,               // payload
  output logic        frame_error
);
  typedef enum logic [1:0] {LEN_H, LEN_L, TYPE, PAY} st_e;
  st_e         st;
  logic [15:0] len, left;
  assign s.tready  = (st == PAY) ? m.tready : 1'b1;
  assign m.tvalid  = s.tvalid && st == PAY;
  assign m.tdata   = s.tdata;
  assign m.tlast   = (left == 16'd1);
  assign m.tuser   = 1'b0;
  assign pkt_start = s.tvalid && st == TYPE;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= LEN_H; len <= '0; left <= '0; offset <= '0; pkt_type <= '0; frame_error <= 0; end
    else if (!connected) begin st <= LEN_H; frame_error <= 0; end
    else begin
      frame_error <= 0;
      if (s.tvalid && s.tready) case (st)
        LEN_H: begin len[15:8] <= s.tdata; st <= LEN_L; end
        LEN_L: begin len[7:0] <= s.tdata; st <= TYPE; end
        TYPE: begin
          pkt_type <= s.tdata; left <= len - 1'b1; offset <= '0;
          frame_error <= (len == '0);
          st <= (len <= 16'd1) ? LEN_H : PAY;
        end
        PAY: begin
          left <= left - 1'b1; offset <= offset + 1'b1;
          if (left == 16'd1) st <= LEN_H;
        end
      endcase
    end
endmodule
