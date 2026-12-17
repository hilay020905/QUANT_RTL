// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB___024ROOT_H_
#define VERILATED_VTB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class VTB_TB;


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB___024root final : public VerilatedModule {
  public:
    // CELLS
    VTB_TB* __PVT__TB;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB____PVT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB____PVT__rxclk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB__dut__u_crm__u_core____PVT__rst_n__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__rx_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__tx_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__TB____PVT__arst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h8cddcea7__0;
    VlTriggerScheduler __VtrigSched_h5b38720a__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<10> __VactTriggered;
    VlTriggerVec<10> __VnbaTriggered;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB___024root(VTB__Syms* symsp, const char* v__name);
    ~VTB___024root();
    VL_UNCOPYABLE(VTB___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
