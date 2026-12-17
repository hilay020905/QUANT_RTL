// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ITCH_DECODER_H_
#define VERILATED_VTB_ITCH_DECODER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ITCH_DECODER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__msg_type,7,0);
    VL_IN8(__PVT__msg_valid,0,0);
    VL_OUT8(__PVT__msg_ready,0,0);
    VL_OUT8(__PVT__ev_relevant,0,0);
    VL_OUT8(__PVT__ev_system,0,0);
    VL_OUT8(__PVT__ev_valid,0,0);
    VL_IN8(__PVT__ev_ready,0,0);
    CData/*0:0*/ __PVT__rel;
    VL_OUT16(__PVT__ev_locate,15,0);
    VL_INW(__PVT__msg_buf,399,0,13);
    VL_OUTW(__PVT__ev,203,0,7);
    VlWide<7>/*203:0*/ __PVT__c;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ITCH_DECODER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ITCH_DECODER();
    VL_UNCOPYABLE(VTB_ITCH_DECODER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
