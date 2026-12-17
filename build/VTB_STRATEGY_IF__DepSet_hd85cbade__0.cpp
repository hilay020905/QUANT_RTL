// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_STRATEGY_IF.h"

std::string VL_TO_STRING(const VTB_STRATEGY_IF* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_STRATEGY_IF::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}
