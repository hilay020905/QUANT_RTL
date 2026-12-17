// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MARKET_FEATURE_ENGINE_H_
#define VERILATED_VTB_MARKET_FEATURE_ENGINE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MARKET_FEATURE_ENGINE final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__feed_valid,0,0);
    VL_IN8(__PVT__halted,0,0);
    VL_IN8(__PVT__market_open,0,0);
    VL_OUT8(__PVT__feat_update,0,0);
    VL_IN64(__PVT__inventory,39,0);
    VL_OUTW(__PVT__feat,300,0,10);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MARKET_FEATURE_ENGINE(VTB__Syms* symsp, const char* v__name);
    ~VTB_MARKET_FEATURE_ENGINE();
    VL_UNCOPYABLE(VTB_MARKET_FEATURE_ENGINE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
