// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ASYNC_FIFO__Wa.h"
#include "VTB__Syms.h"

void VTB_ASYNC_FIFO__Wa___ctor_var_reset(VTB_ASYNC_FIFO__Wa* vlSelf);

VTB_ASYNC_FIFO__Wa::VTB_ASYNC_FIFO__Wa(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_ASYNC_FIFO__Wa___ctor_var_reset(this);
}

void VTB_ASYNC_FIFO__Wa::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_ASYNC_FIFO__Wa::~VTB_ASYNC_FIFO__Wa() {
}
