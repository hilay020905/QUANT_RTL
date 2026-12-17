// Turns burst commands into AXI4 transactions (64-bit data, one outstanding per direction)
module MEMORY_INTERFACE_CONTROLLER (
  input  logic        clk, rst_n,
  input  logic        wcmd_valid,
  output logic        wcmd_ready,
  input  logic [31:0] wcmd_addr,
  input  logic [4:0]  wcmd_beats,
  output logic        wcmd_done,
  input  logic [63:0] wstream_data,
  input  logic        wstream_valid,
  output logic        wstream_ready,
  input  logic        rcmd_valid,
  output logic        rcmd_ready,
  input  logic [31:0] rcmd_addr,
  input  logic [4:0]  rcmd_beats,
  output logic        rcmd_done,
  output logic [63:0] rstream_data,
  output logic        rstream_valid,
  input  logic        rstream_ready,
  output logic        error,
  output logic [31:0] awaddr, araddr,
  output logic [7:0]  awlen, arlen,
  output logic        awvalid, wvalid, wlast, bready, arvalid, rready,
  output logic [63:0] wdata,
  input  logic        awready, wready, bvalid, arready, rvalid, rlast,
  input  logic [1:0]  bresp, rresp,
  input  logic [63:0] rdata
);
  typedef enum logic [1:0] {IDLE, ADDR, DATA, RESP} st_e;
  st_e        ws, rs;
  logic [4:0] wleft;
  assign wcmd_ready    = (ws == IDLE);
  assign awvalid       = (ws == ADDR);
  assign wvalid        = (ws == DATA) && wstream_valid;
  assign wdata         = wstream_data;
  assign wlast         = (wleft == 5'd1);
  assign wstream_ready = (ws == DATA) && wready;
  assign bready        = (ws == RESP);
  assign wcmd_done     = bvalid && bready;
  assign rcmd_ready    = (rs == IDLE);
  assign arvalid       = (rs == ADDR);
  assign rready        = (rs == DATA) && rstream_ready;
  assign rstream_valid = (rs == DATA) && rvalid;
  assign rstream_data  = rdata;
  assign rcmd_done     = rvalid && rready && rlast;
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin ws <= IDLE; rs <= IDLE; awaddr <= '0; awlen <= '0; araddr <= '0; arlen <= '0; wleft <= '0; error <= 0; end
    else begin
      if ((bvalid && bready && bresp[1]) || (rvalid && rready && rresp[1])) error <= 1;
      case (ws)
        IDLE: if (wcmd_valid) begin awaddr <= wcmd_addr; awlen <= 8'(wcmd_beats) - 8'd1; wleft <= wcmd_beats; ws <= ADDR; end
        ADDR: if (awready) ws <= DATA;
        DATA: if (wvalid && wready) begin wleft <= wleft - 1'b1; if (wlast) ws <= RESP; end
        RESP: if (bvalid) ws <= IDLE;
      endcase
      case (rs)
        IDLE: if (rcmd_valid) begin araddr <= rcmd_addr; arlen <= 8'(rcmd_beats) - 8'd1; rs <= ADDR; end
        ADDR: if (arready) rs <= DATA;
        DATA: if (rcmd_done) rs <= IDLE;
        default: rs <= IDLE;
      endcase
    end
endmodule
