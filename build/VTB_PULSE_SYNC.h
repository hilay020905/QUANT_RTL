// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_PULSE_SYNC_H_
#define VERILATED_VTB_PULSE_SYNC_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_PULSE_SYNC final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__src_clk,0,0);
    VL_IN8(__PVT__src_rst_n,0,0);
    VL_IN8(__PVT__dst_clk,0,0);
    VL_IN8(__PVT__dst_rst_n,0,0);
    VL_IN8(__PVT__src_pulse,0,0);
    VL_OUT8(__PVT__dst_pulse,0,0);
    CData/*0:0*/ __PVT__tgl;
    CData/*2:0*/ __PVT__sync;
    CData/*2:0*/ __Vdly__sync;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_PULSE_SYNC(VTB__Syms* symsp, const char* v__name);
    ~VTB_PULSE_SYNC();
    VL_UNCOPYABLE(VTB_PULSE_SYNC);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
