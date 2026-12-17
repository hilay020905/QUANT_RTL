// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_OUCH_ENCODER_H_
#define VERILATED_VTB_OUCH_ENCODER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_OUCH_ENCODER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__cmd_valid,0,0);
    VL_OUT8(__PVT__cmd_ready,0,0);
    VL_OUT8(__PVT__field_error,0,0);
    CData/*5:0*/ __PVT__left;
    CData/*0:0*/ __PVT__ok;
    CData/*5:0*/ __Vdly__left;
    VL_OUT16(__PVT__msg_len,15,0);
    VlWide<12>/*375:0*/ __PVT__sr;
    VlWide<12>/*375:0*/ __Vdly__sr;
    VL_INW(__PVT__cmd,131,0,5);
    VL_IN64(__PVT__symbol,63,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_OUCH_ENCODER(VTB__Syms* symsp, const char* v__name);
    ~VTB_OUCH_ENCODER();
    VL_UNCOPYABLE(VTB_OUCH_ENCODER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
