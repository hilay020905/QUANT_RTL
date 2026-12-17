// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_ORDER_HASH_TABLE__B40_W2.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__0(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__0\n"); );
    // Init
    CData/*5:0*/ __Vdly__sweep;
    __Vdly__sweep = 0;
    // Body
    __Vdly__sweep = vlSelf->__PVT__sweep;
    vlSelf->__Vdly__sweeping = vlSelf->__PVT__sweeping;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut.__PVT__day_restart) {
            vlSelf->__Vdly__sweeping = 1U;
            __Vdly__sweep = 0U;
        } else if (vlSelf->__PVT__sweeping) {
            __Vdly__sweep = (0x3fU & ((IData)(1U) + (IData)(vlSelf->__PVT__sweep)));
            if ((0x3fU == (IData)(vlSelf->__PVT__sweep))) {
                vlSelf->__Vdly__sweeping = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__sweeping = 1U;
        __Vdly__sweep = 0U;
    }
    vlSelf->__PVT__sweep = __Vdly__sweep;
}

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__1(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__1\n"); );
    // Init
    CData/*5:0*/ __Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0;
    __Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0 = 0;
    VlWide<3>/*64:0*/ __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0;
    VL_ZERO_W(65, __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0);
    CData/*0:0*/ __Vdlyvset__g_way__BRA__0__KET____DOT__mem__v0;
    __Vdlyvset__g_way__BRA__0__KET____DOT__mem__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0;
    __Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0 = 0;
    VlWide<3>/*64:0*/ __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0;
    VL_ZERO_W(65, __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0);
    CData/*0:0*/ __Vdlyvset__g_way__BRA__1__KET____DOT__mem__v0;
    __Vdlyvset__g_way__BRA__1__KET____DOT__mem__v0 = 0;
    // Body
    __Vdlyvset__g_way__BRA__1__KET____DOT__mem__v0 = 0U;
    __Vdlyvset__g_way__BRA__0__KET____DOT__mem__v0 = 0U;
    if ((2U & (IData)(vlSelf->__PVT__we))) {
        __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[0U] 
            = (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key);
        __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[1U] 
            = (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                       >> 0x20U));
        __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[2U] 
            = ((6U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)) 
               & (~ (IData)(vlSelf->__PVT__sweeping)));
        __Vdlyvset__g_way__BRA__1__KET____DOT__mem__v0 = 1U;
        __Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0 
            = vlSelf->__PVT__addr;
    }
    if ((1U & (IData)(vlSelf->__PVT__we))) {
        __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[0U] 
            = (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key);
        __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[1U] 
            = (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                       >> 0x20U));
        __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[2U] 
            = ((6U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)) 
               & (~ (IData)(vlSelf->__PVT__sweeping)));
        __Vdlyvset__g_way__BRA__0__KET____DOT__mem__v0 = 1U;
        __Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0 
            = vlSelf->__PVT__addr;
    }
    vlSelf->__PVT__vld_q = ((2U & (IData)(vlSelf->__PVT__vld_q)) 
                            | (1U & vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem
                               [vlSelf->__PVT__addr][2U]));
    vlSelf->__PVT__key_q[0U] = (IData)((((QData)((IData)(
                                                         vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem
                                                         [vlSelf->__PVT__addr][1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem
                                                          [vlSelf->__PVT__addr][0U]))));
    vlSelf->__PVT__key_q[1U] = (IData)(((((QData)((IData)(
                                                          vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem
                                                          [vlSelf->__PVT__addr][1U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem
                                                           [vlSelf->__PVT__addr][0U]))) 
                                        >> 0x20U));
    vlSelf->__PVT__vld_q = ((1U & (IData)(vlSelf->__PVT__vld_q)) 
                            | (2U & (vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem
                                     [vlSelf->__PVT__addr][2U] 
                                     << 1U)));
    vlSelf->__PVT__key_q[2U] = (IData)((((QData)((IData)(
                                                         vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem
                                                         [vlSelf->__PVT__addr][1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem
                                                          [vlSelf->__PVT__addr][0U]))));
    vlSelf->__PVT__key_q[3U] = (IData)(((((QData)((IData)(
                                                          vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem
                                                          [vlSelf->__PVT__addr][1U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem
                                                           [vlSelf->__PVT__addr][0U]))) 
                                        >> 0x20U));
    if (__Vdlyvset__g_way__BRA__0__KET____DOT__mem__v0) {
        vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0][0U] 
            = __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[0U];
        vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0][1U] 
            = __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[1U];
        vlSelf->__PVT__g_way__BRA__0__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__0__KET____DOT__mem__v0][2U] 
            = __Vdlyvval__g_way__BRA__0__KET____DOT__mem__v0[2U];
    }
    if (__Vdlyvset__g_way__BRA__1__KET____DOT__mem__v0) {
        vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0][0U] 
            = __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[0U];
        vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0][1U] 
            = __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[1U];
        vlSelf->__PVT__g_way__BRA__1__KET____DOT__mem[__Vdlyvdim0__g_way__BRA__1__KET____DOT__mem__v0][2U] 
            = __Vdlyvval__g_way__BRA__1__KET____DOT__mem__v0[2U];
    }
}

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__0(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__0\n"); );
    // Body
    vlSelf->__VdfgTmp_h78e4d71b__0 = (((8U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)) 
                                       & (0U == vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__left)) 
                                      | (6U == (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__st)));
}

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__3(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__3\n"); );
    // Init
    CData/*0:0*/ __Vlvbound_hc5bd2822__0;
    __Vlvbound_hc5bd2822__0 = 0;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__rd_d) {
            vlSelf->__PVT__lk_done = 1U;
            vlSelf->__PVT__hit = vlSelf->__PVT__hit_c;
            vlSelf->__PVT__has_free = vlSelf->__PVT__free_c;
            vlSelf->__PVT__slot = ((((IData)(vlSelf->__PVT__hit_c)
                                      ? (IData)(vlSelf->__PVT__hit_way)
                                      : (IData)(vlSelf->__PVT__free_way)) 
                                    << 6U) | (IData)(vlSelf->__PVT__bucket));
        } else {
            vlSelf->__PVT__lk_done = 0U;
        }
    } else {
        vlSelf->__PVT__lk_done = 0U;
        vlSelf->__PVT__hit = 0U;
        vlSelf->__PVT__has_free = 0U;
        vlSelf->__PVT__slot = 0U;
    }
    vlSelf->__PVT__bucket = 0U;
    __Vlvbound_hc5bd2822__0 = (1U & (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 1U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 2U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 3U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 4U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 5U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 6U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 7U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 8U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 9U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0xaU))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0xbU))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0xcU))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0xdU))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0xeU))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0xfU))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x10U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x11U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x12U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x13U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x14U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x15U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x16U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x17U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x18U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x19U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x1aU))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x1bU))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x1cU))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x1dU))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x1eU))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x1fU))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x20U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x21U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x22U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x23U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x24U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x25U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x26U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x27U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x28U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x29U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x2aU))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x2bU))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x2cU))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x2dU))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x2eU))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x2fU))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x30U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x31U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x32U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x33U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x34U))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x35U))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x36U))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x37U))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x38U))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x39U))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 4U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x3aU))));
    vlSelf->__PVT__bucket = ((0x2fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 4U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 5U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x3bU))));
    vlSelf->__PVT__bucket = ((0x1fU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 5U));
    __Vlvbound_hc5bd2822__0 = (1U & ((IData)(vlSelf->__PVT__bucket) 
                                     ^ (IData)((vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                >> 0x3cU))));
    vlSelf->__PVT__bucket = ((0x3eU & (IData)(vlSelf->__PVT__bucket)) 
                             | (IData)(__Vlvbound_hc5bd2822__0));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 1U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x3dU))));
    vlSelf->__PVT__bucket = ((0x3dU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 1U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 2U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x3eU))));
    vlSelf->__PVT__bucket = ((0x3bU & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 2U));
    __Vlvbound_hc5bd2822__0 = (1U & (((IData)(vlSelf->__PVT__bucket) 
                                      >> 3U) ^ (IData)(
                                                       (vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key 
                                                        >> 0x3fU))));
    vlSelf->__PVT__bucket = ((0x37U & (IData)(vlSelf->__PVT__bucket)) 
                             | ((IData)(__Vlvbound_hc5bd2822__0) 
                                << 3U));
    vlSelf->__PVT__addr = ((IData)(vlSelf->__PVT__sweeping)
                            ? (IData)(vlSelf->__PVT__sweep)
                            : (IData)(vlSelf->__PVT__bucket));
    vlSelf->__PVT__rd_d = ((IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) 
                           && (IData)(vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__lk_start));
}

VL_INLINE_OPT void VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__1(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__1\n"); );
    // Body
    vlSelf->__PVT__hit_c = 0U;
    if ((((IData)(vlSelf->__PVT__vld_q) >> 1U) & ((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__key_q[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__key_q[2U]))) 
                                                  == vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key))) {
        vlSelf->__PVT__hit_c = 1U;
        vlSelf->__PVT__hit_way = 0U;
        vlSelf->__PVT__hit_way = 1U;
    } else {
        vlSelf->__PVT__hit_way = 0U;
    }
    if (((IData)(vlSelf->__PVT__vld_q) & ((((QData)((IData)(
                                                            vlSelf->__PVT__key_q[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__key_q[0U]))) 
                                          == vlSymsp->TOP__TB__dut__u_book__u_l3.__PVT__key))) {
        vlSelf->__PVT__hit_c = 1U;
        vlSelf->__PVT__hit_way = 0U;
    }
    vlSelf->__PVT__we = ((((IData)(vlSelf->__PVT__sweeping) 
                           << 1U) | (0x7fffffeU & (
                                                   ((IData)(vlSelf->__VdfgTmp_h78e4d71b__0) 
                                                    << 1U) 
                                                   & ((IData)(vlSelf->__PVT__slot) 
                                                      >> 5U)))) 
                         | ((IData)(vlSelf->__PVT__sweeping) 
                            | ((~ ((IData)(vlSelf->__PVT__slot) 
                                   >> 6U)) & (IData)(vlSelf->__VdfgTmp_h78e4d71b__0))));
}
