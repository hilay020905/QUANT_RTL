// Builds the MoldUDP64 retransmission request frame (Eth/IPv4/UDP, 20-byte payload)
module ETHERNET_TX (
  input  logic        clk, rst_n,
  input  logic        req_valid,
  output logic        req_ready,
  input  logic [79:0] session,
  input  logic [63:0] seq,
  input  logic [15:0] count,
  input  logic [47:0] local_mac, server_mac,
  input  logic [31:0] local_ip, server_ip,
  input  logic [15:0] local_port, server_port,
  output logic [8:0]  word,            // {last, data}
  output logic        word_valid,
  input  logic        word_ready
);
  localparam int LEN = 62;             // 14 + 20 + 8 + 20
  localparam logic [15:0] IP_LEN = 16'd48, UDP_LEN = 16'd28;
  typedef enum logic [1:0] {IDLE, CSUM1, CSUM2, SEND} st_e;
  st_e st;
  logic [LEN*8-1:0] frame;
  logic [5:0]       idx;
  logic [19:0]      sum;
  logic [15:0]      csum;
  assign req_ready  = (st == IDLE);
  assign word_valid = (st == SEND);
  assign word       = {idx == 6'(LEN-1), frame[LEN*8-1 -: 8]};
  assign csum       = ~(sum[15:0] + {12'd0, sum[19:16]});
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin st <= IDLE; frame <= '0; idx <= '0; sum <= '0; end
    else case (st)
      IDLE: if (req_valid) begin
        frame <= {server_mac, local_mac, 16'h0800,
                  16'h4500, IP_LEN, 16'h0000, 16'h4000, 8'd64, 8'd17, 16'h0000, local_ip, server_ip,
                  local_port, server_port, UDP_LEN, 16'h0000,
                  session, seq, count};
        sum <= 20'h04500 + 20'(IP_LEN) + 20'h04000 + 20'h04011;
        st  <= CSUM1;
      end
      CSUM1: begin
        sum <= sum + 20'(local_ip[31:16]) + 20'(local_ip[15:0]) + 20'(server_ip[31:16]) + 20'(server_ip[15:0]);
        st  <= CSUM2;
      end
      CSUM2: begin
        frame[(LEN-24)*8-1 -: 16] <= csum;   // bytes 24..25
        idx <= '0; st <= SEND;
      end
      SEND: if (word_ready) begin
        frame <= frame << 8;
        idx   <= idx + 1'b1;
        if (idx == 6'(LEN-1)) st <= IDLE;
      end
    endcase
endmodule
