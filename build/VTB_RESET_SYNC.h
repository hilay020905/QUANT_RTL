// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_RESET_SYNC_H_
#define VERILATED_VTB_RESET_SYNC_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_RESET_SYNC final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__arst_n,0,0);
    VL_OUT8(__PVT__rst_n,0,0);
    CData/*2:0*/ __PVT__sr;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_RESET_SYNC(VTB__Syms* symsp, const char* v__name);
    ~VTB_RESET_SYNC();
    VL_UNCOPYABLE(VTB_RESET_SYNC);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
