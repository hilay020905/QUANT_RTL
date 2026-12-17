// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_SYNC_FIFO__W40_D200.h"
#include "VTB__Syms.h"

void VTB_SYNC_FIFO__W40_D200___ctor_var_reset(VTB_SYNC_FIFO__W40_D200* vlSelf);

VTB_SYNC_FIFO__W40_D200::VTB_SYNC_FIFO__W40_D200(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_SYNC_FIFO__W40_D200___ctor_var_reset(this);
}

void VTB_SYNC_FIFO__W40_D200::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_SYNC_FIFO__W40_D200::~VTB_SYNC_FIFO__W40_D200() {
}
