// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_IF.h"

std::string VL_TO_STRING(const VTB_ORDER_IF* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_IF::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->name() : "null");
}
