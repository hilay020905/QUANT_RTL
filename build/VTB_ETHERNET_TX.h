// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ETHERNET_TX_H_
#define VERILATED_VTB_ETHERNET_TX_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ETHERNET_TX final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__req_valid,0,0);
    VL_OUT8(__PVT__req_ready,0,0);
    VL_OUT8(__PVT__word_valid,0,0);
    VL_IN8(__PVT__word_ready,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*5:0*/ __PVT__idx;
    CData/*5:0*/ __Vdly__idx;
    CData/*1:0*/ __Vdly__st;
    VL_IN16(__PVT__count,15,0);
    VL_IN16(__PVT__local_port,15,0);
    VL_IN16(__PVT__server_port,15,0);
    VL_OUT16(__PVT__word,8,0);
    SData/*15:0*/ __PVT__csum;
    VL_INW(__PVT__session,79,0,3);
    VL_IN(__PVT__local_ip,31,0);
    VL_IN(__PVT__server_ip,31,0);
    VlWide<16>/*495:0*/ __PVT__frame;
    IData/*19:0*/ __PVT__sum;
    VlWide<16>/*495:0*/ __Vdly__frame;
    VL_IN64(__PVT__seq,63,0);
    VL_IN64(__PVT__local_mac,47,0);
    VL_IN64(__PVT__server_mac,47,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ETHERNET_TX(VTB__Syms* symsp, const char* v__name);
    ~VTB_ETHERNET_TX();
    VL_UNCOPYABLE(VTB_ETHERNET_TX);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
