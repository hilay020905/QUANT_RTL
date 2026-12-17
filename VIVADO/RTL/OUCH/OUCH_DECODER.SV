// One OUCH message per tlast. Optional appendage bytes beyond the fixed part are ignored.
module OUCH_DECODER
  import TOP_PKG::*;
  import OUCH_PKG::*;
(
  input  logic      clk, rst_n,
  AXI_STREAM_IF.SNK s,
  output ouch_rsp_t rsp,
  output logic      rsp_valid,
  output logic      malformed
);
  localparam int BW = RESP_MAX*8;
  logic [BW-1:0] sr, nx;
  logic [7:0]    cnt, type_r, t, len, need;
  `define F(off, n) nx[BW-1-(off)*8 -: (n)*8]
  assign s.tready = 1'b1;
  assign t        = (cnt == '0) ? s.tdata : type_r;
  assign len      = cnt + 8'd1;
  always_comb begin
    nx = sr;
    if (cnt < 8'(RESP_MAX)) nx[BW-1 - 10'(cnt)*8 -: 8] = s.tdata;
    case (t)
      "A": need = 8'd64;  "U": need = 8'd68;  "C": need = 8'd18;  "D": need = 8'd32;
      "E": need = 8'd34;  "J": need = 8'd29;  default: need = 8'd1;
    endcase
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin sr <= '0; cnt <= '0; type_r <= '0; rsp <= '0; rsp_valid <= 0; malformed <= 0; end
    else begin
      rsp_valid <= 0; malformed <= 0;
      if (s.tvalid) begin
        sr <= nx;
        if (cnt == '0) type_r <= s.tdata;
        if (cnt != 8'hFF) cnt <= cnt + 1'b1;
        if (s.tlast) begin
          cnt <= '0;
          if (len < need || s.tuser) malformed <= 1;
          else begin
            rsp_valid <= 1;
            rsp <= '0;
            rsp.ref_num <= `F(9, 4);
            case (t)
              "A": begin rsp.kind <= RSP_ACCEPT; rsp.qty <= `F(14, 4); rsp.price <= `F(30, 4); rsp.dead <= `F(47, 1) == "D"; end
              "U": begin rsp.kind <= RSP_REPLACED; rsp.orig_ref <= `F(9, 4); rsp.ref_num <= `F(13, 4);
                         rsp.qty <= `F(18, 4); rsp.price <= `F(34, 4); rsp.dead <= `F(51, 1) == "D"; end
              "C", "D": begin rsp.kind <= RSP_CANCELED; rsp.qty <= `F(13, 4); end
              "E": begin rsp.kind <= RSP_EXEC; rsp.qty <= `F(13, 4); rsp.price <= `F(21, 4); end
              "J": begin rsp.kind <= RSP_REJECT; rsp.reason <= `F(13, 2); end
              default: rsp.kind <= RSP_OTHER;
            endcase
          end
        end
      end
    end
  `undef F
endmodule
