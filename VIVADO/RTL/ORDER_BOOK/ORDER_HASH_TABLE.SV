// Set-associative order-reference directory. Lookup result is valid 2 cycles after lk_start.
module ORDER_HASH_TABLE
  import TOP_PKG::*;
#(parameter int BUCKETS = 4096, parameter int WAYS = 4) (
  input  logic                                  clk, rst_n, clear,
  output logic                                  busy,       // init sweep
  input  logic                                  lk_start,
  input  logic [REF_W-1:0]                      key,        // held during lookup and update
  output logic                                  lk_done, hit, has_free,
  output logic [$clog2(BUCKETS)+$clog2(WAYS)-1:0] slot,     // hit slot, else free slot
  input  logic                                  ins, del    // apply to 'slot'
);
  localparam int BW = $clog2(BUCKETS), WW = $clog2(WAYS);
  logic [BW-1:0] bucket, sweep, addr;
  logic          sweeping, rd_d;
  logic [WAYS-1:0]            we, vld_q;
  logic [WAYS-1:0][REF_W-1:0] key_q;
  logic [WW-1:0] hit_way, free_way;
  logic          hit_c, free_c;

  always_comb begin
    bucket = '0;
    for (int i = 0; i < REF_W; i++) bucket[i % BW] = bucket[i % BW] ^ key[i];
  end
  assign addr = sweeping ? sweep : bucket;
  assign busy = sweeping;

  for (genvar w = 0; w < WAYS; w++) begin : g_way
    (* ram_style = "block" *) logic [REF_W:0] mem [BUCKETS];
    assign we[w] = sweeping || ((ins || del) && slot[BW +: WW] == WW'(w));
    always_ff @(posedge clk) begin
      if (we[w]) mem[addr] <= {ins && !sweeping, key};
      {vld_q[w], key_q[w]} <= mem[addr];
    end
  end

  always_comb begin
    hit_c = 0; free_c = 0; hit_way = '0; free_way = '0;
    for (int w = WAYS-1; w >= 0; w--) begin
      if (vld_q[w] && key_q[w] == key) begin hit_c = 1; hit_way = WW'(w); end
      if (!vld_q[w])                   begin free_c = 1; free_way = WW'(w); end
    end
  end

  always_ff @(posedge clk or negedge rst_n)
    if (!rst_n) begin sweeping <= 1; sweep <= '0; rd_d <= 0; lk_done <= 0; hit <= 0; has_free <= 0; slot <= '0; end
    else begin
      if (clear) begin sweeping <= 1; sweep <= '0; end
      else if (sweeping) begin
        sweep <= sweep + 1'b1;
        if (sweep == BW'(BUCKETS-1)) sweeping <= 0;
      end
      rd_d    <= lk_start;
      lk_done <= rd_d;
      if (rd_d) begin
        hit <= hit_c; has_free <= free_c;
        slot <= {hit_c ? hit_way : free_way, bucket};
      end
    end
endmodule
