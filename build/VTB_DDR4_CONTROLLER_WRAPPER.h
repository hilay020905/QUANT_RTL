// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_DDR4_CONTROLLER_WRAPPER_H_
#define VERILATED_VTB_DDR4_CONTROLLER_WRAPPER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_DDR4_CONTROLLER_WRAPPER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__ddr_ready,0,0);
    VL_IN8(__PVT__s_awvalid,0,0);
    VL_IN8(__PVT__s_arvalid,0,0);
    VL_OUT8(__PVT__s_awready,0,0);
    VL_OUT8(__PVT__s_arready,0,0);
    VL_OUT8(__PVT__m_awvalid,0,0);
    VL_OUT8(__PVT__m_arvalid,0,0);
    VL_IN8(__PVT__m_awready,0,0);
    VL_IN8(__PVT__m_arready,0,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_DDR4_CONTROLLER_WRAPPER(VTB__Syms* symsp, const char* v__name);
    ~VTB_DDR4_CONTROLLER_WRAPPER();
    VL_UNCOPYABLE(VTB_DDR4_CONTROLLER_WRAPPER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
