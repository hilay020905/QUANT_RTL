// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_PRICE_LEVEL.h"
#include "VTB__Syms.h"

extern const VlWide<32>/*1023:0*/ VTB__ConstPool__CONST_hd6b7ba52_0;

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__1(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__st = 0U;
            vlSelf->__Vdly__sweep = 0U;
            vlSelf->__PVT__occupied[0U] = VTB__ConstPool__CONST_hd6b7ba52_0[0U];
            vlSelf->__PVT__occupied[1U] = VTB__ConstPool__CONST_hd6b7ba52_0[1U];
            vlSelf->__PVT__occupied[2U] = VTB__ConstPool__CONST_hd6b7ba52_0[2U];
            vlSelf->__PVT__occupied[3U] = VTB__ConstPool__CONST_hd6b7ba52_0[3U];
            vlSelf->__PVT__occupied[4U] = VTB__ConstPool__CONST_hd6b7ba52_0[4U];
            vlSelf->__PVT__occupied[5U] = VTB__ConstPool__CONST_hd6b7ba52_0[5U];
            vlSelf->__PVT__occupied[6U] = VTB__ConstPool__CONST_hd6b7ba52_0[6U];
            vlSelf->__PVT__occupied[7U] = VTB__ConstPool__CONST_hd6b7ba52_0[7U];
            vlSelf->__PVT__occupied[8U] = VTB__ConstPool__CONST_hd6b7ba52_0[8U];
            vlSelf->__PVT__occupied[9U] = VTB__ConstPool__CONST_hd6b7ba52_0[9U];
            vlSelf->__PVT__occupied[0xaU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xaU];
            vlSelf->__PVT__occupied[0xbU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xbU];
            vlSelf->__PVT__occupied[0xcU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xcU];
            vlSelf->__PVT__occupied[0xdU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xdU];
            vlSelf->__PVT__occupied[0xeU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xeU];
            vlSelf->__PVT__occupied[0xfU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xfU];
            vlSelf->__PVT__occupied[0x10U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x10U];
            vlSelf->__PVT__occupied[0x11U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x11U];
            vlSelf->__PVT__occupied[0x12U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x12U];
            vlSelf->__PVT__occupied[0x13U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x13U];
            vlSelf->__PVT__occupied[0x14U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x14U];
            vlSelf->__PVT__occupied[0x15U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x15U];
            vlSelf->__PVT__occupied[0x16U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x16U];
            vlSelf->__PVT__occupied[0x17U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x17U];
            vlSelf->__PVT__occupied[0x18U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x18U];
            vlSelf->__PVT__occupied[0x19U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x19U];
            vlSelf->__PVT__occupied[0x1aU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1aU];
            vlSelf->__PVT__occupied[0x1bU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1bU];
            vlSelf->__PVT__occupied[0x1cU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1cU];
            vlSelf->__PVT__occupied[0x1dU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1dU];
            vlSelf->__PVT__occupied[0x1eU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1eU];
            vlSelf->__PVT__occupied[0x1fU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1fU];
            vlSelf->__Vdly__num_levels = 0U;
            vlSelf->__PVT__error = 0U;
        } else if ((0U == (IData)(vlSelf->__PVT__st))) {
            vlSelf->__Vdly__sweep = (0x3ffU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__sweep)));
            if ((0x3ffU == (IData)(vlSelf->__PVT__sweep))) {
                vlSelf->__Vdly__st = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__st))) {
            if (vlSymsp->TOP__TB__dut__u_book__u_l2.__Vcellinp__u_bid__upd_valid) {
                vlSelf->__Vdly__idx = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx;
                vlSelf->__Vdly__q = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_qty;
                vlSelf->__Vdly__sub = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_sub;
                vlSelf->__Vdly__cnt_en = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_cnt;
                vlSelf->__Vdly__st = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__st))) {
            vlSelf->__Vdly__st = 1U;
            vlSelf->__PVT__occupied[((IData)(vlSelf->__PVT__idx) 
                                     >> 5U)] = (((~ 
                                                  ((IData)(1U) 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->__PVT__idx)))) 
                                                 & vlSelf->__PVT__occupied[
                                                 ((IData)(vlSelf->__PVT__idx) 
                                                  >> 5U)]) 
                                                | ((0U 
                                                    != (IData)(vlSelf->__PVT__cnt_n)) 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->__PVT__idx))));
            if (((0U == (IData)(vlSelf->__PVT__cnt)) 
                 & (0U != (IData)(vlSelf->__PVT__cnt_n)))) {
                vlSelf->__Vdly__num_levels = (0xffffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__num_levels)));
            }
            if (((IData)(vlSelf->__PVT__sub) & ((vlSelf->__PVT__agg 
                                                 < (QData)((IData)(vlSelf->__PVT__q))) 
                                                | ((IData)(vlSelf->__PVT__cnt_en) 
                                                   & (0U 
                                                      == (IData)(vlSelf->__PVT__cnt)))))) {
                vlSelf->__PVT__error = 1U;
            }
            if (((0U != (IData)(vlSelf->__PVT__cnt)) 
                 & (0U == (IData)(vlSelf->__PVT__cnt_n)))) {
                vlSelf->__Vdly__num_levels = (0xffffU 
                                              & ((IData)(vlSelf->__PVT__num_levels) 
                                                 - (IData)(1U)));
            }
        } else {
            vlSelf->__Vdly__st = 1U;
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__sweep = 0U;
        vlSelf->__Vdly__idx = 0U;
        vlSelf->__Vdly__q = 0U;
        vlSelf->__Vdly__sub = 0U;
        vlSelf->__Vdly__cnt_en = 0U;
        vlSelf->__PVT__occupied[0U] = VTB__ConstPool__CONST_hd6b7ba52_0[0U];
        vlSelf->__PVT__occupied[1U] = VTB__ConstPool__CONST_hd6b7ba52_0[1U];
        vlSelf->__PVT__occupied[2U] = VTB__ConstPool__CONST_hd6b7ba52_0[2U];
        vlSelf->__PVT__occupied[3U] = VTB__ConstPool__CONST_hd6b7ba52_0[3U];
        vlSelf->__PVT__occupied[4U] = VTB__ConstPool__CONST_hd6b7ba52_0[4U];
        vlSelf->__PVT__occupied[5U] = VTB__ConstPool__CONST_hd6b7ba52_0[5U];
        vlSelf->__PVT__occupied[6U] = VTB__ConstPool__CONST_hd6b7ba52_0[6U];
        vlSelf->__PVT__occupied[7U] = VTB__ConstPool__CONST_hd6b7ba52_0[7U];
        vlSelf->__PVT__occupied[8U] = VTB__ConstPool__CONST_hd6b7ba52_0[8U];
        vlSelf->__PVT__occupied[9U] = VTB__ConstPool__CONST_hd6b7ba52_0[9U];
        vlSelf->__PVT__occupied[0xaU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xaU];
        vlSelf->__PVT__occupied[0xbU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xbU];
        vlSelf->__PVT__occupied[0xcU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xcU];
        vlSelf->__PVT__occupied[0xdU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xdU];
        vlSelf->__PVT__occupied[0xeU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xeU];
        vlSelf->__PVT__occupied[0xfU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xfU];
        vlSelf->__PVT__occupied[0x10U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x10U];
        vlSelf->__PVT__occupied[0x11U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x11U];
        vlSelf->__PVT__occupied[0x12U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x12U];
        vlSelf->__PVT__occupied[0x13U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x13U];
        vlSelf->__PVT__occupied[0x14U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x14U];
        vlSelf->__PVT__occupied[0x15U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x15U];
        vlSelf->__PVT__occupied[0x16U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x16U];
        vlSelf->__PVT__occupied[0x17U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x17U];
        vlSelf->__PVT__occupied[0x18U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x18U];
        vlSelf->__PVT__occupied[0x19U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x19U];
        vlSelf->__PVT__occupied[0x1aU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1aU];
        vlSelf->__PVT__occupied[0x1bU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1bU];
        vlSelf->__PVT__occupied[0x1cU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1cU];
        vlSelf->__PVT__occupied[0x1dU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1dU];
        vlSelf->__PVT__occupied[0x1eU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1eU];
        vlSelf->__PVT__occupied[0x1fU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1fU];
        vlSelf->__Vdly__num_levels = 0U;
        vlSelf->__PVT__error = 0U;
    }
    vlSelf->__PVT__num_levels = vlSelf->__Vdly__num_levels;
    vlSelf->__PVT__cnt_en = vlSelf->__Vdly__cnt_en;
}

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__2(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__2\n"); );
    // Init
    SData/*9:0*/ __Vdlyvdim0__mem__v0;
    __Vdlyvdim0__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    __Vdlyvset__mem__v0 = 0;
    SData/*9:0*/ __Vdlyvdim0__mem__v1;
    __Vdlyvdim0__mem__v1 = 0;
    QData/*55:0*/ __Vdlyvval__mem__v1;
    __Vdlyvval__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__mem__v1;
    __Vdlyvset__mem__v1 = 0;
    // Body
    __Vdlyvset__mem__v0 = 0U;
    __Vdlyvset__mem__v1 = 0U;
    if ((0U == (IData)(vlSelf->__PVT__st))) {
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSelf->__PVT__sweep;
    } else if ((2U == (IData)(vlSelf->__PVT__st))) {
        __Vdlyvval__mem__v1 = ((0xffffffffff0000ULL 
                                & (((IData)(vlSelf->__PVT__sub)
                                     ? (vlSelf->__PVT__agg 
                                        - (QData)((IData)(vlSelf->__PVT__q)))
                                     : (vlSelf->__PVT__agg 
                                        + (QData)((IData)(vlSelf->__PVT__q)))) 
                                   << 0x10U)) | (QData)((IData)(vlSelf->__PVT__cnt_n)));
        __Vdlyvset__mem__v1 = 1U;
        __Vdlyvdim0__mem__v1 = vlSelf->__PVT__idx;
    }
    vlSelf->__PVT__rd_qty = (0xffffffffffULL & (vlSelf->__PVT__mem
                                                [vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid.__PVT__index] 
                                                >> 0x10U));
    if (((1U == (IData)(vlSelf->__PVT__st)) & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2.__Vcellinp__u_bid__upd_valid))) {
        vlSelf->__PVT__agg = (0xffffffffffULL & (vlSelf->__PVT__mem
                                                 [vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx] 
                                                 >> 0x10U));
        vlSelf->__PVT__cnt = (0xffffU & (IData)(vlSelf->__PVT__mem
                                                [vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx]));
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = 0ULL;
    }
    if (__Vdlyvset__mem__v1) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v1] = __Vdlyvval__mem__v1;
    }
}

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__1(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__st = 0U;
            vlSelf->__Vdly__sweep = 0U;
            vlSelf->__PVT__occupied[0U] = VTB__ConstPool__CONST_hd6b7ba52_0[0U];
            vlSelf->__PVT__occupied[1U] = VTB__ConstPool__CONST_hd6b7ba52_0[1U];
            vlSelf->__PVT__occupied[2U] = VTB__ConstPool__CONST_hd6b7ba52_0[2U];
            vlSelf->__PVT__occupied[3U] = VTB__ConstPool__CONST_hd6b7ba52_0[3U];
            vlSelf->__PVT__occupied[4U] = VTB__ConstPool__CONST_hd6b7ba52_0[4U];
            vlSelf->__PVT__occupied[5U] = VTB__ConstPool__CONST_hd6b7ba52_0[5U];
            vlSelf->__PVT__occupied[6U] = VTB__ConstPool__CONST_hd6b7ba52_0[6U];
            vlSelf->__PVT__occupied[7U] = VTB__ConstPool__CONST_hd6b7ba52_0[7U];
            vlSelf->__PVT__occupied[8U] = VTB__ConstPool__CONST_hd6b7ba52_0[8U];
            vlSelf->__PVT__occupied[9U] = VTB__ConstPool__CONST_hd6b7ba52_0[9U];
            vlSelf->__PVT__occupied[0xaU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xaU];
            vlSelf->__PVT__occupied[0xbU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xbU];
            vlSelf->__PVT__occupied[0xcU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xcU];
            vlSelf->__PVT__occupied[0xdU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xdU];
            vlSelf->__PVT__occupied[0xeU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xeU];
            vlSelf->__PVT__occupied[0xfU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xfU];
            vlSelf->__PVT__occupied[0x10U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x10U];
            vlSelf->__PVT__occupied[0x11U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x11U];
            vlSelf->__PVT__occupied[0x12U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x12U];
            vlSelf->__PVT__occupied[0x13U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x13U];
            vlSelf->__PVT__occupied[0x14U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x14U];
            vlSelf->__PVT__occupied[0x15U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x15U];
            vlSelf->__PVT__occupied[0x16U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x16U];
            vlSelf->__PVT__occupied[0x17U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x17U];
            vlSelf->__PVT__occupied[0x18U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x18U];
            vlSelf->__PVT__occupied[0x19U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x19U];
            vlSelf->__PVT__occupied[0x1aU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1aU];
            vlSelf->__PVT__occupied[0x1bU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1bU];
            vlSelf->__PVT__occupied[0x1cU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1cU];
            vlSelf->__PVT__occupied[0x1dU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1dU];
            vlSelf->__PVT__occupied[0x1eU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1eU];
            vlSelf->__PVT__occupied[0x1fU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1fU];
            vlSelf->__Vdly__num_levels = 0U;
            vlSelf->__PVT__error = 0U;
        } else if ((0U == (IData)(vlSelf->__PVT__st))) {
            vlSelf->__Vdly__sweep = (0x3ffU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__sweep)));
            if ((0x3ffU == (IData)(vlSelf->__PVT__sweep))) {
                vlSelf->__Vdly__st = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__st))) {
            if (vlSymsp->TOP__TB__dut__u_book__u_l2.__Vcellinp__u_ask__upd_valid) {
                vlSelf->__Vdly__idx = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx;
                vlSelf->__Vdly__q = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_qty;
                vlSelf->__Vdly__sub = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_sub;
                vlSelf->__Vdly__cnt_en = vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_cnt;
                vlSelf->__Vdly__st = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__st))) {
            vlSelf->__Vdly__st = 1U;
            vlSelf->__PVT__occupied[((IData)(vlSelf->__PVT__idx) 
                                     >> 5U)] = (((~ 
                                                  ((IData)(1U) 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->__PVT__idx)))) 
                                                 & vlSelf->__PVT__occupied[
                                                 ((IData)(vlSelf->__PVT__idx) 
                                                  >> 5U)]) 
                                                | ((0U 
                                                    != (IData)(vlSelf->__PVT__cnt_n)) 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->__PVT__idx))));
            if (((0U == (IData)(vlSelf->__PVT__cnt)) 
                 & (0U != (IData)(vlSelf->__PVT__cnt_n)))) {
                vlSelf->__Vdly__num_levels = (0xffffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__num_levels)));
            }
            if (((IData)(vlSelf->__PVT__sub) & ((vlSelf->__PVT__agg 
                                                 < (QData)((IData)(vlSelf->__PVT__q))) 
                                                | ((IData)(vlSelf->__PVT__cnt_en) 
                                                   & (0U 
                                                      == (IData)(vlSelf->__PVT__cnt)))))) {
                vlSelf->__PVT__error = 1U;
            }
            if (((0U != (IData)(vlSelf->__PVT__cnt)) 
                 & (0U == (IData)(vlSelf->__PVT__cnt_n)))) {
                vlSelf->__Vdly__num_levels = (0xffffU 
                                              & ((IData)(vlSelf->__PVT__num_levels) 
                                                 - (IData)(1U)));
            }
        } else {
            vlSelf->__Vdly__st = 1U;
        }
    } else {
        vlSelf->__Vdly__st = 0U;
        vlSelf->__Vdly__sweep = 0U;
        vlSelf->__Vdly__idx = 0U;
        vlSelf->__Vdly__q = 0U;
        vlSelf->__Vdly__sub = 0U;
        vlSelf->__Vdly__cnt_en = 0U;
        vlSelf->__PVT__occupied[0U] = VTB__ConstPool__CONST_hd6b7ba52_0[0U];
        vlSelf->__PVT__occupied[1U] = VTB__ConstPool__CONST_hd6b7ba52_0[1U];
        vlSelf->__PVT__occupied[2U] = VTB__ConstPool__CONST_hd6b7ba52_0[2U];
        vlSelf->__PVT__occupied[3U] = VTB__ConstPool__CONST_hd6b7ba52_0[3U];
        vlSelf->__PVT__occupied[4U] = VTB__ConstPool__CONST_hd6b7ba52_0[4U];
        vlSelf->__PVT__occupied[5U] = VTB__ConstPool__CONST_hd6b7ba52_0[5U];
        vlSelf->__PVT__occupied[6U] = VTB__ConstPool__CONST_hd6b7ba52_0[6U];
        vlSelf->__PVT__occupied[7U] = VTB__ConstPool__CONST_hd6b7ba52_0[7U];
        vlSelf->__PVT__occupied[8U] = VTB__ConstPool__CONST_hd6b7ba52_0[8U];
        vlSelf->__PVT__occupied[9U] = VTB__ConstPool__CONST_hd6b7ba52_0[9U];
        vlSelf->__PVT__occupied[0xaU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xaU];
        vlSelf->__PVT__occupied[0xbU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xbU];
        vlSelf->__PVT__occupied[0xcU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xcU];
        vlSelf->__PVT__occupied[0xdU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xdU];
        vlSelf->__PVT__occupied[0xeU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xeU];
        vlSelf->__PVT__occupied[0xfU] = VTB__ConstPool__CONST_hd6b7ba52_0[0xfU];
        vlSelf->__PVT__occupied[0x10U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x10U];
        vlSelf->__PVT__occupied[0x11U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x11U];
        vlSelf->__PVT__occupied[0x12U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x12U];
        vlSelf->__PVT__occupied[0x13U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x13U];
        vlSelf->__PVT__occupied[0x14U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x14U];
        vlSelf->__PVT__occupied[0x15U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x15U];
        vlSelf->__PVT__occupied[0x16U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x16U];
        vlSelf->__PVT__occupied[0x17U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x17U];
        vlSelf->__PVT__occupied[0x18U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x18U];
        vlSelf->__PVT__occupied[0x19U] = VTB__ConstPool__CONST_hd6b7ba52_0[0x19U];
        vlSelf->__PVT__occupied[0x1aU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1aU];
        vlSelf->__PVT__occupied[0x1bU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1bU];
        vlSelf->__PVT__occupied[0x1cU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1cU];
        vlSelf->__PVT__occupied[0x1dU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1dU];
        vlSelf->__PVT__occupied[0x1eU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1eU];
        vlSelf->__PVT__occupied[0x1fU] = VTB__ConstPool__CONST_hd6b7ba52_0[0x1fU];
        vlSelf->__Vdly__num_levels = 0U;
        vlSelf->__PVT__error = 0U;
    }
    vlSelf->__PVT__num_levels = vlSelf->__Vdly__num_levels;
    vlSelf->__PVT__cnt_en = vlSelf->__Vdly__cnt_en;
}

VL_INLINE_OPT void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__2(VTB_PRICE_LEVEL* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__2\n"); );
    // Init
    SData/*9:0*/ __Vdlyvdim0__mem__v0;
    __Vdlyvdim0__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__mem__v0;
    __Vdlyvset__mem__v0 = 0;
    SData/*9:0*/ __Vdlyvdim0__mem__v1;
    __Vdlyvdim0__mem__v1 = 0;
    QData/*55:0*/ __Vdlyvval__mem__v1;
    __Vdlyvval__mem__v1 = 0;
    CData/*0:0*/ __Vdlyvset__mem__v1;
    __Vdlyvset__mem__v1 = 0;
    // Body
    __Vdlyvset__mem__v0 = 0U;
    __Vdlyvset__mem__v1 = 0U;
    if ((0U == (IData)(vlSelf->__PVT__st))) {
        __Vdlyvset__mem__v0 = 1U;
        __Vdlyvdim0__mem__v0 = vlSelf->__PVT__sweep;
    } else if ((2U == (IData)(vlSelf->__PVT__st))) {
        __Vdlyvval__mem__v1 = ((0xffffffffff0000ULL 
                                & (((IData)(vlSelf->__PVT__sub)
                                     ? (vlSelf->__PVT__agg 
                                        - (QData)((IData)(vlSelf->__PVT__q)))
                                     : (vlSelf->__PVT__agg 
                                        + (QData)((IData)(vlSelf->__PVT__q)))) 
                                   << 0x10U)) | (QData)((IData)(vlSelf->__PVT__cnt_n)));
        __Vdlyvset__mem__v1 = 1U;
        __Vdlyvdim0__mem__v1 = vlSelf->__PVT__idx;
    }
    vlSelf->__PVT__rd_qty = (0xffffffffffULL & (vlSelf->__PVT__mem
                                                [vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask.__PVT__index] 
                                                >> 0x10U));
    if (((1U == (IData)(vlSelf->__PVT__st)) & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l2.__Vcellinp__u_ask__upd_valid))) {
        vlSelf->__PVT__agg = (0xffffffffffULL & (vlSelf->__PVT__mem
                                                 [vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx] 
                                                 >> 0x10U));
        vlSelf->__PVT__cnt = (0xffffU & (IData)(vlSelf->__PVT__mem
                                                [vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lvl_idx]));
    }
    if (__Vdlyvset__mem__v0) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v0] = 0ULL;
    }
    if (__Vdlyvset__mem__v1) {
        vlSelf->__PVT__mem[__Vdlyvdim0__mem__v1] = __Vdlyvval__mem__v1;
    }
}
