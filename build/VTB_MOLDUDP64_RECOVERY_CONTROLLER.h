// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MOLDUDP64_RECOVERY_CONTROLLER_H_
#define VERILATED_VTB_MOLDUDP64_RECOVERY_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MOLDUDP64_RECOVERY_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__ms_tick,0,0);
    VL_IN8(__PVT__gap,0,0);
    VL_IN8(__PVT__fatal,0,0);
    VL_IN8(__PVT__rearm,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_OUT8(__PVT__req_valid,0,0);
    VL_IN8(__PVT__req_ready,0,0);
    VL_OUT8(__PVT__data_valid,0,0);
    VL_OUT8(__PVT__trading_inhibit,0,0);
    VL_OUT8(__PVT__gap_pulse,0,0);
    VL_OUT8(__PVT__failed,0,0);
    CData/*2:0*/ __PVT__st;
    CData/*7:0*/ __PVT__timer;
    CData/*7:0*/ __PVT__retry;
    CData/*2:0*/ __Vdly__st;
    CData/*7:0*/ __Vdly__retry;
    CData/*7:0*/ __Vdly__timer;
    VL_OUT16(__PVT__req_count,15,0);
    VL_IN64(__PVT__expected_seq,63,0);
    VL_IN64(__PVT__highest_seq,63,0);
    VL_OUT64(__PVT__req_seq,63,0);
    QData/*63:0*/ __PVT__missing;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MOLDUDP64_RECOVERY_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_MOLDUDP64_RECOVERY_CONTROLLER();
    VL_UNCOPYABLE(VTB_MOLDUDP64_RECOVERY_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
