// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_MANAGER_H_
#define VERILATED_VTB_ORDER_MANAGER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_MANAGER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ms_tick,0,0);
    VL_IN8(__PVT__cancel_all,0,0);
    VL_OUT8(__PVT__cmd_valid,0,0);
    VL_IN8(__PVT__cmd_ready,0,0);
    VL_IN8(__PVT__rsp_valid,0,0);
    VL_OUT8(__PVT__fill_valid,0,0);
    VL_OUT8(__PVT__fill_side,0,0);
    VL_OUT8(__PVT__reject_pulse,0,0);
    VL_OUT8(__PVT__state_error,0,0);
    CData/*1:0*/ __PVT__match;
    CData/*0:0*/ __Vdlyvset__slot__v0;
    CData/*0:0*/ __Vdly__cmd_valid;
    CData/*0:0*/ __Vdlyvset__slot__v1;
    CData/*0:0*/ __Vdlyvset__slot__v2;
    CData/*0:0*/ __Vdlyvset__slot__v3;
    CData/*0:0*/ __Vdlyvset__slot__v4;
    CData/*0:0*/ __Vdlyvset__slot__v5;
    CData/*0:0*/ __Vdlyvset__slot__v6;
    CData/*0:0*/ __Vdlyvset__slot__v7;
    CData/*0:0*/ __Vdlyvset__slot__v8;
    CData/*0:0*/ __Vdlyvset__slot__v9;
    CData/*0:0*/ __Vdlyvset__slot__v12;
    CData/*0:0*/ __Vdlyvset__slot__v13;
    CData/*0:0*/ __Vdlyvset__slot__v14;
    CData/*0:0*/ __Vdlyvset__slot__v16;
    CData/*0:0*/ __Vdlyvset__slot__v17;
    CData/*0:0*/ __Vdlyvset__slot__v19;
    CData/*0:0*/ __Vdlyvset__slot__v20;
    CData/*0:0*/ __Vdlyvset__slot__v24;
    CData/*0:0*/ __Vdlyvset__slot__v27;
    CData/*0:0*/ __Vdlyvset__slot__v28;
    CData/*0:0*/ __Vdlyvset__slot__v29;
    CData/*0:0*/ __Vdlyvset__slot__v31;
    CData/*0:0*/ __Vdlyvset__slot__v32;
    CData/*0:0*/ __Vdlyvset__slot__v34;
    CData/*0:0*/ __Vdlyvset__slot__v35;
    CData/*0:0*/ __Vdlyvset__slot__v39;
    CData/*0:0*/ __Vdlyvset__slot__v42;
    CData/*0:0*/ __Vdlyvset__slot__v43;
    VL_IN(__PVT__ref_base,31,0);
    VL_OUT(__PVT__fill_qty,31,0);
    VL_OUT(__PVT__open_buy,31,0);
    VL_OUT(__PVT__open_sell,31,0);
    VL_OUT(__PVT__order_count,31,0);
    IData/*31:0*/ __PVT__next_ref;
    IData/*31:0*/ __PVT__unnamedblk3__DOT__i;
    IData/*31:0*/ __Vfunc_open_qty__0__Vfuncout;
    IData/*31:0*/ __Vfunc_open_qty__1__Vfuncout;
    IData/*31:0*/ __Vdly__next_ref;
    IData/*31:0*/ __Vdly__order_count;
    VL_OUTW(__PVT__cmd,131,0,5);
    VL_INW(__PVT__rsp,147,0,5);
    VlUnpacked<VlWide<7>/*210:0*/, 2> __PVT__slot;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_MANAGER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_MANAGER();
    VL_UNCOPYABLE(VTB_ORDER_MANAGER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
