// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_RISK_LIMIT_CHECKER_H_
#define VERILATED_VTB_RISK_LIMIT_CHECKER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_RISK_LIMIT_CHECKER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__start,0,0);
    VL_IN8(__PVT__data_valid,0,0);
    VL_IN8(__PVT__trading,0,0);
    VL_IN8(__PVT__inhibit,0,0);
    VL_OUT8(__PVT__done,0,0);
    VL_OUT8(__PVT__reason,3,0);
    VL_OUT8(__PVT__short_sale,0,0);
    CData/*0:0*/ __PVT__s1;
    CData/*0:0*/ __PVT__price_ok;
    VL_IN(__PVT__best_bid,31,0);
    VL_IN(__PVT__best_ask,31,0);
    VL_IN(__PVT__open_buy,31,0);
    VL_IN(__PVT__open_sell,31,0);
    IData/*31:0*/ __PVT__worst;
    VL_INW(__PVT__req,65,0,3);
    VL_INW(__PVT__cfg,170,0,6);
    VL_IN64(__PVT__inventory,39,0);
    QData/*40:0*/ __PVT__after;
    QData/*40:0*/ __PVT__mag;
    QData/*63:0*/ __PVT__notional;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_RISK_LIMIT_CHECKER(VTB__Syms* symsp, const char* v__name);
    ~VTB_RISK_LIMIT_CHECKER();
    VL_UNCOPYABLE(VTB_RISK_LIMIT_CHECKER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
