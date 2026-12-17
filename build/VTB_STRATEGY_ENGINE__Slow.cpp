// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_ENGINE.h"
#include "VTB__Syms.h"

void VTB_STRATEGY_ENGINE___ctor_var_reset(VTB_STRATEGY_ENGINE* vlSelf);

VTB_STRATEGY_ENGINE::VTB_STRATEGY_ENGINE(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_STRATEGY_ENGINE___ctor_var_reset(this);
}

void VTB_STRATEGY_ENGINE::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_STRATEGY_ENGINE::~VTB_STRATEGY_ENGINE() {
}
