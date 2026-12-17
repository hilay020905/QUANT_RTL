// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_CLOCK_RESET_MANAGER__UZ1_H_
#define VERILATED_VTB_CLOCK_RESET_MANAGER__UZ1_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_RESET_SYNC;
class VTB_RESET_SYNC__S8;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_CLOCK_RESET_MANAGER__Uz1 final : public VerilatedModule {
  public:
    // CELLS
    VTB_RESET_SYNC* __PVT__u_rx;
    VTB_RESET_SYNC* __PVT__u_tx;
    VTB_RESET_SYNC__S8* __PVT__u_core;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_in,0,0);
    CData/*0:0*/ __PVT__rx_i;
    CData/*0:0*/ __PVT__tx_i;
    VL_IN8(__PVT__arst_n,0,0);
    VL_IN8(__PVT__mac_rx_clk,0,0);
    VL_IN8(__PVT__mac_tx_clk,0,0);
    VL_OUT8(__PVT__core_clk,0,0);
    VL_OUT8(__PVT__core_rst_n,0,0);
    VL_OUT8(__PVT__rx_rst_n,0,0);
    VL_OUT8(__PVT__tx_rst_n,0,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_CLOCK_RESET_MANAGER__Uz1(VTB__Syms* symsp, const char* v__name);
    ~VTB_CLOCK_RESET_MANAGER__Uz1();
    VL_UNCOPYABLE(VTB_CLOCK_RESET_MANAGER__Uz1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
