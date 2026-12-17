// ITCH 5.0 field extraction (big-endian on the wire)
module ITCH_DECODER
  import ITCH_PKG::*;
  import TOP_PKG::*;
(
  input  logic                  clk, rst_n,
  input  logic [ITCH_BUF_W-1:0] msg_buf,
  input  logic [7:0]            msg_type,
  input  logic                  msg_valid,
  output logic                  msg_ready,
  output book_event_t           ev,
  output logic                  ev_relevant,   // affects book or trading state
  output logic                  ev_system,
  output logic [15:0]           ev_locate,
  output logic                  ev_valid,
  input  logic                  ev_ready
);
  `define F(off, len) msg_buf[ITCH_BUF_W-1-(off)*8 -: (len)*8]
  book_event_t c;
  logic        rel;
  assign msg_ready = !ev_valid || ev_ready;
  always_comb begin
    c = '0; rel = 1'b1;
    c.ref_num = `F(11, 8);
    case (msg_type)
      "A", "F": begin
        c.kind = EV_ADD; c.side = (`F(19, 1) == "S"); c.qty = `F(20, 4); c.price = `F(32, 4);
        rel = (`F(19, 1) == "S") || (`F(19, 1) == "B");
      end
      "E", "C": begin c.kind = EV_EXEC;   c.qty = `F(19, 4); end   // book reduces at resting price
      "X":      begin c.kind = EV_CANCEL; c.qty = `F(19, 4); end
      "D":      c.kind = EV_DELETE;
      "U":      begin c.kind = EV_REPLACE; c.new_ref = `F(19, 8); c.qty = `F(27, 4); c.price = `F(31, 4); end
      "H":      begin c.kind = EV_STATUS; c.status = `F(19, 1); end
      "S":      begin c.kind = EV_STATUS; c.status = `F(11, 1); end
      default:  rel = 1'b0;
    endcase
  end
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin ev <= '0; ev_relevant <= 0; ev_system <= 0; ev_locate <= '0; ev_valid <= 0; end
    else if (msg_ready) begin
      ev_valid <= msg_valid;
      if (msg_valid) begin
        ev <= c; ev_relevant <= rel; ev_system <= (msg_type == "S"); ev_locate <= `F(1, 2);
      end
    end
  `undef F
endmodule
