// RX clock domain: frame delimiting, error marking and overflow recovery
module ETHERNET_RX (
  input  logic       clk, rst_n,
  input  logic [7:0] data,
  input  logic       valid, sof, eof, err,
  output logic [9:0] wr_word,             // {err, last, data}
  output logic       wr_valid,
  input  logic       wr_ready,
  output logic       overflow_pulse
);
  logic in_frame, lost, term;
  logic active;
  assign active = valid && (sof || in_frame);
  // After an overflow, a poisoned terminator closes the truncated frame downstream
  assign wr_valid = term || (active && !lost);
  assign wr_word  = term ? {1'b1, 1'b1, 8'h00} : {err, eof, data};
  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin in_frame <= 0; lost <= 0; term <= 0; overflow_pulse <= 0; end
    else begin
      overflow_pulse <= 0;
      if (valid && sof) in_frame <= !eof;
      else if (valid && eof) in_frame <= 0;
      if (wr_valid && !wr_ready && !term) begin lost <= 1; overflow_pulse <= 1; end
      if (lost && !term && (!in_frame || (valid && eof))) term <= 1;
      if (term && wr_ready) begin term <= 0; lost <= 0; end
    end
endmodule
