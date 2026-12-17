// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_STRATEGY_CONTROLLER_H_
#define VERILATED_VTB_STRATEGY_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_STRATEGY_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__tick,0,0);
    VL_IN8(__PVT__feat_update,0,0);
    VL_IN8(__PVT__enable,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*0:0*/ __PVT__pending;
    CData/*1:0*/ __Vdly__st;
    VL_INW(__PVT__feat,300,0,10);
    VL_INW(__PVT__limits,170,0,6);
    VlWide<5>/*129:0*/ __PVT__q;
    VlWide<5>/*129:0*/ __Vdly__q;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_STRATEGY_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_STRATEGY_CONTROLLER();
    VL_UNCOPYABLE(VTB_STRATEGY_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
