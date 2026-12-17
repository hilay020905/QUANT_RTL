// Boundary to the PS DDR4 subsystem (S_AXI_HP) or a vendor MIG: holds off addresses until ready.
// The controller and PHY are vendor hardware and are deliberately not modelled here.
module DDR4_CONTROLLER_WRAPPER (
  input  logic ddr_ready,
  input  logic s_awvalid, s_arvalid,
  output logic s_awready, s_arready,
  output logic m_awvalid, m_arvalid,
  input  logic m_awready, m_arready
);
  assign m_awvalid = s_awvalid && ddr_ready;
  assign m_arvalid = s_arvalid && ddr_ready;
  assign s_awready = m_awready && ddr_ready;
  assign s_arready = m_arready && ddr_ready;
endmodule
