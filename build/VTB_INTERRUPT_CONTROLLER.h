// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_INTERRUPT_CONTROLLER_H_
#define VERILATED_VTB_INTERRUPT_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_INTERRUPT_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__src,5,0);
    VL_IN8(__PVT__mask_we,0,0);
    VL_IN8(__PVT__clr_we,0,0);
    VL_IN8(__PVT__wdata,5,0);
    VL_OUT8(__PVT__status,5,0);
    VL_OUT8(__PVT__irq,0,0);
    CData/*5:0*/ __PVT__prev;
    CData/*5:0*/ __PVT__mask;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_INTERRUPT_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_INTERRUPT_CONTROLLER();
    VL_UNCOPYABLE(VTB_INTERRUPT_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
