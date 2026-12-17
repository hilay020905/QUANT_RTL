// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_CLOCK_ENABLE__D7D0_H_
#define VERILATED_VTB_CLOCK_ENABLE__D7D0_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_CLOCK_ENABLE__D7d0 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__ce,0,0);
    SData/*10:0*/ __PVT__cnt;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_CLOCK_ENABLE__D7d0(VTB__Syms* symsp, const char* v__name);
    ~VTB_CLOCK_ENABLE__D7d0();
    VL_UNCOPYABLE(VTB_CLOCK_ENABLE__D7d0);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
