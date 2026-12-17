// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CLOCK_RESET_MANAGER__Uz1.h"
#include "VTB__Syms.h"

void VTB_CLOCK_RESET_MANAGER__Uz1___ctor_var_reset(VTB_CLOCK_RESET_MANAGER__Uz1* vlSelf);

VTB_CLOCK_RESET_MANAGER__Uz1::VTB_CLOCK_RESET_MANAGER__Uz1(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_CLOCK_RESET_MANAGER__Uz1___ctor_var_reset(this);
}

void VTB_CLOCK_RESET_MANAGER__Uz1::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_CLOCK_RESET_MANAGER__Uz1::~VTB_CLOCK_RESET_MANAGER__Uz1() {
}
