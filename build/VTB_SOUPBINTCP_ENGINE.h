// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_SOUPBINTCP_ENGINE_H_
#define VERILATED_VTB_SOUPBINTCP_ENGINE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_SOUPBINTCP_ENGINE final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ms_tick,0,0);
    VL_IN8(__PVT__connected,0,0);
    VL_IN8(__PVT__rx_type,7,0);
    VL_IN8(__PVT__rx_start,0,0);
    VL_OUT8(__PVT__logged_in,0,0);
    VL_OUT8(__PVT__session_fault,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*1:0*/ __PVT__ts;
    CData/*5:0*/ __PVT__hdr_left;
    CData/*0:0*/ __PVT__then_app;
    CData/*0:0*/ __PVT__login_sent;
    VlWide<3>/*79:0*/ __PVT__seq_bcd;
    CData/*0:0*/ __PVT__unnamedblk3__DOT__carry;
    CData/*3:0*/ __Vlvbound_hc456e766__0;
    CData/*1:0*/ __Vdly__ts;
    VL_IN16(__PVT__app_len,15,0);
    VL_IN16(__PVT__rx_offset,15,0);
    SData/*10:0*/ __PVT__idle_tx;
    SData/*13:0*/ __PVT__idle_rx;
    VL_INW(__PVT__password,79,0,3);
    VL_INW(__PVT__req_session,79,0,3);
    VlWide<13>/*391:0*/ __PVT__hdr;
    VlWide<5>/*159:0*/ __PVT__seq_ascii;
    VlWide<13>/*391:0*/ __Vdly__hdr;
    VL_IN64(__PVT__username,47,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_SOUPBINTCP_ENGINE(VTB__Syms* symsp, const char* v__name);
    ~VTB_SOUPBINTCP_ENGINE();
    VL_UNCOPYABLE(VTB_SOUPBINTCP_ENGINE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
