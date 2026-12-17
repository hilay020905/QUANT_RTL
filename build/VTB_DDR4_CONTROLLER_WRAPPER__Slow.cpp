// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DDR4_CONTROLLER_WRAPPER.h"
#include "VTB__Syms.h"

void VTB_DDR4_CONTROLLER_WRAPPER___ctor_var_reset(VTB_DDR4_CONTROLLER_WRAPPER* vlSelf);

VTB_DDR4_CONTROLLER_WRAPPER::VTB_DDR4_CONTROLLER_WRAPPER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_DDR4_CONTROLLER_WRAPPER___ctor_var_reset(this);
}

void VTB_DDR4_CONTROLLER_WRAPPER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_DDR4_CONTROLLER_WRAPPER::~VTB_DDR4_CONTROLLER_WRAPPER() {
}
