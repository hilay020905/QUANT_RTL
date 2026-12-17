// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_AXI_DMA_INTERFACE.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__0(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__0\n"); );
    // Init
    SData/*11:0*/ __Vdly__left;
    __Vdly__left = 0;
    CData/*2:0*/ __Vdly__lane;
    __Vdly__lane = 0;
    // Body
    __Vdly__lane = vlSelf->__PVT__lane;
    vlSelf->__Vdly__n = vlSelf->__PVT__n;
    __Vdly__left = vlSelf->__PVT__left;
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSymsp->TOP__TB__dut__u_dma.__PVT__rep_start) {
            __Vdly__lane = 0U;
            __Vdly__left = (0xfffU & vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0x1fU]);
        } else if (((IData)(vlSymsp->TOP__TB__dut__rep.__PVT__tvalid) 
                    & (IData)(vlSymsp->TOP__TB__dut__rep.__PVT__tready))) {
            __Vdly__lane = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__lane)));
            __Vdly__left = (0xfffU & ((IData)(vlSelf->__PVT__left) 
                                      - (IData)(1U)));
        }
        vlSelf->__PVT__cap_len_valid = 0U;
        if (vlSymsp->TOP__TB__dut.__Vcellinp__u_dif__tap_fire) {
            vlSelf->__PVT__taking = vlSelf->__PVT__take;
            vlSelf->__PVT__in_frame = (1U & (~ ((IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q) 
                                                >> 8U)));
            if ((0x100U & (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q))) {
                if (vlSelf->__PVT__take) {
                    vlSelf->__PVT__cap_len_valid = 1U;
                }
            }
        }
    } else {
        __Vdly__lane = 0U;
        __Vdly__left = 0U;
        vlSelf->__PVT__taking = 0U;
        vlSelf->__PVT__in_frame = 0U;
        vlSelf->__PVT__cap_len_valid = 0U;
    }
    vlSelf->__PVT__lane = __Vdly__lane;
    vlSelf->__PVT__left = __Vdly__left;
}

VL_INLINE_OPT void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__1(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__1\n"); );
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        vlSelf->__PVT__cap_word_valid = 0U;
        if (vlSymsp->TOP__TB__dut.__Vcellinp__u_dif__tap_fire) {
            if (((IData)(vlSelf->__PVT__take) & (0x800U 
                                                 > (IData)(vlSelf->__PVT__n)))) {
                vlSelf->__Vdly__n = (0xfffU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__n)));
                vlSelf->__PVT__acc = vlSelf->__PVT__acc_n;
                if ((IData)((((IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q) 
                              >> 8U) | ((7U == (7U 
                                                & (IData)(vlSelf->__PVT__n))) 
                                        | (0x7ffU == (IData)(vlSelf->__PVT__n)))))) {
                    vlSelf->__PVT__cap_word = vlSelf->__PVT__acc_n;
                    vlSelf->__PVT__cap_word_valid = 1U;
                }
            }
            if ((0x100U & (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q))) {
                if (vlSelf->__PVT__take) {
                    vlSelf->__PVT__cap_len = (0xfffU 
                                              & ((0x800U 
                                                  > (IData)(vlSelf->__PVT__n))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__n))
                                                  : (IData)(vlSelf->__PVT__n)));
                }
                vlSelf->__Vdly__n = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__n = 0U;
        vlSelf->__PVT__acc = 0ULL;
        vlSelf->__PVT__cap_word = 0ULL;
        vlSelf->__PVT__cap_word_valid = 0U;
        vlSelf->__PVT__cap_len = 0U;
    }
    vlSelf->__PVT__n = vlSelf->__Vdly__n;
}

VL_INLINE_OPT void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__2(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__2\n"); );
    // Body
    vlSymsp->TOP__TB__dut__rep.__PVT__tvalid = ((0U 
                                                 != (IData)(vlSelf->__PVT__left)) 
                                                & ((2U 
                                                    == (IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__rs)) 
                                                   & (IData)(vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_valid)));
}

VL_INLINE_OPT void VTB_AXI_DMA_INTERFACE___nba_comb__TOP__TB__dut__u_dif__0(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___nba_comb__TOP__TB__dut__u_dif__0\n"); );
    // Body
    vlSelf->__PVT__acc_n = ((0U == (7U & (IData)(vlSelf->__PVT__n)))
                             ? 0ULL : vlSelf->__PVT__acc);
    vlSelf->__PVT__acc_n = (((~ (0xffULL << (0x3fU 
                                             & VL_SHIFTL_III(6,32,32, 
                                                             (7U 
                                                              & (IData)(vlSelf->__PVT__n)), 3U)))) 
                             & vlSelf->__PVT__acc_n) 
                            | ((QData)((IData)((0xffU 
                                                & (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q)))) 
                               << (0x3fU & VL_SHIFTL_III(6,32,32, 
                                                         (7U 
                                                          & (IData)(vlSelf->__PVT__n)), 3U))));
}

VL_INLINE_OPT void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__3(VTB_AXI_DMA_INTERFACE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__3\n"); );
    // Body
    vlSelf->__PVT__take = ((IData)(vlSelf->__PVT__in_frame)
                            ? (IData)(vlSelf->__PVT__taking)
                            : ((vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                >> 5U) & ((0x100U >= 
                                           (0x3ffU 
                                            & ((IData)(vlSymsp->TOP__TB__dut__u_capfifo.__PVT__wp) 
                                               - (IData)(vlSymsp->TOP__TB__dut__u_capfifo.__PVT__rp)))) 
                                          & (IData)(vlSymsp->TOP__TB__dut__u_lenfifo.__PVT__wr_ready))));
}
