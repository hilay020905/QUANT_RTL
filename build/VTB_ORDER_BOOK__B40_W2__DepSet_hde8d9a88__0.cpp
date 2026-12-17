// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_BOOK__B40_W2.h"
#include "VTB__Syms.h"

extern const VlWide<8>/*255:0*/ VTB__ConstPool__CONST_h1e22d3d3_0;

VL_INLINE_OPT void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__2(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__2\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSymsp->TOP__TB__dut__md.__PVT__update = 0U;
        if (((((0U != (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)) 
               | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash.__PVT__sweeping)) 
              | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2.__PVT__busy)) 
             | (IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart))) {
            vlSelf->__Vdly__settle = 8U;
            if (((IData)(vlSymsp->TOP__TB__dut.__PVT__day_restart) 
                 | (IData)(vlSelf->__PVT__error))) {
                vlSymsp->TOP__TB__dut__md.__PVT__book_valid = 0U;
            }
        } else if ((1U & (~ (IData)(vlSelf->__PVT__stable)))) {
            vlSelf->__Vdly__settle = (0xfU & ((IData)(vlSelf->__PVT__settle) 
                                              - (IData)(1U)));
            if ((1U == (IData)(vlSelf->__PVT__settle))) {
                vlSymsp->TOP__TB__dut__md.__PVT__state[0U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[0U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[1U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[1U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[2U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[2U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[3U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[4U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[5U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[6U];
                vlSymsp->TOP__TB__dut__md.__PVT__state[7U] 
                    = vlSymsp->TOP__TB__dut__u_book__u_l1.__PVT__state[7U];
                vlSymsp->TOP__TB__dut__md.__PVT__book_valid 
                    = (1U & ((~ (IData)(vlSelf->__PVT__error)) 
                             & (~ ((0U != vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__bid_out) 
                                   | (0U != vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__ask_out)))));
                vlSymsp->TOP__TB__dut__md.__PVT__update = 1U;
            }
        }
    } else {
        vlSelf->__Vdly__settle = 0U;
        vlSymsp->TOP__TB__dut__md.__PVT__state[0U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[0U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[1U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[1U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[2U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[2U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[3U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[4U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[5U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[6U];
        vlSymsp->TOP__TB__dut__md.__PVT__state[7U] 
            = VTB__ConstPool__CONST_h1e22d3d3_0[7U];
        vlSymsp->TOP__TB__dut__md.__PVT__book_valid = 0U;
        vlSymsp->TOP__TB__dut__md.__PVT__update = 0U;
    }
}

VL_INLINE_OPT void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__3(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__3\n"); );
    // Body
    vlSelf->__PVT__settle = vlSelf->__Vdly__settle;
    vlSelf->__PVT__error = ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_unknown) 
                            | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_dup) 
                               | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_full) 
                                  | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_qty) 
                                     | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__err_tick) 
                                        | ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__error) 
                                           | (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid.__PVT__error)))))));
    vlSelf->__PVT__stable = (0U == (IData)(vlSelf->__PVT__settle));
}

VL_INLINE_OPT void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__4(VTB_ORDER_BOOK__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__4\n"); );
    // Body
    vlSelf->__PVT__ev_ready = ((IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__ev_ready) 
                               & (0U == (IData)(vlSelf->__PVT__settle)));
}
