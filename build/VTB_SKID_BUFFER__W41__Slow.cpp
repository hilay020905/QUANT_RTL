// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SKID_BUFFER__W41.h"
#include "VTB__Syms.h"

void VTB_SKID_BUFFER__W41___ctor_var_reset(VTB_SKID_BUFFER__W41* vlSelf);

VTB_SKID_BUFFER__W41::VTB_SKID_BUFFER__W41(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_SKID_BUFFER__W41___ctor_var_reset(this);
}

void VTB_SKID_BUFFER__W41::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_SKID_BUFFER__W41::~VTB_SKID_BUFFER__W41() {
}
