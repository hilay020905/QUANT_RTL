// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_SKID_BUFFER__W2_H_
#define VERILATED_VTB_SKID_BUFFER__W2_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_SKID_BUFFER__W2 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__s_data,1,0);
    VL_IN8(__PVT__s_valid,0,0);
    VL_OUT8(__PVT__s_ready,0,0);
    VL_OUT8(__PVT__m_data,1,0);
    VL_OUT8(__PVT__m_valid,0,0);
    VL_IN8(__PVT__m_ready,0,0);
    CData/*1:0*/ __PVT__skid;
    CData/*0:0*/ __PVT__skid_v;
    CData/*0:0*/ __Vdly__m_valid;
    CData/*0:0*/ __Vdly__skid_v;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_SKID_BUFFER__W2(VTB__Syms* symsp, const char* v__name);
    ~VTB_SKID_BUFFER__W2();
    VL_UNCOPYABLE(VTB_SKID_BUFFER__W2);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
