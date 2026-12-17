// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_SKID_BUFFER_H_
#define VERILATED_VTB_SKID_BUFFER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_SKID_BUFFER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__s_data,7,0);
    VL_IN8(__PVT__s_valid,0,0);
    VL_OUT8(__PVT__s_ready,0,0);
    VL_OUT8(__PVT__m_data,7,0);
    VL_OUT8(__PVT__m_valid,0,0);
    VL_IN8(__PVT__m_ready,0,0);
    CData/*7:0*/ __PVT__skid;
    CData/*0:0*/ __PVT__skid_v;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_SKID_BUFFER(VTB__Syms* symsp, const char* v__name);
    ~VTB_SKID_BUFFER();
    VL_UNCOPYABLE(VTB_SKID_BUFFER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
