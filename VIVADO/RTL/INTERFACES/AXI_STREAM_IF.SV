interface AXI_STREAM_IF #(parameter int W = 8) (input logic clk);
  logic [W-1:0] tdata;
  logic         tvalid, tready, tlast, tuser;   // tuser: frame/message error
  modport SRC (output tdata, tvalid, tlast, tuser, input tready);
  modport SNK (input tdata, tvalid, tlast, tuser, output tready);
endinterface
