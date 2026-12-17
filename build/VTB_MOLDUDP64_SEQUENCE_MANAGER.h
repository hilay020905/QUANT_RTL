// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MOLDUDP64_SEQUENCE_MANAGER_H_
#define VERILATED_VTB_MOLDUDP64_SEQUENCE_MANAGER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MOLDUDP64_SEQUENCE_MANAGER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__restart,0,0);
    VL_IN8(__PVT__hdr_valid,0,0);
    VL_IN8(__PVT__msg_done,0,0);
    VL_OUT8(__PVT__verdict_valid,0,0);
    VL_OUT8(__PVT__drop_packet,0,0);
    VL_OUT8(__PVT__gap,0,0);
    VL_OUT8(__PVT__duplicate_pulse,0,0);
    VL_OUT8(__PVT__session_error,0,0);
    VL_OUT8(__PVT__end_of_session,0,0);
    CData/*0:0*/ __PVT__locked;
    CData/*0:0*/ __PVT__s1;
    CData/*0:0*/ __PVT__ahead;
    CData/*0:0*/ __Vdly__locked;
    VL_IN16(__PVT__pkt_count,15,0);
    VL_OUT16(__PVT__skip_count,15,0);
    VL_INW(__PVT__pkt_session,79,0,3);
    VL_OUTW(__PVT__session,79,0,3);
    VL_IN64(__PVT__pkt_seq,63,0);
    VL_OUT64(__PVT__expected_seq,63,0);
    VL_OUT64(__PVT__highest_seq,63,0);
    QData/*63:0*/ __PVT__pkt_end;
    QData/*63:0*/ __PVT__behind;
    QData/*63:0*/ __Vdly__expected_seq;
    QData/*63:0*/ __Vdly__highest_seq;
    QData/*63:0*/ __Vdly__behind;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MOLDUDP64_SEQUENCE_MANAGER(VTB__Syms* symsp, const char* v__name);
    ~VTB_MOLDUDP64_SEQUENCE_MANAGER();
    VL_UNCOPYABLE(VTB_MOLDUDP64_SEQUENCE_MANAGER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
