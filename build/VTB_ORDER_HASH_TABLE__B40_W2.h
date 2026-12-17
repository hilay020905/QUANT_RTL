// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_HASH_TABLE__B40_W2_H_
#define VERILATED_VTB_ORDER_HASH_TABLE__B40_W2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_HASH_TABLE__B40_W2 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_OUT8(__PVT__busy,0,0);
    VL_IN8(__PVT__lk_start,0,0);
    VL_OUT8(__PVT__lk_done,0,0);
    VL_OUT8(__PVT__hit,0,0);
    VL_OUT8(__PVT__has_free,0,0);
    VL_OUT8(__PVT__slot,6,0);
    VL_IN8(__PVT__ins,0,0);
    VL_IN8(__PVT__del,0,0);
    CData/*5:0*/ __PVT__bucket;
    CData/*5:0*/ __PVT__sweep;
    CData/*5:0*/ __PVT__addr;
    CData/*0:0*/ __PVT__sweeping;
    CData/*0:0*/ __PVT__rd_d;
    CData/*1:0*/ __PVT__we;
    CData/*1:0*/ __PVT__vld_q;
    CData/*0:0*/ __PVT__hit_way;
    CData/*0:0*/ __PVT__free_way;
    CData/*0:0*/ __PVT__hit_c;
    CData/*0:0*/ __PVT__free_c;
    CData/*0:0*/ __VdfgTmp_h78e4d71b__0;
    CData/*0:0*/ __Vdly__sweeping;
    VL_IN64(__PVT__key,63,0);
    VlWide<4>/*127:0*/ __PVT__key_q;
    VlUnpacked<VlWide<3>/*64:0*/, 64> __PVT__g_way__BRA__0__KET____DOT__mem;
    VlUnpacked<VlWide<3>/*64:0*/, 64> __PVT__g_way__BRA__1__KET____DOT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_HASH_TABLE__B40_W2(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_HASH_TABLE__B40_W2();
    VL_UNCOPYABLE(VTB_ORDER_HASH_TABLE__B40_W2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
