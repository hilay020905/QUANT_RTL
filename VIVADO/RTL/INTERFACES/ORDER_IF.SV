interface ORDER_IF (input logic clk);
  import TOP_PKG::*;
  order_req_t req;
  logic       valid, ready;
  modport SRC (output req, valid, input ready);
  modport SNK (input req, valid, output ready);
endinterface
