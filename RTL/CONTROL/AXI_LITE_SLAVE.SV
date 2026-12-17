module AXI_LITE_SLAVE #(parameter int AW = 8) (
  input  logic          clk, rst_n,
  AXI_LITE_IF.SLAVE     axi,
  output logic          wr_en,
  output logic [AW-1:0] wr_addr,
  output logic [31:0]   wr_data,
  output logic [3:0]    wr_strb,
  output logic [AW-1:0] rd_addr,
  input  logic [31:0]   rd_data
);
  logic aw_full, w_full, ar_full;
  assign axi.awready = !aw_full;
  assign axi.wready  = !w_full;
  assign axi.arready = !ar_full && !axi.rvalid;
  assign axi.bresp   = 2'b00;
  assign axi.rresp   = 2'b00;
  assign wr_en       = aw_full && w_full && !axi.bvalid;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin
      aw_full <= 0; w_full <= 0; ar_full <= 0; axi.bvalid <= 0; axi.rvalid <= 0; axi.rdata <= '0;
      wr_addr <= '0; wr_data <= '0; wr_strb <= '0; rd_addr <= '0;
    end else begin
      if (axi.awvalid && axi.awready) begin aw_full <= 1; wr_addr <= axi.awaddr; end
      if (axi.wvalid && axi.wready)   begin w_full <= 1; wr_data <= axi.wdata; wr_strb <= axi.wstrb; end
      if (wr_en)                      begin aw_full <= 0; w_full <= 0; axi.bvalid <= 1; end
      else if (axi.bready)            axi.bvalid <= 0;
      if (axi.arvalid && axi.arready) begin ar_full <= 1; rd_addr <= axi.araddr; end
      if (ar_full)                    begin ar_full <= 0; axi.rvalid <= 1; axi.rdata <= rd_data; end
      else if (axi.rready)            axi.rvalid <= 0;
    end
endmodule
