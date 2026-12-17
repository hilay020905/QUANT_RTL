// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER.h"
#include "VTB__Syms.h"

void VTB_SKID_BUFFER___ctor_var_reset(VTB_SKID_BUFFER* vlSelf);

VTB_SKID_BUFFER::VTB_SKID_BUFFER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_SKID_BUFFER___ctor_var_reset(this);
}

void VTB_SKID_BUFFER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_SKID_BUFFER::~VTB_SKID_BUFFER() {
}
