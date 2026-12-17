// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_POSITION_MANAGER_H_
#define VERILATED_VTB_POSITION_MANAGER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_POSITION_MANAGER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN(__PVT__open_buy,31,0);
    VL_IN(__PVT__open_sell,31,0);
    VL_IN(__PVT__mark_px,31,0);
    VL_IN64(__PVT__inventory,39,0);
    VL_OUT64(__PVT__worst_long,39,0);
    VL_OUT64(__PVT__worst_short,39,0);
    VL_OUT64(__PVT__exposure,63,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_POSITION_MANAGER(VTB__Syms* symsp, const char* v__name);
    ~VTB_POSITION_MANAGER();
    VL_UNCOPYABLE(VTB_POSITION_MANAGER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
