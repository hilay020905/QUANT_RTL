// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_VALIDATOR_H_
#define VERILATED_VTB_ORDER_VALIDATOR_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_RISK_LIMIT_CHECKER;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_VALIDATOR final : public VerilatedModule {
  public:
    // CELLS
    VTB_RISK_LIMIT_CHECKER* __PVT__u_chk;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__data_valid,0,0);
    VL_IN8(__PVT__trading,0,0);
    VL_IN8(__PVT__inhibit,0,0);
    VL_OUT8(__PVT__rej_pulse,0,0);
    VL_OUT8(__PVT__rej_reason,3,0);
    CData/*2:0*/ __PVT__st;
    CData/*2:0*/ __Vdly__st;
    VL_IN(__PVT__best_bid,31,0);
    VL_IN(__PVT__best_ask,31,0);
    VL_IN(__PVT__open_buy,31,0);
    VL_IN(__PVT__open_sell,31,0);
    VL_INW(__PVT__cfg,170,0,6);
    VL_IN64(__PVT__inventory,39,0);
    VlWide<3>/*65:0*/ __PVT__r;
    VlWide<3>/*65:0*/ __Vdly__r;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_VALIDATOR(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_VALIDATOR();
    VL_UNCOPYABLE(VTB_ORDER_VALIDATOR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
