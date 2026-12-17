interface AXI_LITE_IF #(parameter int AW = 8) (input logic clk);
  logic [AW-1:0] awaddr, araddr;
  logic          awvalid, awready, wvalid, wready, bvalid, bready, arvalid, arready, rvalid, rready;
  logic [31:0]   wdata, rdata;
  logic [3:0]    wstrb;
  logic [1:0]    bresp, rresp;
  modport SLAVE (input awaddr, awvalid, wdata, wstrb, wvalid, bready, araddr, arvalid, rready,
                 output awready, wready, bresp, bvalid, arready, rdata, rresp, rvalid);
  modport MASTER (output awaddr, awvalid, wdata, wstrb, wvalid, bready, araddr, arvalid, rready,
                  input awready, wready, bresp, bvalid, arready, rdata, rresp, rvalid);
endinterface
