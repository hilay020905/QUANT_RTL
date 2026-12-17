// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_ENTRY_MEMORY__A7_D4D_H_
#define VERILATED_VTB_ORDER_ENTRY_MEMORY__A7_D4D_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_ENTRY_MEMORY__A7_D4d final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__we,0,0);
    VL_IN8(__PVT__addr,6,0);
    CData/*6:0*/ __Vdlyvdim0__mem__v0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    VL_INW(__PVT__wdata,76,0,3);
    VL_OUTW(__PVT__rdata,76,0,3);
    VlWide<3>/*76:0*/ __Vdlyvval__mem__v0;
    VlUnpacked<VlWide<3>/*76:0*/, 128> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_ENTRY_MEMORY__A7_D4d(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_ENTRY_MEMORY__A7_D4d();
    VL_UNCOPYABLE(VTB_ORDER_ENTRY_MEMORY__A7_D4d);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
