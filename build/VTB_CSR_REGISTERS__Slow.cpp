// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_CSR_REGISTERS.h"
#include "VTB__Syms.h"

void VTB_CSR_REGISTERS___ctor_var_reset(VTB_CSR_REGISTERS* vlSelf);

VTB_CSR_REGISTERS::VTB_CSR_REGISTERS(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_CSR_REGISTERS___ctor_var_reset(this);
}

void VTB_CSR_REGISTERS::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_CSR_REGISTERS::~VTB_CSR_REGISTERS() {
}
