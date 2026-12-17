// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ETHERNET_MAC_INTERFACE_H_
#define VERILATED_VTB_ETHERNET_MAC_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_SKID_BUFFER__W9;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ETHERNET_MAC_INTERFACE final : public VerilatedModule {
  public:
    // CELLS
    VTB_SKID_BUFFER__W9* __PVT__u_tx;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__rx_clk,0,0);
    VL_IN8(__PVT__rx_rst_n,0,0);
    VL_IN8(__PVT__mac_rx_data,7,0);
    VL_IN8(__PVT__mac_rx_valid,0,0);
    VL_IN8(__PVT__mac_rx_sof,0,0);
    VL_IN8(__PVT__mac_rx_eof,0,0);
    VL_IN8(__PVT__mac_rx_err,0,0);
    VL_OUT8(__PVT__rx_data,7,0);
    VL_OUT8(__PVT__rx_valid,0,0);
    VL_OUT8(__PVT__rx_sof,0,0);
    VL_OUT8(__PVT__rx_eof,0,0);
    VL_OUT8(__PVT__rx_err,0,0);
    VL_IN8(__PVT__tx_clk,0,0);
    VL_IN8(__PVT__tx_rst_n,0,0);
    VL_IN8(__PVT__tx_word_valid,0,0);
    VL_OUT8(__PVT__tx_word_ready,0,0);
    VL_OUT8(__PVT__mac_tx_data,7,0);
    VL_OUT8(__PVT__mac_tx_valid,0,0);
    VL_OUT8(__PVT__mac_tx_last,0,0);
    VL_IN8(__PVT__mac_tx_ready,0,0);
    VL_IN16(__PVT__tx_word,8,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ETHERNET_MAC_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_ETHERNET_MAC_INTERFACE();
    VL_UNCOPYABLE(VTB_ETHERNET_MAC_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
