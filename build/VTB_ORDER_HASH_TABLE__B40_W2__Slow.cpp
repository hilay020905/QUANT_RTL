// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_HASH_TABLE__B40_W2.h"
#include "VTB__Syms.h"

void VTB_ORDER_HASH_TABLE__B40_W2___ctor_var_reset(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);

VTB_ORDER_HASH_TABLE__B40_W2::VTB_ORDER_HASH_TABLE__B40_W2(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_ORDER_HASH_TABLE__B40_W2___ctor_var_reset(this);
}

void VTB_ORDER_HASH_TABLE__B40_W2::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_ORDER_HASH_TABLE__B40_W2::~VTB_ORDER_HASH_TABLE__B40_W2() {
}
