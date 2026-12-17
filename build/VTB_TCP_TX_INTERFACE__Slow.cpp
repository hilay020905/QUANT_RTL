// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TCP_TX_INTERFACE.h"
#include "VTB__Syms.h"

void VTB_TCP_TX_INTERFACE___ctor_var_reset(VTB_TCP_TX_INTERFACE* vlSelf);

VTB_TCP_TX_INTERFACE::VTB_TCP_TX_INTERFACE(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_TCP_TX_INTERFACE___ctor_var_reset(this);
}

void VTB_TCP_TX_INTERFACE::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_TCP_TX_INTERFACE::~VTB_TCP_TX_INTERFACE() {
}
