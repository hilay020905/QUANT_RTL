// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_ORDER_TRANSMITTER_H_
#define VERILATED_VTB_ORDER_TRANSMITTER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_AXI_STREAM_IF;
class VTB_OUCH_DECODER;
class VTB_OUCH_ENCODER;
class VTB_SOUPBINTCP_ENGINE;
class VTB_TCP_INTERFACE;
class VTB_TCP_RX_INTERFACE;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_ORDER_TRANSMITTER final : public VerilatedModule {
  public:
    // CELLS
    VTB_AXI_STREAM_IF* __PVT__app_s;
    VTB_AXI_STREAM_IF* __PVT__tx_s;
    VTB_AXI_STREAM_IF* __PVT__rx_s;
    VTB_AXI_STREAM_IF* __PVT__pay_s;
    VTB_AXI_STREAM_IF* __PVT__seq_s;
    VTB_OUCH_ENCODER* __PVT__u_enc;
    VTB_SOUPBINTCP_ENGINE* __PVT__u_soup;
    VTB_TCP_INTERFACE* __PVT__u_tcp;
    VTB_TCP_RX_INTERFACE* __PVT__u_rx;
    VTB_OUCH_DECODER* __PVT__u_dec;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__clear,0,0);
    VL_IN8(__PVT__ms_tick,0,0);
    VL_IN8(__PVT__enable,0,0);
    VL_IN8(__PVT__cmd_valid,0,0);
    VL_OUT8(__PVT__cmd_ready,0,0);
    VL_OUT8(__PVT__rsp_valid,0,0);
    VL_OUT8(__PVT__tcp_open_req,0,0);
    VL_IN8(__PVT__tcp_established,0,0);
    VL_IN8(__PVT__tcp_rx_data,7,0);
    VL_IN8(__PVT__tcp_rx_valid,0,0);
    VL_OUT8(__PVT__tcp_rx_ready,0,0);
    VL_OUT8(__PVT__tcp_tx_data,7,0);
    VL_OUT8(__PVT__tcp_tx_valid,0,0);
    VL_OUT8(__PVT__tcp_tx_last,0,0);
    VL_IN8(__PVT__tcp_tx_ready,0,0);
    VL_OUT8(__PVT__logged_in,0,0);
    VL_OUT8(__PVT__session_fault,0,0);
    VL_OUT8(__PVT__protocol_error,0,0);
    VL_INW(__PVT__password,79,0,3);
    VL_INW(__PVT__req_session,79,0,3);
    VL_IN64(__PVT__username,47,0);
    VL_IN64(__PVT__symbol,63,0);
    VL_INW(__PVT__cmd,131,0,5);
    VL_OUTW(__PVT__rsp,147,0,5);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_ORDER_TRANSMITTER(VTB__Syms* symsp, const char* v__name);
    ~VTB_ORDER_TRANSMITTER();
    VL_UNCOPYABLE(VTB_ORDER_TRANSMITTER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
