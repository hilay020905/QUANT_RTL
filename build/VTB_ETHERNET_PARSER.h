// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ETHERNET_PARSER_H_
#define VERILATED_VTB_ETHERNET_PARSER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ETHERNET_PARSER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__promiscuous,0,0);
    CData/*3:0*/ __PVT__cnt;
    CData/*0:0*/ __PVT__payload;
    CData/*0:0*/ __PVT__accept;
    VL_OUT16(__PVT__ethertype,15,0);
    VL_IN64(__PVT__local_mac,47,0);
    VL_OUT64(__PVT__dst_mac,47,0);
    VL_OUT64(__PVT__src_mac,47,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ETHERNET_PARSER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ETHERNET_PARSER();
    VL_UNCOPYABLE(VTB_ETHERNET_PARSER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
