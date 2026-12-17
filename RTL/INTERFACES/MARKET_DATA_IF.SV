interface MARKET_DATA_IF (input logic clk);
  import TOP_PKG::*;
  market_state_t state;
  logic          book_valid;    // state is a consistent snapshot
  logic          update;        // one-cycle pulse on a new snapshot
  modport SRC (output state, book_valid, update);
  modport SNK (input state, book_valid, update);
endinterface
