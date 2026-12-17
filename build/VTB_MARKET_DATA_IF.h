// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTB.h for the primary calling header

#ifndef VERILATED_VTB_MARKET_DATA_IF_H_
#define VERILATED_VTB_MARKET_DATA_IF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VTB__Syms;

class alignas(VL_CACHE_LINE_BYTES) VTB_MARKET_DATA_IF final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    CData/*0:0*/ __PVT__book_valid;
    CData/*0:0*/ __PVT__update;
    VlWide<8>/*225:0*/ __PVT__state;

    // INTERNAL VARIABLES
    VTB__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTB_MARKET_DATA_IF(VTB__Syms* symsp, const char* v__name);
    ~VTB_MARKET_DATA_IF();
    VL_UNCOPYABLE(VTB_MARKET_DATA_IF);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const VTB_MARKET_DATA_IF* obj);

#endif  // guard
