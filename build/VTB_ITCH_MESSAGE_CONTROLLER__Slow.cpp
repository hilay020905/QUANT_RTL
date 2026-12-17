// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_MESSAGE_CONTROLLER.h"
#include "VTB__Syms.h"

void VTB_ITCH_MESSAGE_CONTROLLER___ctor_var_reset(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf);

VTB_ITCH_MESSAGE_CONTROLLER::VTB_ITCH_MESSAGE_CONTROLLER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_ITCH_MESSAGE_CONTROLLER___ctor_var_reset(this);
}

void VTB_ITCH_MESSAGE_CONTROLLER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_ITCH_MESSAGE_CONTROLLER::~VTB_ITCH_MESSAGE_CONTROLLER() {
}
