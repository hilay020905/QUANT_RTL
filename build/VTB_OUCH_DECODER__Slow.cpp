// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_OUCH_DECODER.h"
#include "VTB__Syms.h"

void VTB_OUCH_DECODER___ctor_var_reset(VTB_OUCH_DECODER* vlSelf);

VTB_OUCH_DECODER::VTB_OUCH_DECODER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_OUCH_DECODER___ctor_var_reset(this);
}

void VTB_OUCH_DECODER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_OUCH_DECODER::~VTB_OUCH_DECODER() {
}
