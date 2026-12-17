// Registered AXI4 master boundary: one skid buffer per channel. ID is constant, INCR, 8-byte beats.
module MEMORY_INTERFACE #(parameter int ID_W = 4) (
  input  logic clk, rst_n,
  // controller side
  input  logic [31:0] c_awaddr, c_araddr,
  input  logic [7:0]  c_awlen, c_arlen,
  input  logic        c_awvalid, c_wvalid, c_wlast, c_bready, c_arvalid, c_rready,
  input  logic [63:0] c_wdata,
  output logic        c_awready, c_wready, c_bvalid, c_arready, c_rvalid, c_rlast,
  output logic [1:0]  c_bresp, c_rresp,
  output logic [63:0] c_rdata,
  // AXI4 side
  output logic [ID_W-1:0] m_awid, m_arid,
  output logic [31:0] m_awaddr, m_araddr,
  output logic [7:0]  m_awlen, m_arlen, m_wstrb,
  output logic [2:0]  m_awsize, m_arsize,
  output logic [1:0]  m_awburst, m_arburst,
  output logic        m_awvalid, m_wvalid, m_wlast, m_bready, m_arvalid, m_rready,
  output logic [63:0] m_wdata,
  input  logic        m_awready, m_wready, m_bvalid, m_arready, m_rvalid, m_rlast,
  input  logic [1:0]  m_bresp, m_rresp,
  input  logic [63:0] m_rdata
);
  assign m_awid = '0; assign m_arid = '0;
  assign m_awsize = 3'd3; assign m_arsize = 3'd3;
  assign m_awburst = 2'b01; assign m_arburst = 2'b01;
  assign m_wstrb = 8'hFF;       // slot-granular buffers; unused tail bytes are written as zero
  SKID_BUFFER #(.W(40)) u_aw (.clk, .rst_n, .s_data({c_awlen, c_awaddr}), .s_valid(c_awvalid), .s_ready(c_awready),
    .m_data({m_awlen, m_awaddr}), .m_valid(m_awvalid), .m_ready(m_awready));
  SKID_BUFFER #(.W(65)) u_w (.clk, .rst_n, .s_data({c_wlast, c_wdata}), .s_valid(c_wvalid), .s_ready(c_wready),
    .m_data({m_wlast, m_wdata}), .m_valid(m_wvalid), .m_ready(m_wready));
  SKID_BUFFER #(.W(2)) u_b (.clk, .rst_n, .s_data(m_bresp), .s_valid(m_bvalid), .s_ready(m_bready),
    .m_data(c_bresp), .m_valid(c_bvalid), .m_ready(c_bready));
  SKID_BUFFER #(.W(40)) u_ar (.clk, .rst_n, .s_data({c_arlen, c_araddr}), .s_valid(c_arvalid), .s_ready(c_arready),
    .m_data({m_arlen, m_araddr}), .m_valid(m_arvalid), .m_ready(m_arready));
  SKID_BUFFER #(.W(67)) u_r (.clk, .rst_n, .s_data({m_rresp, m_rlast, m_rdata}), .s_valid(m_rvalid), .s_ready(m_rready),
    .m_data({c_rresp, c_rlast, c_rdata}), .m_valid(c_rvalid), .m_ready(c_rready));
endmodule
