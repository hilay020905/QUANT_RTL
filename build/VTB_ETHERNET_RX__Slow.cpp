// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ETHERNET_RX.h"
#include "VTB__Syms.h"

void VTB_ETHERNET_RX___ctor_var_reset(VTB_ETHERNET_RX* vlSelf);

VTB_ETHERNET_RX::VTB_ETHERNET_RX(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_ETHERNET_RX___ctor_var_reset(this);
}

void VTB_ETHERNET_RX::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_ETHERNET_RX::~VTB_ETHERNET_RX() {
}
