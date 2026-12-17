// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB_TOP__U0_C7d0_B40_W2.h"
#include "VTB__Syms.h"

VL_INLINE_OPT void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__0(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_1;
    // Body
    if (vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n) {
        if (vlSelf->__PVT__day_restart) {
            __Vtemp_1 = 0U;
            vlSelf->__PVT__proto_sticky = 0U;
            vlSelf->__PVT__itch_fatal = 0U;
        } else {
            __Vtemp_1 = ((IData)(vlSelf->__PVT__err_flags) 
                         | (((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__error) 
                             << 0xcU) | (((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__state_error) 
                                          << 0xbU) 
                                         | (((IData)(vlSymsp->TOP__TB__dut__u_otx.__PVT__protocol_error) 
                                             << 0xaU) 
                                            | (((4U 
                                                 == (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__st)) 
                                                << 9U) 
                                               | (((IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__session_error) 
                                                   << 8U) 
                                                  | (((IData)(vlSymsp->TOP__TB__dut__u_book.__PVT__error) 
                                                      << 7U) 
                                                     | (((IData)(vlSelf->__PVT__itch_fatal) 
                                                         << 6U) 
                                                        | (((IData)(vlSymsp->TOP__TB__dut__u_iparse.__PVT__unsupported) 
                                                            << 5U) 
                                                           | (((IData)(vlSymsp->TOP__TB__dut__u_defr.__PVT__malformed) 
                                                               << 4U) 
                                                              | (((IData)(vlSymsp->TOP__TB__dut__u_udp.__PVT__err_pulse) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSymsp->TOP__TB__dut__u_ip.__PVT__err_pulse) 
                                                                     << 2U) 
                                                                    | (((IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__drop_pulse) 
                                                                        << 1U) 
                                                                       | (1U 
                                                                          & VL_REDXOR_4(
                                                                                (6U 
                                                                                & (IData)(vlSymsp->TOP__TB__dut__u_ovf.__PVT__sync)))))))))))))))));
            if (vlSymsp->TOP__TB__dut__u_otx.__PVT__protocol_error) {
                vlSelf->__PVT__proto_sticky = 1U;
            }
            if (vlSymsp->TOP__TB__dut__u_iparse.__PVT__malformed) {
                vlSelf->__PVT__itch_fatal = 1U;
            }
        }
        if ((1U & ((~ (IData)(vlSelf->__PVT__in_frame)) 
                   & (~ (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tvalid))))) {
            vlSelf->__PVT__use_rep = (1U & (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                            >> 6U));
        }
        if (((IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tvalid) 
             & (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tready))) {
            vlSelf->__PVT__in_frame = (1U & (~ (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tlast)));
        }
    } else {
        __Vtemp_1 = 0U;
        vlSelf->__PVT__proto_sticky = 0U;
        vlSelf->__PVT__use_rep = 0U;
        vlSelf->__PVT__itch_fatal = 0U;
        vlSelf->__PVT__in_frame = 0U;
    }
    vlSelf->__PVT__err_flags = __Vtemp_1;
}

VL_INLINE_OPT void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__1(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__1\n"); );
    // Body
    vlSelf->__Vcellinp__u_rec__fatal = ((IData)(vlSymsp->TOP__TB__dut__u_book.__PVT__error) 
                                        | ((IData)(vlSelf->__PVT__itch_fatal) 
                                           | (IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__session_error)));
    vlSelf->__PVT__day_restart = (1U & ((~ (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                            >> 1U)) 
                                        & ((IData)(vlSymsp->TOP__TB__dut__u_csr.__PVT__cmd_pulse) 
                                           >> 1U)));
    vlSelf->__PVT__risk_cfg[0U] = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[5U];
    vlSelf->__PVT__risk_cfg[1U] = (IData)((((QData)((IData)(
                                                            vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[4U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[3U]))));
    vlSelf->__PVT__risk_cfg[2U] = (IData)(((((QData)((IData)(
                                                             vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[4U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[3U]))) 
                                           >> 0x20U));
    vlSelf->__PVT__risk_cfg[3U] = vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[2U];
    vlSelf->__PVT__risk_cfg[4U] = (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[1U] 
                                   << 8U);
    vlSelf->__PVT__risk_cfg[5U] = ((0x400U & (((~ vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U]) 
                                               << 0xaU) 
                                              | (0xfffffc00U 
                                                 & (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                                    << 8U)))) 
                                   | ((0x200U & (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                                 << 8U)) 
                                      | ((0x100U & 
                                          (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                           << 4U)) 
                                         | (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[1U] 
                                            >> 0x18U))));
    vlSymsp->TOP__TB__dut__sel.__PVT__tvalid = ((IData)(vlSelf->__PVT__use_rep)
                                                 ? (IData)(vlSymsp->TOP__TB__dut__rep.__PVT__tvalid)
                                                 : (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__vld));
    vlSelf->__PVT__ext_inhibit = (((0U != (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__st)) 
                                   | (IData)(vlSelf->__Vcellinp__u_rec__fatal)) 
                                  | ((2U != (IData)(vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__st)) 
                                     | ((3U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__st)) 
                                        | ((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__state_error) 
                                           | ((IData)(vlSelf->__PVT__proto_sticky) 
                                              | (IData)(vlSelf->__PVT__use_rep))))));
}

VL_INLINE_OPT void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__2(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__2\n"); );
    // Body
    vlSelf->__PVT__irq_src = ((((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__state_error) 
                                | ((IData)(vlSymsp->TOP__TB__dut__u_otx.__PVT__protocol_error) 
                                   | ((IData)(vlSymsp->TOP__TB__dut__u_mic.__PVT__error) 
                                      | ((4U == (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__st)) 
                                         | (3U == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__st)))))) 
                               << 5U) | ((((IData)(vlSymsp->TOP__TB__dut__u_om.__PVT__reject_pulse) 
                                           | (IData)(vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__rej_pulse)) 
                                          << 4U) | 
                                         (((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__breach) 
                                           << 3U) | 
                                          ((((IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__halted) 
                                             & (IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__market_open)) 
                                            << 2U) 
                                           | ((2U & 
                                               ((~ (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__data_valid)) 
                                                << 1U)) 
                                              | (IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__gap_pulse))))));
    vlSelf->__Vcellinp__u_sctl__enable = (1U & ((~ 
                                                 ((IData)(vlSelf->__PVT__ext_inhibit) 
                                                  | (IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__global_inhibit))) 
                                                & (vlSymsp->TOP__TB__dut__u_csr.__PVT__cfg[0U] 
                                                   >> 3U)));
}

VL_INLINE_OPT void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__3(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__3\n"); );
    // Body
    vlSymsp->TOP__TB__dut__live.__PVT__tready = ((IData)(vlSelf->__PVT__use_rep) 
                                                 | (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tready));
    vlSymsp->TOP__TB__dut__rep.__PVT__tready = ((IData)(vlSelf->__PVT__use_rep) 
                                                & (IData)(vlSymsp->TOP__TB__dut__sel.__PVT__tready));
    vlSelf->__Vcellinp__u_dif__tap_fire = (((IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__vld) 
                                            & (IData)(vlSymsp->TOP__TB__dut__live.__PVT__tready)) 
                                           & (~ (IData)(vlSelf->__PVT__use_rep)));
}

extern const VlWide<16>/*511:0*/ VTB__ConstPool__CONST_h93e1b771_0;

VL_INLINE_OPT void VTB_TOP__U0_C7d0_B40_W2___nba_comb__TOP__TB__dut__0(VTB_TOP__U0_C7d0_B40_W2* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTB_TOP__U0_C7d0_B40_W2___nba_comb__TOP__TB__dut__0\n"); );
    // Body
    vlSelf->__PVT__status[0U] = VTB__ConstPool__CONST_h93e1b771_0[0U];
    vlSelf->__PVT__status[1U] = VTB__ConstPool__CONST_h93e1b771_0[1U];
    vlSelf->__PVT__status[2U] = VTB__ConstPool__CONST_h93e1b771_0[2U];
    vlSelf->__PVT__status[3U] = VTB__ConstPool__CONST_h93e1b771_0[3U];
    vlSelf->__PVT__status[4U] = VTB__ConstPool__CONST_h93e1b771_0[4U];
    vlSelf->__PVT__status[5U] = VTB__ConstPool__CONST_h93e1b771_0[5U];
    vlSelf->__PVT__status[6U] = VTB__ConstPool__CONST_h93e1b771_0[6U];
    vlSelf->__PVT__status[7U] = VTB__ConstPool__CONST_h93e1b771_0[7U];
    vlSelf->__PVT__status[8U] = VTB__ConstPool__CONST_h93e1b771_0[8U];
    vlSelf->__PVT__status[9U] = VTB__ConstPool__CONST_h93e1b771_0[9U];
    vlSelf->__PVT__status[0xaU] = VTB__ConstPool__CONST_h93e1b771_0[0xaU];
    vlSelf->__PVT__status[0xbU] = VTB__ConstPool__CONST_h93e1b771_0[0xbU];
    vlSelf->__PVT__status[0xcU] = VTB__ConstPool__CONST_h93e1b771_0[0xcU];
    vlSelf->__PVT__status[0xdU] = VTB__ConstPool__CONST_h93e1b771_0[0xdU];
    vlSelf->__PVT__status[0xeU] = VTB__ConstPool__CONST_h93e1b771_0[0xeU];
    vlSelf->__PVT__status[0xfU] = VTB__ConstPool__CONST_h93e1b771_0[0xfU];
    vlSelf->__PVT__status[0U] = ((vlSymsp->TOP__TB__dut__md.__PVT__state[7U] 
                                  << 0x1eU) | (vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                               >> 2U));
    vlSelf->__PVT__status[1U] = (IData)((((QData)((IData)(
                                                          vlSymsp->TOP__TB__dut__md.__PVT__state[1U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           ((vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                             << 0x1eU) 
                                                            | (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                               >> 2U))))));
    vlSelf->__PVT__status[2U] = (IData)(((((QData)((IData)(
                                                           vlSymsp->TOP__TB__dut__md.__PVT__state[1U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            ((vlSymsp->TOP__TB__dut__md.__PVT__state[6U] 
                                                              << 0x1eU) 
                                                             | (vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                                                >> 2U))))) 
                                         >> 0x20U));
    vlSelf->__PVT__status[3U] = (IData)(vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__inventory);
    vlSelf->__PVT__status[4U] = (IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq);
    vlSelf->__PVT__status[5U] = (IData)((vlSymsp->TOP__TB__dut__u_seq.__PVT__expected_seq 
                                         >> 0x20U));
    vlSelf->__PVT__status[6U] = (((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__breach) 
                                  << 8U) | (((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__global_inhibit) 
                                             << 7U) 
                                            | (((0U 
                                                 != (IData)(vlSymsp->TOP__TB__dut__u_dma.__PVT__rs)) 
                                                << 6U) 
                                               | (((IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__end_of_session) 
                                                   << 5U) 
                                                  | (((2U 
                                                       == (IData)(vlSymsp->TOP__TB__dut__u_otx__u_soup.__PVT__st)) 
                                                      << 4U) 
                                                     | (((IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__market_open) 
                                                         << 3U) 
                                                        | (((IData)(vlSymsp->TOP__TB__dut__u_ictl.__PVT__halted) 
                                                            << 2U) 
                                                           | (((IData)(vlSymsp->TOP__TB__dut__u_rec.__PVT__data_valid) 
                                                               << 1U) 
                                                              | (IData)(vlSymsp->TOP__TB__dut__u_seq.__PVT__gap)))))))));
    vlSelf->__PVT__status[7U] = vlSymsp->TOP__TB__dut__u_om.__PVT__order_count;
    vlSelf->__PVT__status[8U] = vlSymsp->TOP__TB__dut__u_risk__u_inv.__PVT__fill_count;
    vlSelf->__PVT__status[9U] = (IData)((((QData)((IData)(vlSelf->__PVT__err_flags)) 
                                          << 0x20U) 
                                         | (QData)((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__rej_count))));
    vlSelf->__PVT__status[0xaU] = (IData)(((((QData)((IData)(vlSelf->__PVT__err_flags)) 
                                             << 0x20U) 
                                            | (QData)((IData)(vlSymsp->TOP__TB__dut__u_risk.__PVT__rej_count))) 
                                           >> 0x20U));
    vlSelf->__PVT__status[0xbU] = vlSymsp->TOP__TB__dut__u_risk__u_val.__PVT__rej_reason;
    vlSelf->__PVT__status[0xcU] = (((IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__empty) 
                                    << 0x10U) | ((0xf000U 
                                                  & ((IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__rp) 
                                                     << 0xcU)) 
                                                 | ((IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__empty)
                                                     ? 0U
                                                     : 
                                                    vlSymsp->TOP__TB__dut__u_bufs.__PVT__len
                                                    [
                                                    (0xfU 
                                                     & (IData)(vlSymsp->TOP__TB__dut__u_bufs.__PVT__rp))])));
    vlSelf->__PVT__status[0xdU] = ((vlSymsp->TOP__TB__dut__md.__PVT__state[5U] 
                                    << 0x1eU) | (vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                 >> 2U));
    vlSelf->__PVT__status[0xeU] = (IData)((0x5154000100000000ULL 
                                           | (QData)((IData)(
                                                             ((vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                               << 0x1eU) 
                                                              | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                                 >> 2U))))));
    vlSelf->__PVT__status[0xfU] = (IData)(((0x5154000100000000ULL 
                                            | (QData)((IData)(
                                                              ((vlSymsp->TOP__TB__dut__md.__PVT__state[4U] 
                                                                << 0x1eU) 
                                                               | (vlSymsp->TOP__TB__dut__md.__PVT__state[3U] 
                                                                  >> 2U))))) 
                                           >> 0x20U));
    if (vlSelf->__PVT__use_rep) {
        vlSymsp->TOP__TB__dut__sel.__PVT__tlast = (1U 
                                                   & (1U 
                                                      == (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__left)));
        vlSymsp->TOP__TB__dut__sel.__PVT__tdata = (0xffU 
                                                   & (((0U 
                                                        == 
                                                        (0x1fU 
                                                         & VL_SHIFTL_III(6,32,32, (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane), 3U)))
                                                        ? 0U
                                                        : 
                                                       (vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_data[
                                                        (((IData)(7U) 
                                                          + 
                                                          (0x3fU 
                                                           & VL_SHIFTL_III(6,32,32, (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane), 3U))) 
                                                         >> 5U)] 
                                                        << 
                                                        ((IData)(0x20U) 
                                                         - 
                                                         (0x1fU 
                                                          & VL_SHIFTL_III(6,32,32, (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane), 3U))))) 
                                                      | (vlSymsp->TOP__TB__dut__u_mem__u_r.__PVT__m_data[
                                                         (1U 
                                                          & (VL_SHIFTL_III(6,32,32, (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane), 3U) 
                                                             >> 5U))] 
                                                         >> 
                                                         (0x1fU 
                                                          & VL_SHIFTL_III(6,32,32, (IData)(vlSymsp->TOP__TB__dut__u_dif.__PVT__lane), 3U)))));
    } else {
        vlSymsp->TOP__TB__dut__sel.__PVT__tlast = (1U 
                                                   & ((IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q) 
                                                      >> 8U));
        vlSymsp->TOP__TB__dut__sel.__PVT__tdata = (0xffU 
                                                   & (IData)(vlSymsp->TOP__TB__dut__u_frames.__PVT__q));
    }
}
