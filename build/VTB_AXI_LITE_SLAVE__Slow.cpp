// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_LITE_SLAVE.h"
#include "VTB__Syms.h"

void VTB_AXI_LITE_SLAVE___ctor_var_reset(VTB_AXI_LITE_SLAVE* vlSelf);

VTB_AXI_LITE_SLAVE::VTB_AXI_LITE_SLAVE(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_AXI_LITE_SLAVE___ctor_var_reset(this);
}

void VTB_AXI_LITE_SLAVE::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_AXI_LITE_SLAVE::~VTB_AXI_LITE_SLAVE() {
}
