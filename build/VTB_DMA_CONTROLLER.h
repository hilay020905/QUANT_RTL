// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_DMA_CONTROLLER_H_
#define VERILATED_VTB_DMA_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_DMA_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__len_valid,0,0);
    VL_OUT8(__PVT__len_ready,0,0);
    VL_IN8(__PVT__buf_full,0,0);
    VL_OUT8(__PVT__commit,0,0);
    VL_OUT8(__PVT__wcmd_valid,0,0);
    VL_IN8(__PVT__wcmd_ready,0,0);
    VL_OUT8(__PVT__wcmd_beats,4,0);
    VL_IN8(__PVT__wcmd_done,0,0);
    VL_IN8(__PVT__rep_go,0,0);
    VL_OUT8(__PVT__rep_start,0,0);
    VL_OUT8(__PVT__rcmd_valid,0,0);
    VL_IN8(__PVT__rcmd_ready,0,0);
    VL_OUT8(__PVT__rcmd_beats,4,0);
    VL_IN8(__PVT__rcmd_done,0,0);
    VL_OUT8(__PVT__rep_busy,0,0);
    CData/*1:0*/ __PVT__ws;
    CData/*1:0*/ __PVT__rs;
    CData/*1:0*/ __Vdly__ws;
    CData/*1:0*/ __Vdly__rs;
    VL_IN16(__PVT__len_data,11,0);
    VL_OUT16(__PVT__commit_len,11,0);
    VL_IN16(__PVT__rep_len,11,0);
    SData/*8:0*/ __PVT__wleft;
    SData/*8:0*/ __PVT__rleft;
    SData/*11:0*/ __PVT__flen;
    SData/*8:0*/ __Vdly__wleft;
    VL_IN(__PVT__buf_addr,31,0);
    VL_OUT(__PVT__wcmd_addr,31,0);
    VL_IN(__PVT__rep_addr,31,0);
    VL_OUT(__PVT__rcmd_addr,31,0);
    IData/*31:0*/ __Vdly__wcmd_addr;
    IData/*31:0*/ __Vdly__rcmd_addr;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_DMA_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_DMA_CONTROLLER();
    VL_UNCOPYABLE(VTB_DMA_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
