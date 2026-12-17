// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRIORITY_ENCODER.h"
#include "VTB__Syms.h"

void VTB_PRIORITY_ENCODER___ctor_var_reset(VTB_PRIORITY_ENCODER* vlSelf);

VTB_PRIORITY_ENCODER::VTB_PRIORITY_ENCODER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_PRIORITY_ENCODER___ctor_var_reset(this);
}

void VTB_PRIORITY_ENCODER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_PRIORITY_ENCODER::~VTB_PRIORITY_ENCODER() {
}
