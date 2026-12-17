// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ASYNC_FIFO__WA_H_
#define VERILATED_VTB_ASYNC_FIFO__WA_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ASYNC_FIFO__Wa final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__wr_clk,0,0);
    VL_IN8(__PVT__wr_rst_n,0,0);
    VL_IN8(__PVT__rd_clk,0,0);
    VL_IN8(__PVT__rd_rst_n,0,0);
    VL_IN8(__PVT__wr_valid,0,0);
    VL_OUT8(__PVT__wr_ready,0,0);
    VL_OUT8(__PVT__rd_valid,0,0);
    VL_IN8(__PVT__rd_ready,0,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__empty;
    CData/*0:0*/ __PVT__do_wr;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    VL_IN16(__PVT__wr_data,9,0);
    VL_OUT16(__PVT__rd_data,9,0);
    SData/*9:0*/ __PVT__wbin;
    SData/*9:0*/ __PVT__wgray;
    SData/*9:0*/ __PVT__rbin;
    SData/*9:0*/ __PVT__rgray;
    SData/*9:0*/ __PVT__wbin_n;
    SData/*9:0*/ __PVT__wgray_n;
    SData/*9:0*/ __PVT__rbin_n;
    SData/*9:0*/ __PVT__rgray_n;
    SData/*9:0*/ __PVT__rg_s1;
    SData/*9:0*/ __PVT__rg_s2;
    SData/*9:0*/ __PVT__wg_s1;
    SData/*9:0*/ __PVT__wg_s2;
    SData/*8:0*/ __Vdlyvdim0__mem__v0;
    SData/*9:0*/ __Vdlyvval__mem__v0;
    VlUnpacked<SData/*9:0*/, 512> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ASYNC_FIFO__Wa(VTB__Syms* symsp, const char* v__name);
    ~VTB_ASYNC_FIFO__Wa();
    VL_UNCOPYABLE(VTB_ASYNC_FIFO__Wa);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
