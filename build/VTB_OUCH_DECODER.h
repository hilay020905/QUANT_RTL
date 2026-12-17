// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_OUCH_DECODER_H_
#define VERILATED_VTB_OUCH_DECODER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_OUCH_DECODER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__rsp_valid,0,0);
    VL_OUT8(__PVT__malformed,0,0);
    CData/*7:0*/ __PVT__cnt;
    CData/*7:0*/ __PVT__type_r;
    CData/*7:0*/ __PVT__t;
    CData/*7:0*/ __PVT__need;
    CData/*7:0*/ __Vlvbound_hd8ff1fd4__0;
    CData/*7:0*/ __Vdly__cnt;
    VlWide<17>/*543:0*/ __PVT__sr;
    VlWide<17>/*543:0*/ __PVT__nx;
    VL_OUTW(__PVT__rsp,147,0,5);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_OUCH_DECODER(VTB__Syms* symsp, const char* v__name);
    ~VTB_OUCH_DECODER();
    VL_UNCOPYABLE(VTB_OUCH_DECODER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
