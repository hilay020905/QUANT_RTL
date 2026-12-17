// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_INVENTORY_TRACKER_H_
#define VERILATED_VTB_INVENTORY_TRACKER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_INVENTORY_TRACKER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__fill_valid,0,0);
    VL_IN8(__PVT__fill_side,0,0);
    VL_IN(__PVT__fill_qty,31,0);
    VL_OUT(__PVT__fill_count,31,0);
    VL_OUT64(__PVT__inventory,39,0);
    VL_OUT64(__PVT__bought,39,0);
    VL_OUT64(__PVT__sold,39,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_INVENTORY_TRACKER(VTB__Syms* symsp, const char* v__name);
    ~VTB_INVENTORY_TRACKER();
    VL_UNCOPYABLE(VTB_INVENTORY_TRACKER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
