// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RISK_LIMIT_CHECKER.h"
#include "VTB__Syms.h"

void VTB_RISK_LIMIT_CHECKER___ctor_var_reset(VTB_RISK_LIMIT_CHECKER* vlSelf);

VTB_RISK_LIMIT_CHECKER::VTB_RISK_LIMIT_CHECKER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_RISK_LIMIT_CHECKER___ctor_var_reset(this);
}

void VTB_RISK_LIMIT_CHECKER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_RISK_LIMIT_CHECKER::~VTB_RISK_LIMIT_CHECKER() {
}
