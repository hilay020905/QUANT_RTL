// Port filter and length trim. UDP checksum is captured, not verified (link FCS is relied on).
module UDP_PARSER (
  input  logic        clk, rst_n,
  input  logic [15:0] local_port,
  AXI_STREAM_IF.SNK   s,
  AXI_STREAM_IF.SRC   m,
  output logic [15:0] src_port, dst_port, udp_len, udp_checksum,
  output logic        err_pulse
);
  typedef enum logic [1:0] {HDR, PAY, SKIP} st_e;
  st_e         st;
  logic [15:0] cnt;
  logic        last_byte, fire;
  assign last_byte = (cnt == udp_len - 1'b1);
  assign s.tready  = (st == PAY) ? m.tready : 1'b1;
  assign fire      = s.tvalid && s.tready;
  assign m.tvalid  = s.tvalid && st == PAY;
  assign m.tdata   = s.tdata;
  assign m.tlast   = last_byte || s.tlast;
  assign m.tuser   = s.tuser || (s.tlast && !last_byte);
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= HDR; cnt <= '0; src_port <= '0; dst_port <= '0; udp_len <= '0; udp_checksum <= '0; err_pulse <= 0; end
    else begin
      err_pulse <= 0;
      if (fire) begin
        cnt <= cnt + 1'b1;
        if (st == HDR) begin
          case (cnt[2:0])
            3'd0, 3'd1: src_port     <= {src_port[7:0], s.tdata};
            3'd2, 3'd3: dst_port     <= {dst_port[7:0], s.tdata};
            3'd4, 3'd5: udp_len      <= {udp_len[7:0], s.tdata};
            default:    udp_checksum <= {udp_checksum[7:0], s.tdata};
          endcase
          if (cnt == 16'd7) begin
            if (dst_port == local_port && udp_len > 16'd8) st <= PAY;
            else begin st <= SKIP; err_pulse <= dst_port == local_port; end
          end
        end else if (st == PAY && last_byte) st <= SKIP;
        if (s.tlast) begin st <= HDR; cnt <= '0; end
      end
    end
endmodule
