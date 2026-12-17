// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_TCP_INTERFACE_H_
#define VERILATED_VTB_TCP_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_AXI_STREAM_IF;
class VTB_SKID_BUFFER;
class VTB_TCP_TX_INTERFACE;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_TCP_INTERFACE final : public VerilatedModule {
  public:
    // CELLS
    VTB_SKID_BUFFER* __PVT__u_rx;
    VTB_AXI_STREAM_IF* __PVT__tx_leg;
    VTB_TCP_TX_INTERFACE* __PVT__u_tx;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__enable,0,0);
    VL_OUT8(__PVT__tcp_open_req,0,0);
    VL_IN8(__PVT__tcp_established,0,0);
    VL_OUT8(__PVT__connected,0,0);
    VL_IN8(__PVT__tcp_rx_data,7,0);
    VL_IN8(__PVT__tcp_rx_valid,0,0);
    VL_OUT8(__PVT__tcp_rx_ready,0,0);
    VL_OUT8(__PVT__tcp_tx_data,7,0);
    VL_OUT8(__PVT__tcp_tx_valid,0,0);
    VL_OUT8(__PVT__tcp_tx_last,0,0);
    VL_IN8(__PVT__tcp_tx_ready,0,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_TCP_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_TCP_INTERFACE();
    VL_UNCOPYABLE(VTB_TCP_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
