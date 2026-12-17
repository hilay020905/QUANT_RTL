// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INVENTORY_TRACKER.h"
#include "VTB__Syms.h"

void VTB_INVENTORY_TRACKER___ctor_var_reset(VTB_INVENTORY_TRACKER* vlSelf);

VTB_INVENTORY_TRACKER::VTB_INVENTORY_TRACKER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_INVENTORY_TRACKER___ctor_var_reset(this);
}

void VTB_INVENTORY_TRACKER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_INVENTORY_TRACKER::~VTB_INVENTORY_TRACKER() {
}
