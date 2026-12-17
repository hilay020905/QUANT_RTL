// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_BOOK_L2_H_
#define VERILATED_VTB_ORDER_BOOK_L2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_PRICE_LEVEL;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_BOOK_L2 final : public VerilatedModule {
  public:
    // CELLS
    VTB_PRICE_LEVEL* __PVT__u_bid;
    VTB_PRICE_LEVEL* __PVT__u_ask;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_OUT8(__PVT__busy,0,0);
    VL_IN8(__PVT__upd_valid,0,0);
    VL_OUT8(__PVT__upd_ready,0,0);
    VL_IN8(__PVT__upd_side,0,0);
    VL_IN8(__PVT__upd_sub,0,0);
    VL_IN8(__PVT__upd_cnt,0,0);
    VL_OUT8(__PVT__error,0,0);
    CData/*0:0*/ __Vcellinp__u_bid__upd_valid;
    CData/*0:0*/ __Vcellinp__u_ask__upd_valid;
    VL_IN16(__PVT__upd_idx,9,0);
    VL_IN16(__PVT__bid_rd_idx,9,0);
    VL_IN16(__PVT__ask_rd_idx,9,0);
    VL_OUT16(__PVT__bid_levels,15,0);
    VL_OUT16(__PVT__ask_levels,15,0);
    VL_IN(__PVT__upd_qty,31,0);
    VL_OUTW(__PVT__bid_occ,1023,0,32);
    VL_OUTW(__PVT__ask_occ,1023,0,32);
    VL_OUT64(__PVT__bid_rd_qty,39,0);
    VL_OUT64(__PVT__ask_rd_qty,39,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_BOOK_L2(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_BOOK_L2();
    VL_UNCOPYABLE(VTB_ORDER_BOOK_L2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
