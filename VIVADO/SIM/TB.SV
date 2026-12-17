// End-to-end smoke test: market data -> book -> orders -> fill -> gap recovery -> DMA replay
`timescale 1ns/1ps
module TB;
  logic clk=0, rxclk=0, arst_n=0; always #2 clk=~clk; always #4 rxclk=~rxclk;
  logic [7:0] rxd=0; logic rxv=0, sof=0, eof=0;
  logic [7:0] awaddr=0, araddr=0; logic awv=0, wv=0, arv=0; logic [31:0] wdata=0, rdata;
  logic bv, rv, awr, wr, arr, cclk, crst, irq;
  logic [7:0] trx=0, ttx; logic trxv=0, trxr, ttxv, ttxl, topen;
  logic [31:0] mawa, mara; logic [7:0] marl; logic mawv,mwv,mwl,mbr,marv,mrr, mbv=0, mrv=0, mrl=0; logic [63:0] mwd, mrd=0;
  logic [63:0] ram[4096]; int wp, rp, rn;
  TOP #(.USE_MMCM(0), .CORE_KHZ(2000), .BUCKETS(64), .WAYS(2)) dut (
    .clk_in(clk), .arst_n, .core_clk(cclk), .core_rst_n(crst), .irq, .mac_rx_clk(rxclk), .mac_tx_clk(rxclk),
    .mac_rx_data(rxd), .mac_rx_valid(rxv), .mac_rx_sof(sof), .mac_rx_eof(eof), .mac_rx_err(1'b0),
    .mac_tx_data(), .mac_tx_valid(), .mac_tx_last(), .mac_tx_ready(1'b1),
    .tcp_open_req(topen), .tcp_established(topen), .tcp_rx_data(trx), .tcp_rx_valid(trxv), .tcp_rx_ready(trxr),
    .tcp_tx_data(ttx), .tcp_tx_valid(ttxv), .tcp_tx_last(ttxl), .tcp_tx_ready(1'b1),
    .s_awaddr(awaddr), .s_araddr(araddr), .s_awvalid(awv), .s_wvalid(wv), .s_bready(1'b1), .s_arvalid(arv), .s_rready(1'b1),
    .s_wdata(wdata), .s_wstrb(4'hF), .s_awready(awr), .s_wready(wr), .s_bvalid(bv), .s_arready(arr), .s_rvalid(rv),
    .s_rdata(rdata), .s_bresp(), .s_rresp(),
    .ddr_ready(1'b1), .m_awid(), .m_arid(), .m_awaddr(mawa), .m_araddr(mara), .m_awlen(), .m_arlen(marl), .m_wstrb(), .m_awsize(),
    .m_arsize(), .m_awburst(), .m_arburst(), .m_awvalid(mawv), .m_wvalid(mwv), .m_wlast(mwl), .m_bready(mbr), .m_arvalid(marv), .m_rready(mrr),
    .m_wdata(mwd), .m_awready(1'b1), .m_wready(1'b1), .m_bvalid(mbv), .m_arready(1'b1), .m_rvalid(mrv), .m_rlast(mrl),
    .m_bresp(2'b0), .m_rresp(2'b0), .m_rdata(mrd));
  always @(posedge clk) begin
    if (mawv) wp = mawa[14:3];
    if (mwv) begin ram[wp]<=mwd; wp++; if (mwl) mbv<=1; end
    if (mbv && mbr) mbv<=0;
    if (marv && !mrv) begin rp=mara[14:3]; rn=marl; mrv<=1; mrd<=ram[rp]; mrl<=(marl==0); end
    else if (mrv && mrr) begin if (rn==0) begin mrv<=0; mrl<=0; end else begin rp++; rn--; mrd<=ram[rp]; mrl<=(rn==0); end end
  end
  byte unsigned mt[$];
  wire mtv = dut.mac_tx_valid, mtl = dut.mac_tx_last; wire [7:0] mtd = dut.mac_tx_data;
  always @(posedge rxclk) if (mtv) begin
    mt.push_back(mtd);
    if (mtl) begin int sum; sum=0; for(int i=14;i<34;i+=2) sum+={mt[i],mt[i+1]}; sum=(sum&'hffff)+(sum>>16);
      $display("MAC TX len=%0d ipsum=%04x reqseq=%0d count=%0d", mt.size(), sum, {mt[52],mt[53],mt[54],mt[55],mt[56],mt[57],mt[58],mt[59]}, {mt[60],mt[61]}); mt={}; end
  end

  task wrr(input int idx, input logic [31:0] d);
    @(negedge clk); awaddr=8'(idx*4); wdata=d; awv=1; wv=1; @(negedge clk); awv=0; wv=0; repeat(4) @(negedge clk);
  endtask
  task rdr(input int idx, output logic [31:0] d);
    @(negedge clk); araddr=8'(idx*4); arv=1; @(negedge clk); arv=0; while(!rv) @(negedge clk); d=rdata; @(negedge clk);
  endtask
  byte unsigned q[$], m[$], tq[$];
  function automatic void be(ref byte unsigned v[$], input longint unsigned x, input int n);
    for (int i=n-1;i>=0;i--) v.push_back(8'(x>>(8*i)));
  endfunction
  function automatic void txt(ref byte unsigned v[$], input string s); foreach(s[i]) v.push_back(s[i]); endfunction
  longint unsigned seq=1;
  byte unsigned body[$]; int nmsg=0;
  function automatic void addm(); be(body, m.size(), 2); foreach(m[i]) body.push_back(m[i]); m={}; nmsg++; endfunction
  function automatic void hdr(input byte t, input int loc); m={}; m.push_back(t); be(m,loc,2); be(m,0,2); be(m,0,6); endfunction
  task automatic send();
    int iplen; int sum; iplen = 20+8+20+body.size();
    q={}; be(q,48'h01005e010101,6); be(q,48'h020000000002,6); be(q,16'h0800,2);
    be(q,16'h4500,2); be(q,iplen,2); be(q,0,2); be(q,16'h4000,2); be(q,8'd64,1); be(q,8'd17,1); be(q,0,2);
    be(q,32'h0a000002,4); be(q,32'hef010101,4);
    sum=0; for(int i=14;i<34;i+=2) sum+={q[i],q[i+1]}; sum=(sum&'hffff)+(sum>>16); sum=(sum&'hffff)+(sum>>16);
    q[24]=8'((~sum)>>8); q[25]=8'(~sum);
    be(q,2000,2); be(q,3000,2); be(q,8+20+body.size(),2); be(q,0,2);
    txt(q,"SESSION001"); be(q,seq,8); be(q,nmsg,2); foreach(body[i]) q.push_back(body[i]);
    while(q.size()<60) q.push_back(0);
    foreach(q[i]) begin @(negedge rxclk); rxd=q[i]; rxv=1; sof=(i==0); eof=(i==q.size()-1); end
    @(negedge rxclk); rxv=0; eof=0; seq+=nmsg; body={}; nmsg=0; repeat(2000) @(negedge clk);
  endtask
  task automatic soup(input byte t, ref byte unsigned p[$]);
    byte unsigned f[$]; f={}; be(f,p.size()+1,2); f.push_back(t); foreach(p[i]) f.push_back(p[i]);
    foreach(f[i]) begin @(negedge clk); trx=f[i]; trxv=1; while(!trxr) @(negedge clk); end
    @(negedge clk); trxv=0; repeat(500) @(negedge clk);
  endtask
  // print every outbound SoupBinTCP packet
  always @(posedge clk) if (ttxv) begin
    tq.push_back(ttx);
    if (ttxl) begin
      if (tq[2]=="U") $display("TX OUCH %c len=%0d ref=%0d b5=%02x price=%0d", tq[3], tq.size()-3, {tq[4],tq[5],tq[6],tq[7]},
        tq.size()>8?tq[8]:8'h0, tq[3]=="O" ? {tq[25],tq[26],tq[27],tq[28]} : 0);
      else $display("TX SOUP %c len=%0d", tq[2], tq.size());
      tq={};
    end
  end
  logic [31:0] d; byte unsigned p[$];
  task show(input string tag);
    logic [31:0] b,a,inv,fl,oc,rc,er,rr;
    rdr(40,b); rdr(41,a); rdr(43,inv); rdr(46,fl); rdr(47,oc); rdr(49,rc); rdr(50,er); rdr(51,rr);
    $display("[%s] bid=%0d ask=%0d inv=%0d flags=%b orders=%0d rejects=%0d err=%h reason=%0d", tag,b,a,$signed(inv),fl[8:0],oc,rc,er,rr);
  endtask
  initial begin
    repeat(10) @(negedge clk); arst_n=1; repeat(3000) @(negedge clk);
    wrr(1,1000); wrr(2,10000); wrr(3,32'hffffffff); wrr(4,32'hff); wrr(5,100000); wrr(6,7); wrr(7,1000000);
    wrr(8,"    "); wrr(9,"TEST"); wrr(10,100); wrr(11,100); wrr(12,32'h0a000001); wrr(13,32'hef010101);
    wrr(14,{16'd2000,16'd3000}); wrr(0,32'h19b);
    repeat(200) @(negedge clk);
    p={}; txt(p,"SESSION001"); txt(p,"                   1"); soup("A",p);
    hdr("S",0); m.push_back("Q"); addm(); hdr("H",7); txt(m,"TEST    "); m.push_back("T"); m.push_back(" "); txt(m,"    "); addm();
    hdr("A",7); be(m,1,8); m.push_back("B"); be(m,500,4); txt(m,"TEST    "); be(m,1010000,4); addm();
    hdr("A",7); be(m,2,8); m.push_back("S"); be(m,300,4); txt(m,"TEST    "); be(m,1020000,4); addm();
    send(); show("book built");
    for (int r=1;r<=2;r++) begin
      p={}; p.push_back("A"); be(p,0,8); be(p,r,4); p.push_back(r==1?"B":"T"); be(p,100,4); txt(p,"TEST    ");
      be(p,r==1?1009900:1020100,8); txt(p,"0Y"); be(p,0,8); txt(p,"PNNL"); txt(p,"QUANTRTL      "); be(p,0,2);
      soup("S",p);
    end
    p={}; p.push_back("E"); be(p,0,8); be(p,1,4); be(p,40,4); be(p,1009900,8); p.push_back("A"); be(p,1,8); be(p,0,2); soup("S",p);
    show("after fill");
    hdr("A",7); be(m,3,8); m.push_back("B"); be(m,200,4); txt(m,"TEST    "); be(m,1011000,4); addm(); send(); show("better bid");
    hdr("U",7); be(m,3,8); be(m,4,8); be(m,100,4); be(m,1010500,4); addm(); hdr("X",7); be(m,1,8); be(m,100,4); addm(); send(); show("replace+cancel");
    hdr("D",7); be(m,4,8); addm(); send(); show("delete");
    seq+=5; hdr("D",7); be(m,2,8); addm(); send(); show("gap");
    // retransmit everything from the missing sequence, then re-arm
    seq=9; for(int i=0;i<6;i++) begin hdr("S",0); m.push_back("Q"); addm(); end send(); show("recovered");
    wrr(36,1); repeat(500) @(negedge clk); show("rearmed");
    // restart, then capture one packet to DDR and replay it
    wrr(0,32'h1b9); wrr(36,2); $display("next_ref after restart=%0d", dut.u_om.next_ref); wrr(29,0); wrr(30,0); repeat(3000) @(negedge clk); seq=1;
    hdr("A",7); be(m,9,8); m.push_back("B"); be(m,70,4); txt(m,"TEST    "); be(m,1005000,4); addm(); send(); repeat(2000) @(negedge clk);
    show("captured"); rdr(52,d); $display("dma head_len=%0d empty=%b", d[11:0], d[16]);
    wrr(36,2); repeat(3000) @(negedge clk); show("restarted");
    wrr(31,d[11:0]); wrr(0,32'h1d9); repeat(20) @(negedge clk); wrr(36,4); repeat(3000) @(negedge clk); show("replayed");
    $display("SIMULATION DONE"); $finish;
  end
  initial begin #3000000; $display("TIMEOUT"); $finish; end
endmodule
