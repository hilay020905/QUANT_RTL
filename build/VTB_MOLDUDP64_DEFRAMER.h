// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MOLDUDP64_DEFRAMER_H_
#define VERILATED_VTB_MOLDUDP64_DEFRAMER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MOLDUDP64_DEFRAMER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__hdr_valid,0,0);
    VL_IN8(__PVT__verdict_valid,0,0);
    VL_IN8(__PVT__drop_packet,0,0);
    VL_OUT8(__PVT__msg_done,0,0);
    VL_OUT8(__PVT__malformed,0,0);
    CData/*2:0*/ __PVT__st;
    CData/*4:0*/ __PVT__cnt;
    CData/*0:0*/ __PVT__fire;
    CData/*0:0*/ __PVT__skipping;
    CData/*0:0*/ __PVT__end_msg;
    CData/*0:0*/ __PVT__ended;
    CData/*0:0*/ __Vdly__hdr_valid;
    CData/*0:0*/ __Vdly__msg_done;
    CData/*2:0*/ __Vdly__st;
    CData/*4:0*/ __Vdly__cnt;
    VL_OUT16(__PVT__msg_count,15,0);
    VL_IN16(__PVT__skip_count,15,0);
    SData/*15:0*/ __PVT__len;
    SData/*15:0*/ __PVT__remain;
    SData/*15:0*/ __PVT__skip;
    SData/*15:0*/ __PVT__left;
    SData/*15:0*/ __Vdly__remain;
    SData/*15:0*/ __Vdly__left;
    SData/*15:0*/ __Vdly__msg_count;
    VL_OUTW(__PVT__session,79,0,3);
    VlWide<3>/*79:0*/ __Vdly__session;
    VL_OUT64(__PVT__seq,63,0);
    QData/*63:0*/ __Vdly__seq;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MOLDUDP64_DEFRAMER(VTB__Syms* symsp, const char* v__name);
    ~VTB_MOLDUDP64_DEFRAMER();
    VL_UNCOPYABLE(VTB_MOLDUDP64_DEFRAMER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
