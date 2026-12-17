// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SOUPBINTCP_ENGINE.h"
#include "VTB__Syms.h"

void VTB_SOUPBINTCP_ENGINE___ctor_var_reset(VTB_SOUPBINTCP_ENGINE* vlSelf);

VTB_SOUPBINTCP_ENGINE::VTB_SOUPBINTCP_ENGINE(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_SOUPBINTCP_ENGINE___ctor_var_reset(this);
}

void VTB_SOUPBINTCP_ENGINE::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_SOUPBINTCP_ENGINE::~VTB_SOUPBINTCP_ENGINE() {
}
