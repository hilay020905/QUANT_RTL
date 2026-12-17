// Two-stage pipelined priority encoder. FIND_HIGH=1 returns the highest set bit.
module PRIORITY_ENCODER #(parameter int WIDTH = 1024, parameter int GROUP = 32, parameter bit FIND_HIGH = 1) (
  input  logic                     clk, rst_n,
  input  logic [WIDTH-1:0]         req,
  output logic [$clog2(WIDTH)-1:0] index,
  output logic                     found
);
  localparam int NG = WIDTH/GROUP, GW = $clog2(GROUP), NW = $clog2(NG);
  logic [NG-1:0]         grp_any;
  logic [NG-1:0][GW-1:0] grp_idx, grp_idx_c;
  logic [NW-1:0]         sel;

  always_comb
    for (int g = 0; g < NG; g++) begin
      grp_idx_c[g] = '0;
      for (int i = 0; i < GROUP; i++)
        if (req[g*GROUP + (FIND_HIGH ? i : GROUP-1-i)]) grp_idx_c[g] = GW'(FIND_HIGH ? i : GROUP-1-i);
    end

  always_comb begin
    sel = '0;
    for (int g = 0; g < NG; g++)
      if (grp_any[FIND_HIGH ? g : NG-1-g]) sel = NW'(FIND_HIGH ? g : NG-1-g);
  end

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin grp_any <= '0; grp_idx <= '0; index <= '0; found <= 1'b0; end
    else begin
      for (int g = 0; g < NG; g++) grp_any[g] <= |req[g*GROUP +: GROUP];
      grp_idx <= grp_idx_c;
      index   <= {sel, grp_idx[sel]};
      found   <= |grp_any;
    end
endmodule
