// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_AXI_STREAM_IF_H_
#define VERILATED_VTB_AXI_STREAM_IF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_AXI_STREAM_IF final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    CData/*7:0*/ __PVT__tdata;
    CData/*0:0*/ __PVT__tvalid;
    CData/*0:0*/ __PVT__tready;
    CData/*0:0*/ __PVT__tlast;
    CData/*0:0*/ __PVT__tuser;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_AXI_STREAM_IF(VTB__Syms* symsp, const char* v__name);
    ~VTB_AXI_STREAM_IF();
    VL_UNCOPYABLE(VTB_AXI_STREAM_IF);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const VTB_AXI_STREAM_IF* obj);

#endif  // guard
