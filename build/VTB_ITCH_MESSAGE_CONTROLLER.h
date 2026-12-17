// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ITCH_MESSAGE_CONTROLLER_H_
#define VERILATED_VTB_ITCH_MESSAGE_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_SYNC_FIFO__Wcc_D20;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ITCH_MESSAGE_CONTROLLER final : public VerilatedModule {
  public:
    // CELLS
    VTB_SYNC_FIFO__Wcc_D20* __PVT__u_q;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ev_relevant,0,0);
    VL_IN8(__PVT__ev_system,0,0);
    VL_IN8(__PVT__ev_valid,0,0);
    VL_OUT8(__PVT__ev_ready,0,0);
    VL_OUT8(__PVT__book_ev_valid,0,0);
    VL_IN8(__PVT__book_ev_ready,0,0);
    VL_OUT8(__PVT__halted,0,0);
    VL_OUT8(__PVT__market_open,0,0);
    VL_OUT8(__PVT__fifo_busy,0,0);
    CData/*0:0*/ __PVT__to_book;
    VL_IN16(__PVT__stock_locate,15,0);
    VL_IN16(__PVT__ev_locate,15,0);
    VL_INW(__PVT__ev,203,0,7);
    VL_OUTW(__PVT__book_ev,203,0,7);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ITCH_MESSAGE_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ITCH_MESSAGE_CONTROLLER();
    VL_UNCOPYABLE(VTB_ITCH_MESSAGE_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
