// Validates version, IHL, checksum, protocol; drops fragments; trims Ethernet padding.
module IPV4_PARSER (
  input  logic        clk, rst_n,
  input  logic [31:0] local_ip, mcast_ip,
  AXI_STREAM_IF.SNK   s,
  AXI_STREAM_IF.SRC   m,
  output logic [15:0] total_len, ident, hdr_checksum,
  output logic [2:0]  flags,
  output logic [12:0] frag_offset,
  output logic [7:0]  ttl, protocol,
  output logic [31:0] src_ip, dst_ip,
  output logic        err_pulse
);
  typedef enum logic [1:0] {HDR, PAY, SKIP} st_e;
  st_e         st;
  logic [15:0] cnt, hdr_bytes;
  logic [3:0]  version, ihl;
  logic [19:0] sum;
  logic [7:0]  hi;
  logic [16:0] fold1;
  logic [15:0] fold;
  logic        hdr_end, ok, last_byte, fire;
  logic [31:0] dst_now;

  assign hdr_bytes = {10'd0, ihl, 2'b00};
  assign hdr_end   = (cnt >= 16'd19) && (cnt == hdr_bytes - 1'b1);
  assign dst_now   = (cnt == 16'd19) ? {dst_ip[23:0], s.tdata} : dst_ip;
  assign fold1     = {1'b0, sum[15:0]} + {13'd0, sum[19:16]} + {1'b0, hi, s.tdata};
  assign fold      = fold1[15:0] + {15'd0, fold1[16]};
  assign ok        = version == 4'd4 && ihl >= 4'd5 && fold == 16'hFFFF && !flags[0] &&
                     frag_offset == '0 && protocol == 8'd17 && total_len > hdr_bytes &&
                     (dst_now == local_ip || dst_now == mcast_ip);
  assign last_byte = (cnt == total_len - 1'b1);
  assign s.tready  = (st == PAY) ? m.tready : 1'b1;
  assign fire      = s.tvalid && s.tready;
  assign m.tvalid  = s.tvalid && st == PAY;
  assign m.tdata   = s.tdata;
  assign m.tlast   = last_byte || s.tlast;
  assign m.tuser   = s.tuser || (s.tlast && !last_byte);   // truncated datagram

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      st <= HDR; cnt <= '0; sum <= '0; hi <= '0; version <= '0; ihl <= '0; total_len <= '0; ident <= '0;
      flags <= '0; frag_offset <= '0; ttl <= '0; protocol <= '0; hdr_checksum <= '0; src_ip <= '0;
      dst_ip <= '0; err_pulse <= 0;
    end else begin
      err_pulse <= 0;
      if (fire) begin
        cnt <= cnt + 1'b1;
        if (st == HDR) begin
          if (!cnt[0]) hi <= s.tdata; else sum <= sum + {4'd0, hi, s.tdata};
          case (cnt)
            16'd0:  {version, ihl} <= s.tdata;
            16'd2:  total_len[15:8] <= s.tdata;
            16'd3:  total_len[7:0]  <= s.tdata;
            16'd4:  ident[15:8] <= s.tdata;
            16'd5:  ident[7:0]  <= s.tdata;
            16'd6:  {flags, frag_offset[12:8]} <= s.tdata;
            16'd7:  frag_offset[7:0] <= s.tdata;
            16'd8:  ttl <= s.tdata;
            16'd9:  protocol <= s.tdata;
            16'd10: hdr_checksum[15:8] <= s.tdata;
            16'd11: hdr_checksum[7:0]  <= s.tdata;
            16'd12, 16'd13, 16'd14, 16'd15: src_ip <= {src_ip[23:0], s.tdata};
            16'd16, 16'd17, 16'd18, 16'd19: dst_ip <= {dst_ip[23:0], s.tdata};
            default: ;
          endcase
          if (hdr_end) begin st <= ok ? PAY : SKIP; err_pulse <= !ok; end
        end else if (st == PAY && last_byte) st <= SKIP;
        if (s.tlast) begin st <= HDR; cnt <= '0; sum <= '0; end
      end
    end
endmodule
