// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_CONTROLLER.h"
#include "VTB__Syms.h"

void VTB_STRATEGY_CONTROLLER___ctor_var_reset(VTB_STRATEGY_CONTROLLER* vlSelf);

VTB_STRATEGY_CONTROLLER::VTB_STRATEGY_CONTROLLER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_STRATEGY_CONTROLLER___ctor_var_reset(this);
}

void VTB_STRATEGY_CONTROLLER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_STRATEGY_CONTROLLER::~VTB_STRATEGY_CONTROLLER() {
}
