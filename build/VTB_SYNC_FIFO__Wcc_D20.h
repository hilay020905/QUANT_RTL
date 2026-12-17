// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_SYNC_FIFO__WCC_D20_H_
#define VERILATED_VTB_SYNC_FIFO__WCC_D20_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_SYNC_FIFO__Wcc_D20 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__wr_valid,0,0);
    VL_OUT8(__PVT__wr_ready,0,0);
    VL_OUT8(__PVT__rd_valid,0,0);
    VL_IN8(__PVT__rd_ready,0,0);
    VL_OUT8(__PVT__level,5,0);
    CData/*5:0*/ __PVT__wp;
    CData/*5:0*/ __PVT__rp;
    CData/*0:0*/ __PVT__wr;
    CData/*0:0*/ __PVT__rd;
    CData/*4:0*/ __Vdlyvdim0__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    CData/*5:0*/ __Vdly__wp;
    CData/*5:0*/ __Vdly__rp;
    VL_INW(__PVT__wr_data,203,0,7);
    VL_OUTW(__PVT__rd_data,203,0,7);
    VlWide<7>/*203:0*/ __Vdlyvval__mem__v0;
    VlUnpacked<VlWide<7>/*203:0*/, 32> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_SYNC_FIFO__Wcc_D20(VTB__Syms* symsp, const char* v__name);
    ~VTB_SYNC_FIFO__Wcc_D20();
    VL_UNCOPYABLE(VTB_SYNC_FIFO__Wcc_D20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
