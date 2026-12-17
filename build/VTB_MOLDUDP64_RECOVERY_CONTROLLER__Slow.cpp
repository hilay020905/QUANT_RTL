// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_RECOVERY_CONTROLLER.h"
#include "VTB__Syms.h"

void VTB_MOLDUDP64_RECOVERY_CONTROLLER___ctor_var_reset(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf);

VTB_MOLDUDP64_RECOVERY_CONTROLLER::VTB_MOLDUDP64_RECOVERY_CONTROLLER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_MOLDUDP64_RECOVERY_CONTROLLER___ctor_var_reset(this);
}

void VTB_MOLDUDP64_RECOVERY_CONTROLLER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_MOLDUDP64_RECOVERY_CONTROLLER::~VTB_MOLDUDP64_RECOVERY_CONTROLLER() {
}
