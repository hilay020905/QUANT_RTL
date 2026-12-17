// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_DMA_BUFFER_MANAGER_H_
#define VERILATED_VTB_DMA_BUFFER_MANAGER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_DMA_BUFFER_MANAGER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__commit,0,0);
    VL_IN8(__PVT__release_slot,0,0);
    VL_OUT8(__PVT__full,0,0);
    VL_OUT8(__PVT__empty,0,0);
    VL_OUT8(__PVT__head_idx,3,0);
    CData/*4:0*/ __PVT__wp;
    CData/*4:0*/ __PVT__rp;
    CData/*4:0*/ __Vdly__wp;
    VL_IN16(__PVT__commit_len,11,0);
    VL_OUT16(__PVT__head_len,11,0);
    VL_IN(__PVT__base_addr,31,0);
    VL_OUT(__PVT__wr_addr,31,0);
    VlUnpacked<SData/*11:0*/, 16> __PVT__len;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_DMA_BUFFER_MANAGER(VTB__Syms* symsp, const char* v__name);
    ~VTB_DMA_BUFFER_MANAGER();
    VL_UNCOPYABLE(VTB_DMA_BUFFER_MANAGER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
