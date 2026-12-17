// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_DMA_BUFFER_MANAGER.h"
#include "VTB__Syms.h"

void VTB_DMA_BUFFER_MANAGER___ctor_var_reset(VTB_DMA_BUFFER_MANAGER* vlSelf);

VTB_DMA_BUFFER_MANAGER::VTB_DMA_BUFFER_MANAGER(VTB__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VTB_DMA_BUFFER_MANAGER___ctor_var_reset(this);
}

void VTB_DMA_BUFFER_MANAGER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VTB_DMA_BUFFER_MANAGER::~VTB_DMA_BUFFER_MANAGER() {
}
