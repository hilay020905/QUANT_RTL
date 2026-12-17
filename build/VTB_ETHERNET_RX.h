// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ETHERNET_RX_H_
#define VERILATED_VTB_ETHERNET_RX_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ETHERNET_RX final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__data,7,0);
    VL_IN8(__PVT__valid,0,0);
    VL_IN8(__PVT__sof,0,0);
    VL_IN8(__PVT__eof,0,0);
    VL_IN8(__PVT__err,0,0);
    VL_OUT8(__PVT__wr_valid,0,0);
    VL_IN8(__PVT__wr_ready,0,0);
    VL_OUT8(__PVT__overflow_pulse,0,0);
    CData/*0:0*/ __PVT__in_frame;
    CData/*0:0*/ __PVT__lost;
    CData/*0:0*/ __PVT__term;
    CData/*0:0*/ __Vdly__lost;
    CData/*0:0*/ __Vdly__term;
    VL_OUT16(__PVT__wr_word,9,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ETHERNET_RX(VTB__Syms* symsp, const char* v__name);
    ~VTB_ETHERNET_RX();
    VL_UNCOPYABLE(VTB_ETHERNET_RX);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
