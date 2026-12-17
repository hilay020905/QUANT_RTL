// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_TB_H_
#define VERILATED_VTB_TB_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_TOP__U0_C7d0_B40_W2;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_TB final : public VerilatedModule {
  public:
    // CELLS
    VTB_TOP__U0_C7d0_B40_W2* __PVT__dut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__clk;
    CData/*0:0*/ __PVT__rxclk;
    CData/*0:0*/ __PVT__arst_n;
    CData/*7:0*/ __PVT__rxd;
    CData/*0:0*/ __PVT__rxv;
    CData/*0:0*/ __PVT__sof;
    CData/*0:0*/ __PVT__eof;
    CData/*7:0*/ __PVT__awaddr;
    CData/*7:0*/ __PVT__araddr;
    CData/*0:0*/ __PVT__awv;
    CData/*0:0*/ __PVT__wv;
    CData/*0:0*/ __PVT__arv;
    CData/*7:0*/ __PVT__trx;
    CData/*0:0*/ __PVT__trxv;
    CData/*0:0*/ __PVT__mbv;
    CData/*0:0*/ __PVT__mrv;
    CData/*0:0*/ __PVT__mrl;
    IData/*31:0*/ __PVT__wdata;
    IData/*31:0*/ __PVT__wp;
    IData/*31:0*/ __PVT__rp;
    IData/*31:0*/ __PVT__rn;
    IData/*31:0*/ __PVT__nmsg;
    IData/*31:0*/ __PVT__d;
    IData/*31:0*/ __PVT__unnamedblk1__DOT__sum;
    IData/*31:0*/ __Vtask_rdr__360__d;
    QData/*63:0*/ __PVT__mrd;
    QData/*63:0*/ __PVT__seq;
    VlUnpacked<QData/*63:0*/, 4096> __PVT__ram;
    VlQueue<CData/*7:0*/> __PVT__mt;
    VlQueue<CData/*7:0*/> __PVT__q;
    VlQueue<CData/*7:0*/> __PVT__m;
    VlQueue<CData/*7:0*/> __PVT__tq;
    VlQueue<CData/*7:0*/> __PVT__body;
    VlQueue<CData/*7:0*/> __PVT__p;
    std::string __Vtask_show__359__tag;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_TB(VTB__Syms* symsp, const char* v__name);
    ~VTB_TB();
    VL_UNCOPYABLE(VTB_TB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
