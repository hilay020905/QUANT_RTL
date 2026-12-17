// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"
#include "VTB__Syms.h"

void VTB_MOLDUDP64_DEFRAMER___ctor_var_reset(VTB_MOLDUDP64_DEFRAMER* vlSelf);

VTB_MOLDUDP64_DEFRAMER::VTB_MOLDUDP64_DEFRAMER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_MOLDUDP64_DEFRAMER___ctor_var_reset(this);
}

void VTB_MOLDUDP64_DEFRAMER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_MOLDUDP64_DEFRAMER::~VTB_MOLDUDP64_DEFRAMER() {
}
