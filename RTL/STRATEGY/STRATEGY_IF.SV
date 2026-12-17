interface STRATEGY_IF (input logic clk);
  import TOP_PKG::*;
  import STRATEGY_PKG::*;
  features_t feat;
  risk_cfg_t limits;
  logic      enable, req_valid, req_ready;
  quote_t    quote;
  logic      quote_valid, quote_ready;
  modport CTRL (output feat, limits, enable, req_valid, quote_ready,
                input  req_ready, quote, quote_valid);
  modport ENGINE (input  feat, limits, enable, req_valid, quote_ready,
                  output req_ready, quote, quote_valid);
endinterface
