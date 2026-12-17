// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_PRIORITY_ENCODER__F0_H_
#define VERILATED_VTB_PRIORITY_ENCODER__F0_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_PRIORITY_ENCODER__F0 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__found,0,0);
    VlWide<5>/*159:0*/ __PVT__grp_idx;
    VlWide<5>/*159:0*/ __PVT__grp_idx_c;
    CData/*4:0*/ __PVT__sel;
    CData/*4:0*/ __Vlvbound_h663d5a38__0;
    CData/*4:0*/ __Vlvbound_h663d5a38__1;
    VL_OUT16(__PVT__index,9,0);
    VL_INW(__PVT__req,1023,0,32);
    IData/*31:0*/ __PVT__grp_any;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_PRIORITY_ENCODER__F0(VTB__Syms* symsp, const char* v__name);
    ~VTB_PRIORITY_ENCODER__F0();
    VL_UNCOPYABLE(VTB_PRIORITY_ENCODER__F0);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
