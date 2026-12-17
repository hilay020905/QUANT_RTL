// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB__Syms.h"
#include "VTB___024root.h"

void VTB___024root___ctor_var_reset(VTB___024root* vlSelf);

VTB___024root::VTB___024root(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB___024root___ctor_var_reset(this);
}

void VTB___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB___024root::~VTB___024root() {
}
