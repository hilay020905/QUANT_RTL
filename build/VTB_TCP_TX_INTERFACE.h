// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_TCP_TX_INTERFACE_H_
#define VERILATED_VTB_TCP_TX_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_SKID_BUFFER__W9;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_TCP_TX_INTERFACE final : public VerilatedModule {
  public:
    // CELLS
    VTB_SKID_BUFFER__W9* __PVT__u_skid;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__connected,0,0);
    VL_OUT8(__PVT__tcp_tx_data,7,0);
    VL_OUT8(__PVT__tcp_tx_valid,0,0);
    VL_OUT8(__PVT__tcp_tx_last,0,0);
    VL_IN8(__PVT__tcp_tx_ready,0,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_TCP_TX_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_TCP_TX_INTERFACE();
    VL_UNCOPYABLE(VTB_TCP_TX_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
