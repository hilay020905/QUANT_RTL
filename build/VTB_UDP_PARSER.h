// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_UDP_PARSER_H_
#define VERILATED_VTB_UDP_PARSER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_UDP_PARSER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__err_pulse,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*0:0*/ __PVT__last_byte;
    CData/*1:0*/ __Vdly__st;
    VL_IN16(__PVT__local_port,15,0);
    VL_OUT16(__PVT__src_port,15,0);
    VL_OUT16(__PVT__dst_port,15,0);
    VL_OUT16(__PVT__udp_len,15,0);
    VL_OUT16(__PVT__udp_checksum,15,0);
    SData/*15:0*/ __PVT__cnt;
    SData/*15:0*/ __Vdly__cnt;
    SData/*15:0*/ __Vdly__udp_len;
    SData/*15:0*/ __Vdly__dst_port;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_UDP_PARSER(VTB__Syms* symsp, const char* v__name);
    ~VTB_UDP_PARSER();
    VL_UNCOPYABLE(VTB_UDP_PARSER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
