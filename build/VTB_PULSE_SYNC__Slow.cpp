// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PULSE_SYNC.h"
#include "VTB__Syms.h"

void VTB_PULSE_SYNC___ctor_var_reset(VTB_PULSE_SYNC* vlSelf);

VTB_PULSE_SYNC::VTB_PULSE_SYNC(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_PULSE_SYNC___ctor_var_reset(this);
}

void VTB_PULSE_SYNC::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_PULSE_SYNC::~VTB_PULSE_SYNC() {
}
