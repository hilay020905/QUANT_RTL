// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_TCP_RX_INTERFACE_H_
#define VERILATED_VTB_TCP_RX_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_TCP_RX_INTERFACE final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__connected,0,0);
    VL_OUT8(__PVT__pkt_type,7,0);
    VL_OUT8(__PVT__pkt_start,0,0);
    VL_OUT8(__PVT__frame_error,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*1:0*/ __Vdly__st;
    VL_OUT16(__PVT__offset,15,0);
    SData/*15:0*/ __PVT__len;
    SData/*15:0*/ __PVT__left;
    SData/*15:0*/ __Vdly__left;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_TCP_RX_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_TCP_RX_INTERFACE();
    VL_UNCOPYABLE(VTB_TCP_RX_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
