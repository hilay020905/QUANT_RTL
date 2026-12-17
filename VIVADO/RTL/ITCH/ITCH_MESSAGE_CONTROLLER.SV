// Instrument filter, trading state and ordered dispatch to the book
module ITCH_MESSAGE_CONTROLLER
  import TOP_PKG::*;
(
  input  logic        clk, rst_n, clear,
  input  logic [15:0] stock_locate,
  input  book_event_t ev,
  input  logic        ev_relevant, ev_system,
  input  logic [15:0] ev_locate,
  input  logic        ev_valid,
  output logic        ev_ready,
  output book_event_t book_ev,
  output logic        book_ev_valid,
  input  logic        book_ev_ready,
  output logic        halted,
  output logic        market_open,
  output logic        fifo_busy
);
  logic mine, to_book, fifo_ready;
  logic [$bits(book_event_t)-1:0] q;
  logic [5:0] level;
  assign mine     = ev_relevant && !ev_system && ev_locate == stock_locate;
  assign to_book  = mine && ev.kind != EV_STATUS;
  assign ev_ready = !to_book || fifo_ready;
  SYNC_FIFO #(.W($bits(book_event_t)), .DEPTH(32)) u_q (
    .clk, .rst_n, .clear, .wr_data(ev), .wr_valid(ev_valid && to_book), .wr_ready(fifo_ready),
    .rd_data(q), .rd_valid(book_ev_valid), .rd_ready(book_ev_ready), .level);
  assign book_ev   = book_event_t'(q);
  assign fifo_busy = book_ev_valid || level != '0;
  // Fail-safe: halted until an 'H' with state T is seen; system events Q..M bound market hours
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin halted <= 1; market_open <= 0; end
    else if (clear) begin halted <= 1; market_open <= 0; end
    else if (ev_valid && ev_ready && ev_relevant) begin
      if (ev_system) begin
        if (ev.status == "Q") market_open <= 1;
        if (ev.status == "M") market_open <= 0;
      end else if (ev.kind == EV_STATUS && ev_locate == stock_locate) halted <= (ev.status != "T");
    end
endmodule
