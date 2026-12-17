// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_AXI_DMA_INTERFACE_H_
#define VERILATED_VTB_AXI_DMA_INTERFACE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_AXI_DMA_INTERFACE final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__capture_en,0,0);
    VL_IN8(__PVT__tap_data,7,0);
    VL_IN8(__PVT__tap_fire,0,0);
    VL_IN8(__PVT__tap_last,0,0);
    VL_OUT8(__PVT__cap_word_valid,0,0);
    VL_OUT8(__PVT__cap_len_valid,0,0);
    VL_IN8(__PVT__cap_len_ready,0,0);
    VL_IN8(__PVT__rep_word_valid,0,0);
    VL_OUT8(__PVT__rep_word_ready,0,0);
    VL_IN8(__PVT__rep_start,0,0);
    CData/*0:0*/ __PVT__taking;
    CData/*0:0*/ __PVT__in_frame;
    CData/*0:0*/ __PVT__take;
    CData/*2:0*/ __PVT__lane;
    VL_IN16(__PVT__cap_level,9,0);
    VL_OUT16(__PVT__cap_len,11,0);
    VL_IN16(__PVT__rep_len,11,0);
    SData/*11:0*/ __PVT__n;
    SData/*11:0*/ __PVT__left;
    SData/*11:0*/ __Vdly__n;
    VL_OUT64(__PVT__cap_word,63,0);
    VL_IN64(__PVT__rep_word,63,0);
    QData/*63:0*/ __PVT__acc;
    QData/*63:0*/ __PVT__acc_n;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_AXI_DMA_INTERFACE(VTB__Syms* symsp, const char* v__name);
    ~VTB_AXI_DMA_INTERFACE();
    VL_UNCOPYABLE(VTB_AXI_DMA_INTERFACE);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
