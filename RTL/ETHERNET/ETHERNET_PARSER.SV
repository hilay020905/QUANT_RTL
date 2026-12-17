// Strips the 14-byte Ethernet II header; forwards IPv4 payload. VLAN tags are not supported.
module ETHERNET_PARSER (
  input  logic        clk, rst_n,
  input  logic [47:0] local_mac,
  input  logic        promiscuous,
  AXI_STREAM_IF.SNK   s,
  AXI_STREAM_IF.SRC   m,
  output logic [47:0] dst_mac, src_mac,
  output logic [15:0] ethertype
);
  logic [3:0] cnt;
  logic       payload, accept;
  assign accept   = (ethertype == 16'h0800) &&
                    (promiscuous || dst_mac == local_mac || dst_mac[40]);  // unicast or multicast
  assign payload  = (cnt == 4'd14);
  assign s.tready = payload && accept ? m.tready : 1'b1;
  assign m.tvalid = s.tvalid && payload && accept;
  assign m.tdata  = s.tdata;
  assign m.tlast  = s.tlast;
  assign m.tuser  = s.tuser;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin cnt <= '0; dst_mac <= '0; src_mac <= '0; ethertype <= '0; end
    else if (s.tvalid && s.tready) begin
      if (cnt < 6)       dst_mac   <= {dst_mac[39:0], s.tdata};
      else if (cnt < 12) src_mac   <= {src_mac[39:0], s.tdata};
      else if (cnt < 14) ethertype <= {ethertype[7:0], s.tdata};
      if (s.tlast)       cnt <= '0;
      else if (!payload) cnt <= cnt + 1'b1;
    end
endmodule
