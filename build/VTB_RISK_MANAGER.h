// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_RISK_MANAGER_H_
#define VERILATED_VTB_RISK_MANAGER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_INVENTORY_TRACKER;
class VTB_ORDER_VALIDATOR;
class VTB_POSITION_MANAGER;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_RISK_MANAGER final : public VerilatedModule {
  public:
    // CELLS
    VTB_INVENTORY_TRACKER* __PVT__u_inv;
    VTB_POSITION_MANAGER* __PVT__u_pos;
    VTB_ORDER_VALIDATOR* __PVT__u_val;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__data_valid,0,0);
    VL_IN8(__PVT__trading,0,0);
    VL_IN8(__PVT__ext_inhibit,0,0);
    VL_IN8(__PVT__fill_valid,0,0);
    VL_IN8(__PVT__fill_side,0,0);
    VL_OUT8(__PVT__global_inhibit,0,0);
    VL_OUT8(__PVT__rej_pulse,0,0);
    VL_OUT8(__PVT__rej_reason,3,0);
    VL_OUT8(__PVT__breach,0,0);
    CData/*0:0*/ __Vcellinp__u_val__inhibit;
    VL_IN(__PVT__best_bid,31,0);
    VL_IN(__PVT__best_ask,31,0);
    VL_IN(__PVT__mid_px,31,0);
    VL_IN(__PVT__fill_qty,31,0);
    VL_IN(__PVT__open_buy,31,0);
    VL_IN(__PVT__open_sell,31,0);
    VL_OUT(__PVT__rej_count,31,0);
    VL_OUT(__PVT__fill_count,31,0);
    VL_INW(__PVT__cfg,170,0,6);
    VL_OUT64(__PVT__inventory,39,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_RISK_MANAGER(VTB__Syms* symsp, const char* v__name);
    ~VTB_RISK_MANAGER();
    VL_UNCOPYABLE(VTB_RISK_MANAGER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
