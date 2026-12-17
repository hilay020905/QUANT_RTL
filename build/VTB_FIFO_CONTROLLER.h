// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_FIFO_CONTROLLER_H_
#define VERILATED_VTB_FIFO_CONTROLLER_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_FIFO_CONTROLLER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_OUT8(__PVT__drop_pulse,0,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__bad;
    CData/*0:0*/ __PVT__rd;
    CData/*0:0*/ __PVT__vld;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    SData/*13:0*/ __PVT__wp;
    SData/*13:0*/ __PVT__commit;
    SData/*13:0*/ __PVT__rp;
    SData/*8:0*/ __PVT__q;
    SData/*12:0*/ __Vdlyvdim0__mem__v0;
    SData/*8:0*/ __Vdlyvval__mem__v0;
    SData/*13:0*/ __Vdly__wp;
    SData/*13:0*/ __Vdly__rp;
    VlUnpacked<SData/*8:0*/, 8192> __PVT__mem;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_FIFO_CONTROLLER(VTB__Syms* symsp, const char* v__name);
    ~VTB_FIFO_CONTROLLER();
    VL_UNCOPYABLE(VTB_FIFO_CONTROLLER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
