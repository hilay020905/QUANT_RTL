// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_BOOK__B40_W2_H_
#define VERILATED_VTB_ORDER_BOOK__B40_W2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_ORDER_BOOK_L1;
class VTB_ORDER_BOOK_L2;
class VTB_ORDER_BOOK_L3__B40_W2;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_BOOK__B40_W2 final : public VerilatedModule {
  public:
    // CELLS
    VTB_ORDER_BOOK_L3__B40_W2* __PVT__u_l3;
    VTB_ORDER_BOOK_L2* __PVT__u_l2;
    VTB_ORDER_BOOK_L1* __PVT__u_l1;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ev_valid,0,0);
    VL_OUT8(__PVT__ev_ready,0,0);
    VL_OUT8(__PVT__error,0,0);
    CData/*3:0*/ __PVT__settle;
    CData/*0:0*/ __PVT__stable;
    CData/*3:0*/ __Vdly__settle;
    VL_IN(__PVT__base_price,31,0);
    VL_INW(__PVT__ev,203,0,7);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_BOOK__B40_W2(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_BOOK__B40_W2();
    VL_UNCOPYABLE(VTB_ORDER_BOOK__B40_W2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
