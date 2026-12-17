// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_PRICE_LEVEL_H_
#define VERILATED_VTB_PRICE_LEVEL_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_PRICE_LEVEL final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_OUT8(__PVT__busy,0,0);
    VL_IN8(__PVT__upd_valid,0,0);
    VL_IN8(__PVT__upd_sub,0,0);
    VL_IN8(__PVT__upd_cnt,0,0);
    VL_OUT8(__PVT__error,0,0);
    CData/*1:0*/ __PVT__st;
    CData/*0:0*/ __PVT__sub;
    CData/*0:0*/ __PVT__cnt_en;
    CData/*1:0*/ __Vdly__st;
    CData/*0:0*/ __Vdly__sub;
    CData/*0:0*/ __Vdly__cnt_en;
    VL_IN16(__PVT__upd_idx,9,0);
    VL_IN16(__PVT__rd_idx,9,0);
    VL_OUT16(__PVT__num_levels,15,0);
    SData/*9:0*/ __PVT__idx;
    SData/*9:0*/ __PVT__sweep;
    SData/*15:0*/ __PVT__cnt;
    SData/*15:0*/ __PVT__cnt_n;
    SData/*9:0*/ __Vdly__sweep;
    SData/*15:0*/ __Vdly__num_levels;
    SData/*9:0*/ __Vdly__idx;
    VL_IN(__PVT__upd_qty,31,0);
    VL_OUTW(__PVT__occupied,1023,0,32);
    IData/*31:0*/ __PVT__q;
    IData/*31:0*/ __Vdly__q;
    VL_OUT64(__PVT__rd_qty,39,0);
    QData/*39:0*/ __PVT__agg;
    VlUnpacked<QData/*55:0*/, 1024> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_PRICE_LEVEL(VTB__Syms* symsp, const char* v__name);
    ~VTB_PRICE_LEVEL();
    VL_UNCOPYABLE(VTB_PRICE_LEVEL);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
