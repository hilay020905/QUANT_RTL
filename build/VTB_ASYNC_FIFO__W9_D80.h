// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ASYNC_FIFO__W9_D80_H_
#define VERILATED_VTB_ASYNC_FIFO__W9_D80_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ASYNC_FIFO__W9_D80 final : public VerilatedModule {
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
    CData/*7:0*/ __PVT__wbin;
    CData/*7:0*/ __PVT__wgray;
    CData/*7:0*/ __PVT__rbin;
    CData/*7:0*/ __PVT__rgray;
    CData/*7:0*/ __PVT__wbin_n;
    CData/*7:0*/ __PVT__wgray_n;
    CData/*7:0*/ __PVT__rbin_n;
    CData/*7:0*/ __PVT__rgray_n;
    CData/*7:0*/ __PVT__rg_s1;
    CData/*7:0*/ __PVT__rg_s2;
    CData/*7:0*/ __PVT__wg_s1;
    CData/*7:0*/ __PVT__wg_s2;
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__empty;
    CData/*0:0*/ __PVT__do_wr;
    CData/*0:0*/ __PVT__do_rd;
    CData/*6:0*/ __Vdlyvdim0__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    VL_IN16(__PVT__wr_data,8,0);
    VL_OUT16(__PVT__rd_data,8,0);
    SData/*8:0*/ __Vdlyvval__mem__v0;
    VlUnpacked<SData/*8:0*/, 128> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ASYNC_FIFO__W9_D80(VTB__Syms* symsp, const char* v__name);
    ~VTB_ASYNC_FIFO__W9_D80();
    VL_UNCOPYABLE(VTB_ASYNC_FIFO__W9_D80);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
