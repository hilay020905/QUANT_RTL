// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_POSITION_MANAGER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_POSITION_MANAGER___nba_sequent__TOP__TB__dut__u_risk__u_pos__0(VTB_POSITION_MANAGER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VTB_POSITION_MANAGER___nba_sequent__TOP__TB__dut__u_risk__u_pos__0\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__worst_short = (0xffffffffffULL 
                                      & (vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory 
                                         - (QData)((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__open_sell))));
        vlSelf->__PVT__worst_long = (0xffffffffffULL 
                                     & (vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory 
                                        + (QData)((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__open_buy))));
        vlSelf->__PVT__exposure = ((QData)((IData)(
                                                   (0xffffffffffULL 
                                                    & ((1U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory 
                                                                   >> 0x27U)))
                                                        ? 
                                                       (- vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory)
                                                        : vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory)))) 
                                   * (QData)((IData)(
                                                     vlSymsp->TOP__TB__dut__md.__PVT__state[2U])));
    } else {
        vlSelf->__PVT__worst_short = 0ULL;
        vlSelf->__PVT__worst_long = 0ULL;
        vlSelf->__PVT__exposure = 0ULL;
    }
}
