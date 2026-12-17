// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_RESET_SYNC__S8.h"
#include "VTB__Syms.h"

void VTB_RESET_SYNC__S8___ctor_var_reset(VTB_RESET_SYNC__S8* vlSelf);

VTB_RESET_SYNC__S8::VTB_RESET_SYNC__S8(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_RESET_SYNC__S8___ctor_var_reset(this);
}

void VTB_RESET_SYNC__S8::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_RESET_SYNC__S8::~VTB_RESET_SYNC__S8() {
}
