// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_AXI_LITE_SLAVE_H_
#define VERILATED_VTB_AXI_LITE_SLAVE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_AXI_LITE_SLAVE final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__wr_en,0,0);
    VL_OUT8(__PVT__wr_addr,7,0);
    VL_OUT8(__PVT__wr_strb,3,0);
    VL_OUT8(__PVT__rd_addr,7,0);
    CData/*0:0*/ __PVT__aw_full;
    CData/*0:0*/ __PVT__w_full;
    CData/*0:0*/ __PVT__ar_full;
    VL_OUT(__PVT__wr_data,31,0);
    VL_IN(__PVT__rd_data,31,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_AXI_LITE_SLAVE(VTB__Syms* symsp, const char* v__name);
    ~VTB_AXI_LITE_SLAVE();
    VL_UNCOPYABLE(VTB_AXI_LITE_SLAVE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
