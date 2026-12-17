// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MEMORY_INTERFACE_CONTROLLER_H_
#define VERILATED_VTB_MEMORY_INTERFACE_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MEMORY_INTERFACE_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__wcmd_valid,0,0);
    VL_OUT8(__PVT__wcmd_ready,0,0);
    VL_IN8(__PVT__wcmd_beats,4,0);
    VL_OUT8(__PVT__wcmd_done,0,0);
    VL_IN8(__PVT__wstream_valid,0,0);
    VL_OUT8(__PVT__wstream_ready,0,0);
    VL_IN8(__PVT__rcmd_valid,0,0);
    VL_OUT8(__PVT__rcmd_ready,0,0);
    VL_IN8(__PVT__rcmd_beats,4,0);
    VL_OUT8(__PVT__rcmd_done,0,0);
    VL_OUT8(__PVT__rstream_valid,0,0);
    VL_IN8(__PVT__rstream_ready,0,0);
    VL_OUT8(__PVT__error,0,0);
    VL_OUT8(__PVT__awlen,7,0);
    VL_OUT8(__PVT__arlen,7,0);
    VL_OUT8(__PVT__awvalid,0,0);
    VL_OUT8(__PVT__wvalid,0,0);
    VL_OUT8(__PVT__wlast,0,0);
    VL_OUT8(__PVT__bready,0,0);
    VL_OUT8(__PVT__arvalid,0,0);
    VL_OUT8(__PVT__rready,0,0);
    VL_IN8(__PVT__awready,0,0);
    VL_IN8(__PVT__wready,0,0);
    VL_IN8(__PVT__bvalid,0,0);
    VL_IN8(__PVT__arready,0,0);
    VL_IN8(__PVT__rvalid,0,0);
    VL_IN8(__PVT__rlast,0,0);
    VL_IN8(__PVT__bresp,1,0);
    VL_IN8(__PVT__rresp,1,0);
    CData/*1:0*/ __PVT__ws;
    CData/*1:0*/ __PVT__rs;
    CData/*4:0*/ __PVT__wleft;
    CData/*1:0*/ __Vdly__ws;
    CData/*1:0*/ __Vdly__rs;
    VL_IN(__PVT__wcmd_addr,31,0);
    VL_IN(__PVT__rcmd_addr,31,0);
    VL_OUT(__PVT__awaddr,31,0);
    VL_OUT(__PVT__araddr,31,0);
    VL_IN64(__PVT__wstream_data,63,0);
    VL_OUT64(__PVT__rstream_data,63,0);
    VL_OUT64(__PVT__wdata,63,0);
    VL_IN64(__PVT__rdata,63,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MEMORY_INTERFACE_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_MEMORY_INTERFACE_CONTROLLER();
    VL_UNCOPYABLE(VTB_MEMORY_INTERFACE_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
