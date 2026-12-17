// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_INVENTORY_TRACKER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__0(VTB_INVENTORY_TRACKER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__0\n"); );
    // Init
    QData/*39:0*/ __Vdly__bought;
    __Vdly__bought = 0;
    QData/*39:0*/ __Vdly__sold;
    __Vdly__sold = 0;
    IData/*31:0*/ __Vdly__fill_count;
    __Vdly__fill_count = 0;
    // Body
    __Vdly__fill_count = vlSelf->__PVT__fill_count;
    __Vdly__sold = vlSelf->__PVT__sold;
    __Vdly__bought = vlSelf->__PVT__bought;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            __Vdly__fill_count = 0U;
            __Vdly__sold = 0ULL;
            __Vdly__bought = 0ULL;
        } else if (vlSymsp->TOP__TB__dut__u_om.__PVT__fill_valid) {
            __Vdly__fill_count = ((IData)(1U) + vlSelf->__PVT__fill_count);
            if (vlSymsp->TOP__TB__dut__u_om.__PVT__fill_side) {
                __Vdly__sold = (0xffffffffffULL & (vlSelf->__PVT__sold 
                                                   + (QData)((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__fill_qty))));
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__fill_side)))) {
                __Vdly__bought = (0xffffffffffULL & 
                                  (vlSelf->__PVT__bought 
                                   + (QData)((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__fill_qty))));
            }
        }
    } else {
        __Vdly__fill_count = 0U;
        __Vdly__sold = 0ULL;
        __Vdly__bought = 0ULL;
    }
    vlSelf->__PVT__fill_count = __Vdly__fill_count;
    vlSelf->__PVT__sold = __Vdly__sold;
    vlSelf->__PVT__bought = __Vdly__bought;
}
