// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_SYNC_FIFO__W40_D200_H_
#define VERILATED_VTB_SYNC_FIFO__W40_D200_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_SYNC_FIFO__W40_D200 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__wr_valid,0,0);
    VL_OUT8(__PVT__wr_ready,0,0);
    VL_OUT8(__PVT__rd_valid,0,0);
    VL_IN8(__PVT__rd_ready,0,0);
    CData/*0:0*/ __PVT__wr;
    CData/*0:0*/ __PVT__rd;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    VL_OUT16(__PVT__level,9,0);
    SData/*9:0*/ __PVT__wp;
    SData/*9:0*/ __PVT__rp;
    SData/*8:0*/ __Vdlyvdim0__mem__v0;
    SData/*9:0*/ __Vdly__wp;
    SData/*9:0*/ __Vdly__rp;
    VL_IN64(__PVT__wr_data,63,0);
    VL_OUT64(__PVT__rd_data,63,0);
    QData/*63:0*/ __Vdlyvval__mem__v0;
    VlUnpacked<QData/*63:0*/, 512> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_SYNC_FIFO__W40_D200(VTB__Syms* symsp, const char* v__name);
    ~VTB_SYNC_FIFO__W40_D200();
    VL_UNCOPYABLE(VTB_SYNC_FIFO__W40_D200);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
