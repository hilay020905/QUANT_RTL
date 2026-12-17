// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRIORITY_ENCODER__F0.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__0(VTB_PRIORITY_ENCODER__F0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__0\n"); );
    // Body
    vlSelf->__PVT__found = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                            && (0U != vlSelf->__PVT__grp_any));
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__grp_any = ((0xfffffffcU & vlSelf->__PVT__grp_any) 
                                  | (((IData)((0U != 
                                               vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[1U])) 
                                      << 1U) | (0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0U])));
        vlSelf->__PVT__grp_any = ((0xfffffff3U & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[3U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[2U])) 
                                     << 2U));
        vlSelf->__PVT__grp_any = ((0xffffffcfU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[5U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[4U])) 
                                     << 4U));
        vlSelf->__PVT__grp_any = ((0xffffff3fU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[7U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[6U])) 
                                     << 6U));
        vlSelf->__PVT__grp_any = ((0xfffffcffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[9U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[8U])) 
                                     << 8U));
        vlSelf->__PVT__grp_any = ((0xfffff3ffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xbU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xaU])) 
                                     << 0xaU));
        vlSelf->__PVT__grp_any = ((0xffffcfffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xdU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xcU])) 
                                     << 0xcU));
        vlSelf->__PVT__grp_any = ((0xffff3fffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xfU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0xeU])) 
                                     << 0xeU));
        vlSelf->__PVT__grp_any = ((0xfffcffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x11U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x10U])) 
                                     << 0x10U));
        vlSelf->__PVT__grp_any = ((0xfff3ffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x13U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x12U])) 
                                     << 0x12U));
        vlSelf->__PVT__grp_any = ((0xffcfffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x15U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x14U])) 
                                     << 0x14U));
        vlSelf->__PVT__grp_any = ((0xff3fffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x17U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x16U])) 
                                     << 0x16U));
        vlSelf->__PVT__grp_any = ((0xfcffffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x19U])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x18U])) 
                                     << 0x18U));
        vlSelf->__PVT__grp_any = ((0xf3ffffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1bU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1aU])) 
                                     << 0x1aU));
        vlSelf->__PVT__grp_any = ((0xcfffffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1dU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1cU])) 
                                     << 0x1cU));
        vlSelf->__PVT__grp_any = ((0x3fffffffU & vlSelf->__PVT__grp_any) 
                                  | ((((IData)((0U 
                                                != 
                                                vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1fU])) 
                                       << 1U) | (0U 
                                                 != 
                                                 vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[0x1eU])) 
                                     << 0x1eU));
    } else {
        vlSelf->__PVT__grp_any = 0U;
    }
}

VL_INLINE_OPT void VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__1(VTB_PRIORITY_ENCODER__F0* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__1\n"); );
    // Init
    IData/*31:0*/ __PVT__unnamedblk1__DOT__g;
    __PVT__unnamedblk1__DOT__g = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__index = (((IData)(vlSelf->__PVT__sel) 
                                 << 5U) | ((0x9fU >= 
                                            (0xffU 
                                             & ((IData)(5U) 
                                                * (IData)(vlSelf->__PVT__sel))))
                                            ? (0x1fU 
                                               & (((0U 
                                                    == 
                                                    (0x1fU 
                                                     & ((IData)(5U) 
                                                        * (IData)(vlSelf->__PVT__sel))))
                                                    ? 0U
                                                    : 
                                                   (vlSelf->__PVT__grp_idx[
                                                    (((IData)(4U) 
                                                      + 
                                                      (0xffU 
                                                       & ((IData)(5U) 
                                                          * (IData)(vlSelf->__PVT__sel)))) 
                                                     >> 5U)] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(5U) 
                                                         * (IData)(vlSelf->__PVT__sel)))))) 
                                                  | (vlSelf->__PVT__grp_idx[
                                                     (7U 
                                                      & (((IData)(5U) 
                                                          * (IData)(vlSelf->__PVT__sel)) 
                                                         >> 5U))] 
                                                     >> 
                                                     (0x1fU 
                                                      & ((IData)(5U) 
                                                         * (IData)(vlSelf->__PVT__sel))))))
                                            : 0U));
        vlSelf->__PVT__grp_idx[0U] = vlSelf->__PVT__grp_idx_c[0U];
        vlSelf->__PVT__grp_idx[1U] = vlSelf->__PVT__grp_idx_c[1U];
        vlSelf->__PVT__grp_idx[2U] = vlSelf->__PVT__grp_idx_c[2U];
        vlSelf->__PVT__grp_idx[3U] = vlSelf->__PVT__grp_idx_c[3U];
        vlSelf->__PVT__grp_idx[4U] = vlSelf->__PVT__grp_idx_c[4U];
    } else {
        vlSelf->__PVT__index = 0U;
        vlSelf->__PVT__grp_idx[0U] = 0U;
        vlSelf->__PVT__grp_idx[1U] = 0U;
        vlSelf->__PVT__grp_idx[2U] = 0U;
        vlSelf->__PVT__grp_idx[3U] = 0U;
        vlSelf->__PVT__grp_idx[4U] = 0U;
    }
    vlSelf->__PVT__sel = 0U;
    if ((vlSelf->__PVT__grp_any >> 0x1fU)) {
        vlSelf->__PVT__sel = 0x1fU;
    }
    if ((0x40000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x1eU;
    }
    if ((0x20000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x1dU;
    }
    if ((0x10000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x1cU;
    }
    if ((0x8000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x1bU;
    }
    if ((0x4000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x1aU;
    }
    if ((0x2000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x19U;
    }
    if ((0x1000000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x18U;
    }
    if ((0x800000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x17U;
    }
    if ((0x400000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x16U;
    }
    if ((0x200000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x15U;
    }
    if ((0x100000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x14U;
    }
    if ((0x80000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x13U;
    }
    if ((0x40000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x12U;
    }
    if ((0x20000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x11U;
    }
    if ((0x10000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0x10U;
    }
    if ((0x8000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xfU;
    }
    if ((0x4000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xeU;
    }
    if ((0x2000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xdU;
    }
    if ((0x1000U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xcU;
    }
    if ((0x800U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xbU;
    }
    if ((0x400U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0xaU;
    }
    if ((0x200U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 9U;
    }
    if ((0x100U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 8U;
    }
    if ((0x80U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 7U;
    }
    if ((0x40U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 6U;
    }
    if ((0x20U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 5U;
    }
    if ((0x10U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 4U;
    }
    if ((8U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 3U;
    }
    if ((4U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 2U;
    }
    if ((2U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 1U;
    }
    if ((1U & vlSelf->__PVT__grp_any)) {
        vlSelf->__PVT__sel = 0U;
    }
    __PVT__unnamedblk1__DOT__g = 0U;
    while (VL_GTS_III(32, 0x20U, __PVT__unnamedblk1__DOT__g)) {
        vlSelf->__Vlvbound_h663d5a38__0 = 0U;
        if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                          * __PVT__unnamedblk1__DOT__g))))) {
            VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                            * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__0);
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1fU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1fU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1fU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1eU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1eU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1eU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1dU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1dU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1dU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1cU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1cU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1bU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1bU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1bU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x1aU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x1aU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x1aU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x19U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x19U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x19U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x18U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x18U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x18U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x17U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x17U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x17U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x16U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x16U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x16U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x15U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x15U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x15U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x14U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x14U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x14U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x13U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x13U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x13U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x12U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x12U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x12U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x11U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x11U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x11U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0x10U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0x10U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0x10U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xfU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xfU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xfU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xeU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xeU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xeU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xdU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xdU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xdU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xcU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xcU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xcU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xbU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xbU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xbU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(0xaU) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(0xaU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0xaU;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(9U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(9U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 9U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(8U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(8U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 8U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(7U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(7U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 7U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(6U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(6U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 6U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(5U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(5U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 5U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(4U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(4U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 4U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(3U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(3U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 3U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(2U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(2U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 2U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (((IData)(1U) + VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)) 
                             >> 5U))] >> (0x1fU & ((IData)(1U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g)))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 1U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        if ((1U & (vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask.__PVT__occupied[
                   (0x1fU & (VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g) 
                             >> 5U))] >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), __PVT__unnamedblk1__DOT__g))))) {
            vlSelf->__Vlvbound_h663d5a38__1 = 0U;
            if (VL_LIKELY((0x9fU >= (0xffU & ((IData)(5U) 
                                              * __PVT__unnamedblk1__DOT__g))))) {
                VL_ASSIGNSEL_WI(160,5,(0xffU & ((IData)(5U) 
                                                * __PVT__unnamedblk1__DOT__g)), vlSelf->__PVT__grp_idx_c, vlSelf->__Vlvbound_h663d5a38__1);
            }
        }
        __PVT__unnamedblk1__DOT__g = ((IData)(1U) + __PVT__unnamedblk1__DOT__g);
    }
}
