module SKID_BUFFER #(parameter int W = 8) (
  input  logic         clk, rst_n,
  input  logic [W-1:0] s_data,
  input  logic         s_valid,
  output logic         s_ready,
  output logic [W-1:0] m_data,
  output logic         m_valid,
  input  logic         m_ready
);
  logic [W-1:0] skid;
  logic         skid_v;
  assign s_ready = !skid_v;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin m_valid <= 1'b0; skid_v <= 1'b0; m_data <= '0; skid <= '0; end
    else begin
      if (m_ready || !m_valid) begin
        m_valid <= skid_v || s_valid;
        m_data  <= skid_v ? skid : s_data;
        skid_v  <= 1'b0;
      end else if (s_valid && s_ready) begin
        skid <= s_data; skid_v <= 1'b1;
      end
    end
endmodule
