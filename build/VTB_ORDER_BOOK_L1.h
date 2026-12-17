// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_BOOK_L1_H_
#define VERILATED_VTB_ORDER_BOOK_L1_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_PRIORITY_ENCODER;
class VTB_PRIORITY_ENCODER__F0;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_BOOK_L1 final : public VerilatedModule {
  public:
    // CELLS
    VTB_PRIORITY_ENCODER* __PVT__u_bid;
    VTB_PRIORITY_ENCODER__F0* __PVT__u_ask;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN16(__PVT__bid_levels,15,0);
    VL_IN16(__PVT__ask_levels,15,0);
    VL_OUT16(__PVT__bid_idx,9,0);
    VL_OUT16(__PVT__ask_idx,9,0);
    VL_IN(__PVT__base_price,31,0);
    VL_INW(__PVT__bid_occ,1023,0,32);
    VL_INW(__PVT__ask_occ,1023,0,32);
    IData/*31:0*/ __PVT__bpx;
    IData/*31:0*/ __PVT__apx;
    VL_IN64(__PVT__bid_qty,39,0);
    VL_IN64(__PVT__ask_qty,39,0);
    VL_OUTW(__PVT__state,225,0,8);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_BOOK_L1(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_BOOK_L1();
    VL_UNCOPYABLE(VTB_ORDER_BOOK_L1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
