// Byte address = index*4. RW 0x00-0x8F, W1P 0x90, RO 0xA0-0xDF, interrupt 0xE0/0xE4.
module CSR_REGISTERS (
  input  logic        clk, rst_n,
  input  logic        wr_en,
  input  logic [7:0]  wr_addr,
  input  logic [31:0] wr_data,
  input  logic [3:0]  wr_strb,
  input  logic [7:0]  rd_addr,
  output logic [31:0] rd_data,
  output logic [35:0][31:0] cfg,     // RW registers, see TOP for the field map
  output logic [7:0]  cmd_pulse,     // 0x90: [0]rearm [1]restart [2]dma_replay [3]dma_release
  input  logic [15:0][31:0] status,  // 0xA0..0xDC
  input  logic [31:0] irq_status,
  output logic        irq_mask_we, irq_clr_we
);
  logic [5:0] wi, ri;
  assign wi = wr_addr[7:2];
  assign ri = rd_addr[7:2];
  assign irq_mask_we = wr_en && wr_addr[7:2] == 6'h39;   // 0xE4
  assign irq_clr_we  = wr_en && wr_addr[7:2] == 6'h38;   // 0xE0, write 1 to clear
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      cfg <= '0; cmd_pulse <= '0;
      cfg[0]  <= 32'h0000_0004;    // emergency stop asserted out of reset
      cfg[28] <= 32'd1;            // first UserRefNum after a day restart
    end else begin
      cmd_pulse <= (wr_en && wi == 6'h24 && wr_strb[0]) ? wr_data[7:0] : '0;
      if (wr_en && wi < 6'd36)
        for (int b = 0; b < 4; b++) if (wr_strb[b]) cfg[wi][b*8 +: 8] <= wr_data[b*8 +: 8];
    end
  always_comb begin
    rd_data = '0;
    if (ri < 6'd36)                        rd_data = cfg[ri];
    else if (ri >= 6'h28 && ri < 6'h38)    rd_data = status[4'(ri - 6'h28)];
    else if (ri == 6'h38)                  rd_data = irq_status;
  end
endmodule
