// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ITCH_MESSAGE_CONTROLLER.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__0(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__0\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__PVT__market_open = 0U;
            vlSelf->__PVT__halted = 1U;
        } else if ((((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_valid) 
                     & (IData)(vlSelf->__PVT__ev_ready)) 
                    & (IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_relevant))) {
            if (vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_system) {
                if ((0x51U == (0xffU & vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[0U]))) {
                    vlSelf->__PVT__market_open = 1U;
                }
                if ((0x4dU == (0xffU & vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[0U]))) {
                    vlSelf->__PVT__market_open = 0U;
                }
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_system)))) {
                if ((IData)(((0xa00U == (0xe00U & vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[6U])) 
                             & ((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_locate) 
                                == (0xffffU & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[6U]))))) {
                    vlSelf->__PVT__halted = (0x54U 
                                             != (0xffU 
                                                 & vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[0U]));
                }
            }
        }
    } else {
        vlSelf->__PVT__market_open = 0U;
        vlSelf->__PVT__halted = 1U;
    }
}

VL_INLINE_OPT void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__1(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__1\n"); );
    // Body
    vlSelf->__PVT__to_book = ((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_relevant) 
                              & ((~ (IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_system)) 
                                 & (((IData)(vlSymsp->TOP__TB__dut__u_idec.__PVT__ev_locate) 
                                     == (0xffffU & 
                                         vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[6U])) 
                                    & (5U != (7U & 
                                              (vlSymsp->TOP__TB__dut__u_idec.__PVT__ev[6U] 
                                               >> 9U))))));
}

VL_INLINE_OPT void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__2(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__2\n"); );
    // Body
    vlSelf->__PVT__ev_ready = (1U & ((~ (IData)(vlSelf->__PVT__to_book)) 
                                     | (IData)(vlSymsp->TOP__TB__dut__u_ictl__u_q.__PVT__wr_ready)));
}
