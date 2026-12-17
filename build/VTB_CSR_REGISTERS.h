// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_CSR_REGISTERS_H_
#define VERILATED_VTB_CSR_REGISTERS_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_CSR_REGISTERS final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__wr_en,0,0);
    VL_IN8(__PVT__wr_addr,7,0);
    VL_IN8(__PVT__wr_strb,3,0);
    VL_IN8(__PVT__rd_addr,7,0);
    VL_OUT8(__PVT__cmd_pulse,7,0);
    VL_OUT8(__PVT__irq_mask_we,0,0);
    VL_OUT8(__PVT__irq_clr_we,0,0);
    CData/*7:0*/ __Vlvbound_h8213616c__0;
    VL_IN(__PVT__wr_data,31,0);
    VL_OUT(__PVT__rd_data,31,0);
    VL_OUTW(__PVT__cfg,1151,0,36);
    VL_INW(__PVT__status,511,0,16);
    VL_IN(__PVT__irq_status,31,0);

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_CSR_REGISTERS(VTB__Syms* symsp, const char* v__name);
    ~VTB_CSR_REGISTERS();
    VL_UNCOPYABLE(VTB_CSR_REGISTERS);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
