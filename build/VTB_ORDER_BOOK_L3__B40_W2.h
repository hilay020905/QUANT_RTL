// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_BOOK_L3__B40_W2_H_
#define VERILATED_VTB_ORDER_BOOK_L3__B40_W2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_ORDER_ENTRY_MEMORY__A7_D4d;
class VTB_ORDER_HASH_TABLE__B40_W2;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_BOOK_L3__B40_W2 final : public VerilatedModule {
  public:
    // CELLS
    VTB_ORDER_HASH_TABLE__B40_W2* __PVT__u_hash;
    VTB_ORDER_ENTRY_MEMORY__A7_D4d* __PVT__u_entry;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ev_valid,0,0);
    VL_OUT8(__PVT__ev_ready,0,0);
    VL_OUT8(__PVT__busy,0,0);
    VL_OUT8(__PVT__lvl_valid,0,0);
    VL_IN8(__PVT__lvl_ready,0,0);
    VL_OUT8(__PVT__lvl_side,0,0);
    VL_OUT8(__PVT__lvl_sub,0,0);
    VL_OUT8(__PVT__lvl_cnt,0,0);
    VL_OUT8(__PVT__better_outside,0,0);
    VL_OUT8(__PVT__err_unknown,0,0);
    VL_OUT8(__PVT__err_dup,0,0);
    VL_OUT8(__PVT__err_full,0,0);
    VL_OUT8(__PVT__err_qty,0,0);
    VL_OUT8(__PVT__err_tick,0,0);
    CData/*3:0*/ __PVT__st;
    CData/*0:0*/ __PVT__lk_start;
    CData/*0:0*/ __PVT__repl;
    CData/*0:0*/ __PVT__below;
    CData/*0:0*/ __PVT__above;
    CData/*3:0*/ __Vdly__st;
    CData/*0:0*/ __Vdly__lk_start;
    CData/*0:0*/ __Vdly__repl;
    VL_OUT16(__PVT__lvl_idx,9,0);
    VL_IN(__PVT__base_price,31,0);
    VL_OUT(__PVT__lvl_qty,31,0);
    IData/*31:0*/ __PVT__offset;
    IData/*31:0*/ __PVT__bid_out;
    IData/*31:0*/ __PVT__ask_out;
    IData/*31:0*/ __PVT__dec;
    IData/*31:0*/ __PVT__left;
    IData/*31:0*/ __Vdly__bid_out;
    IData/*31:0*/ __Vdly__ask_out;
    VL_INW(__PVT__ev,203,0,7);
    VlWide<7>/*203:0*/ __PVT__e;
    VlWide<3>/*76:0*/ __PVT__cur;
    VlWide<3>/*76:0*/ __PVT__wr;
    QData/*63:0*/ __PVT__key;
    QData/*63:0*/ __PVT__prod;
    VlWide<7>/*203:0*/ __Vdly__e;
    VlWide<3>/*76:0*/ __Vdly__cur;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_BOOK_L3__B40_W2(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_BOOK_L3__B40_W2();
    VL_UNCOPYABLE(VTB_ORDER_BOOK_L3__B40_W2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
