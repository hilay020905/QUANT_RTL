// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ITCH_PARSER_H_
#define VERILATED_VTB_ITCH_PARSER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ITCH_PARSER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__msg_type,7,0);
    VL_OUT8(__PVT__msg_valid,0,0);
    VL_IN8(__PVT__msg_ready,0,0);
    VL_OUT8(__PVT__malformed,0,0);
    VL_OUT8(__PVT__unsupported,0,0);
    CData/*5:0*/ __PVT__cnt;
    CData/*7:0*/ __PVT__type_r;
    CData/*7:0*/ __PVT__type_now;
    CData/*0:0*/ __PVT__over;
    CData/*0:0*/ __PVT__fire;
    CData/*0:0*/ __PVT__len_ok;
    CData/*7:0*/ __Vlvbound_hc4d01e19__0;
    CData/*5:0*/ __Vfunc_itch_len__0__Vfuncout;
    CData/*7:0*/ __Vfunc_itch_len__0__t;
    CData/*5:0*/ __Vdly__cnt;
    VL_OUTW(__PVT__msg_buf,399,0,13);
    VlWide<13>/*399:0*/ __PVT__shreg;
    VlWide<13>/*399:0*/ __PVT__next;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ITCH_PARSER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ITCH_PARSER();
    VL_UNCOPYABLE(VTB_ITCH_PARSER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
