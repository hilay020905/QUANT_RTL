// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB.h for the primary calling header

#include "VTB__pch.h"
#include "VTB__Syms.h"
#include "VTB___024root.h"

VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__0(VTB_TB* vlSelf);
VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__1(VTB_TB* vlSelf);
VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__2(VTB_TB* vlSelf);
VlCoroutine VTB_TB___eval_initial__TOP__TB__Vtiming__3(VTB_TB* vlSelf);

void VTB___024root___eval_initial(VTB___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB___024root___eval_initial\n"); );
    // Body
    VTB_TB___eval_initial__TOP__TB__Vtiming__0((&vlSymsp->TOP__TB));
    VTB_TB___eval_initial__TOP__TB__Vtiming__1((&vlSymsp->TOP__TB));
    VTB_TB___eval_initial__TOP__TB__Vtiming__2((&vlSymsp->TOP__TB));
    VTB_TB___eval_initial__TOP__TB__Vtiming__3((&vlSymsp->TOP__TB));
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0 
        = vlSymsp->TOP__TB.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0 
        = vlSymsp->TOP__TB.__PVT__rxclk;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm__u_core____PVT__rst_n__0 
        = vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__rx_i__0 
        = vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__tx_i__0 
        = vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i;
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__arst_n__0 
        = vlSymsp->TOP__TB.__PVT__arst_n;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTB___024root___dump_triggers__act(VTB___024root* vlSelf);
#endif  // VL_DEBUG

void VTB___024root___eval_triggers__act(VTB___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSymsp->TOP__TB.__PVT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSymsp->TOP__TB.__PVT__rxclk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0))));
    vlSelf->__VactTriggered.set(2U, (((IData)(vlSymsp->TOP__TB.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0))) 
                                     | ((~ (IData)(vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm__u_core____PVT__rst_n__0))));
    vlSelf->__VactTriggered.set(3U, (((~ (IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i)) 
                                      & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__rx_i__0)) 
                                     | ((IData)(vlSymsp->TOP__TB.__PVT__rxclk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0)))));
    vlSelf->__VactTriggered.set(4U, (((IData)(vlSymsp->TOP__TB.__PVT__rxclk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0))) 
                                     | ((~ (IData)(vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__tx_i__0))));
    vlSelf->__VactTriggered.set(5U, (((~ (IData)(vlSymsp->TOP__TB.__PVT__arst_n)) 
                                      & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__arst_n__0)) 
                                     | ((IData)(vlSymsp->TOP__TB.__PVT__rxclk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0)))));
    vlSelf->__VactTriggered.set(6U, (((~ (IData)(vlSymsp->TOP__TB.__PVT__arst_n)) 
                                      & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__arst_n__0)) 
                                     | ((IData)(vlSymsp->TOP__TB.__PVT__clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0)))));
    vlSelf->__VactTriggered.set(7U, ((~ (IData)(vlSymsp->TOP__TB.__PVT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0)));
    vlSelf->__VactTriggered.set(8U, ((~ (IData)(vlSymsp->TOP__TB.__PVT__rxclk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0)));
    vlSelf->__VactTriggered.set(9U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__clk__0 
        = vlSymsp->TOP__TB.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__rxclk__0 
        = vlSymsp->TOP__TB.__PVT__rxclk;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm__u_core____PVT__rst_n__0 
        = vlSymsp->TOP__TB__dut__u_crm__u_core.__PVT__rst_n;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__rx_i__0 
        = vlSymsp->TOP__TB__dut__u_crm.__PVT__rx_i;
    vlSelf->__Vtrigprevexpr___TOP__TB__dut__u_crm____PVT__tx_i__0 
        = vlSymsp->TOP__TB__dut__u_crm.__PVT__tx_i;
    vlSelf->__Vtrigprevexpr___TOP__TB____PVT__arst_n__0 
        = vlSymsp->TOP__TB.__PVT__arst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTB___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void VTB_RESET_SYNC___nba_sequent__TOP__TB__dut__u_crm__u_rx__0(VTB_RESET_SYNC* vlSelf);
void VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__0(VTB_RESET_SYNC__S8* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__0(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_TB___nba_sequent__TOP__TB__0(VTB_TB* vlSelf);
void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__0(VTB_PULSE_SYNC* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__0(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__0(VTB_AXI_LITE_SLAVE* vlSelf);
void VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__0(VTB_SYNC_FIFO__W40_D200* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__0(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__0(VTB_SKID_BUFFER__W2* vlSelf);
void VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__0(VTB_SKID_BUFFER__W41* vlSelf);
void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__0(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__0(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__0(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__0(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf);
void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__0(VTB_AXI_DMA_INTERFACE* vlSelf);
void VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__0(VTB_ITCH_PARSER* vlSelf);
void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__0(VTB_ETHERNET_PARSER* vlSelf);
void VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__0(VTB_IPV4_PARSER* vlSelf);
void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__0(VTB_SKID_BUFFER__W28* vlSelf);
void VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__0(VTB_INVENTORY_TRACKER* vlSelf);
void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__0(VTB_DMA_BUFFER_MANAGER* vlSelf);
void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__0(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf);
void VTB_INTERRUPT_CONTROLLER___nba_sequent__TOP__TB__dut__u_irq__0(VTB_INTERRUPT_CONTROLLER* vlSelf);
void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__0(VTB_DMA_CONTROLLER* vlSelf);
void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__0(VTB_UDP_PARSER* vlSelf);
void VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__0(VTB_SKID_BUFFER__W43* vlSelf);
void VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__0(VTB_OUCH_DECODER* vlSelf);
void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__0(VTB_ORDER_BOOK_L3__B40_W2* vlSelf);
void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__0(VTB_MOLDUDP64_DEFRAMER* vlSelf);
void VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__0(VTB_ETHERNET_TX* vlSelf);
void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__0(VTB_ORDER_MANAGER* vlSelf);
void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__0(VTB_OUCH_ENCODER* vlSelf);
void VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__0(VTB_TCP_RX_INTERFACE* vlSelf);
void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__0(VTB_SOUPBINTCP_ENGINE* vlSelf);
void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__0(VTB_TOP__U0_C7d0_B40_W2* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__0(VTB_PRICE_LEVEL* vlSelf);
void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__0(VTB_ORDER_BOOK__B40_W2* vlSelf);
void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__0(VTB_ORDER_VALIDATOR* vlSelf);
void VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__0(VTB_RISK_MANAGER* vlSelf);
void VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__0(VTB_STRATEGY_CONTROLLER* vlSelf);
void VTB_POSITION_MANAGER___nba_sequent__TOP__TB__dut__u_risk__u_pos__0(VTB_POSITION_MANAGER* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__0(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__1(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf);
void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__1(VTB_OUCH_ENCODER* vlSelf);
void VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__1(VTB_TCP_RX_INTERFACE* vlSelf);
void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__1(VTB_PULSE_SYNC* vlSelf);
void VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__1(VTB_IPV4_PARSER* vlSelf);
void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__1(VTB_UDP_PARSER* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__1(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__1(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf);
void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__1(VTB_MOLDUDP64_DEFRAMER* vlSelf);
void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__1(VTB_ORDER_MANAGER* vlSelf);
void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__1(VTB_ORDER_VALIDATOR* vlSelf);
void VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__0(VTB_MARKET_FEATURE_ENGINE* vlSelf);
void VTB_STRATEGY_ENGINE___nba_sequent__TOP__TB__dut__u_strat__0(VTB_STRATEGY_ENGINE* vlSelf);
void VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__1(VTB_ETHERNET_TX* vlSelf);
void VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__0(VTB_CSR_REGISTERS* vlSelf);
void VTB_SKID_BUFFER___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_rx__1(VTB_SKID_BUFFER* vlSelf);
void VTB_ORDER_TRANSMITTER___nba_sequent__TOP__TB__dut__u_otx__0(VTB_ORDER_TRANSMITTER* vlSelf);
void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__1(VTB_SKID_BUFFER__W2* vlSelf);
void VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__1(VTB_SKID_BUFFER__W43* vlSelf);
void VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__1(VTB_MOLDUDP64_SEQUENCE_MANAGER* vlSelf);
void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__2(VTB_OUCH_ENCODER* vlSelf);
void VTB_CLOCK_ENABLE__D7d0___nba_sequent__TOP__TB__dut__u_ms__1(VTB_CLOCK_ENABLE__D7d0* vlSelf);
void VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__1(VTB_OUCH_DECODER* vlSelf);
void VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__1(VTB_STRATEGY_CONTROLLER* vlSelf);
void VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__1(VTB_RISK_LIMIT_CHECKER* vlSelf);
void VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__2(VTB_TCP_RX_INTERFACE* vlSelf);
void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__2(VTB_MOLDUDP64_DEFRAMER* vlSelf);
void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__2(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf);
void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__2(VTB_ORDER_MANAGER* vlSelf);
void VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__1(VTB_MARKET_FEATURE_ENGINE* vlSelf);
void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__2(VTB_ORDER_VALIDATOR* vlSelf);
void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__1(VTB_SOUPBINTCP_ENGINE* vlSelf);
void VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__1(VTB_INVENTORY_TRACKER* vlSelf);
void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__0(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf);
void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__2(VTB_ORDER_BOOK__B40_W2* vlSelf);
void VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__2(VTB_RISK_LIMIT_CHECKER* vlSelf);
void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__0(VTB_ITCH_DECODER* vlSelf);
void VTB_ORDER_BOOK_L1___nba_sequent__TOP__TB__dut__u_book__u_l1__1(VTB_ORDER_BOOK_L1* vlSelf);
void VTB_PRIORITY_ENCODER___nba_sequent__TOP__TB__dut__u_book__u_l1__u_bid__0(VTB_PRIORITY_ENCODER* vlSelf);
void VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__0(VTB_PRIORITY_ENCODER__F0* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__1(VTB_PRICE_LEVEL* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__1(VTB_PRICE_LEVEL* vlSelf);
void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__0(VTB_SKID_BUFFER__W9* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__1(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__1(VTB_SKID_BUFFER__W9* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__2(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__0(VTB_ORDER_ENTRY_MEMORY__A7_D4d* vlSelf);
void VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__1(VTB_SYNC_FIFO__W40_D200* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__1(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_TB___nba_sequent__TOP__TB__1(VTB_TB* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__1(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__2(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__1(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__1(VTB_DMA_BUFFER_MANAGER* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__2(VTB_PRICE_LEVEL* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__2(VTB_PRICE_LEVEL* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__1(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__0(VTB_ETHERNET_RX* vlSelf);
void VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__2(VTB_PULSE_SYNC* vlSelf);
void VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__0(VTB_ETHERNET_MAC_INTERFACE* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__2(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__1(VTB_ETHERNET_RX* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__3(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__1(VTB_ETHERNET_MAC_INTERFACE* vlSelf);
void VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__2(VTB_ETHERNET_RX* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__4(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__3(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__5(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__4(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__2(VTB_ETHERNET_TX* vlSelf);
void VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__2(VTB_SYNC_FIFO__W40_D200* vlSelf);
void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__1(VTB_AXI_DMA_INTERFACE* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__2(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid__1(VTB_SKID_BUFFER__W9* vlSelf);
void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__2(VTB_SKID_BUFFER__W2* vlSelf);
void VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__1(VTB_SKID_BUFFER__W41* vlSelf);
void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__1(VTB_SKID_BUFFER__W28* vlSelf);
void VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__2(VTB_SKID_BUFFER__W43* vlSelf);
void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_ar__1(VTB_SKID_BUFFER__W28* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__2(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__1(VTB_ITCH_DECODER* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__3(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__6(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__2(VTB_ORDER_BOOK_L3__B40_W2* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__2(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__1(VTB_DMA_CONTROLLER* vlSelf);
void VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__3(VTB_PRICE_LEVEL* vlSelf);
void VTB_PRIORITY_ENCODER___nba_sequent__TOP__TB__dut__u_book__u_l1__u_bid__1(VTB_PRIORITY_ENCODER* vlSelf);
void VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__1(VTB_PRIORITY_ENCODER__F0* vlSelf);
void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__2(VTB_SOUPBINTCP_ENGINE* vlSelf);
void VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__3(VTB_OUCH_ENCODER* vlSelf);
void VTB_TCP_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__0(VTB_TCP_INTERFACE* vlSelf);
void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__2(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf);
void VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__3(VTB_ITCH_PARSER* vlSelf);
void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__3(VTB_ORDER_BOOK__B40_W2* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__3(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__2(VTB_DMA_BUFFER_MANAGER* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__3(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_ORDER_BOOK_L2___nba_sequent__TOP__TB__dut__u_book__u_l2__0(VTB_ORDER_BOOK_L2* vlSelf);
void VTB_TCP_TX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__0(VTB_TCP_TX_INTERFACE* vlSelf);
void VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__1(VTB_CSR_REGISTERS* vlSelf);
void VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__2(VTB_DMA_CONTROLLER* vlSelf);
void VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__3(VTB_SKID_BUFFER__W2* vlSelf);
void VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__2(VTB_SKID_BUFFER__W28* vlSelf);
void VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__2(VTB_SKID_BUFFER__W41* vlSelf);
void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__2(VTB_AXI_DMA_INTERFACE* vlSelf);
void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__3(VTB_MOLDUDP64_DEFRAMER* vlSelf);
void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__2(VTB_ITCH_DECODER* vlSelf);
void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__1(VTB_TOP__U0_C7d0_B40_W2* vlSelf);
void VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__3(VTB_SOUPBINTCP_ENGINE* vlSelf);
void VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__1(VTB_AXI_LITE_SLAVE* vlSelf);
void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__1(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf);
void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__1(VTB_ETHERNET_PARSER* vlSelf);
void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__3(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf);
void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__2(VTB_UDP_PARSER* vlSelf);
void VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__3(VTB_MOLDUDP64_RECOVERY_CONTROLLER* vlSelf);
void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__3(VTB_ORDER_BOOK_L3__B40_W2* vlSelf);
void VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__1(VTB_RISK_MANAGER* vlSelf);
void VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__2(VTB_IPV4_PARSER* vlSelf);
void VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__4(VTB_ORDER_BOOK__B40_W2* vlSelf);
void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__2(VTB_TOP__U0_C7d0_B40_W2* vlSelf);
void VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__3(VTB_ORDER_VALIDATOR* vlSelf);
void VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__3(VTB_ORDER_MANAGER* vlSelf);
void VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__3(VTB_UDP_PARSER* vlSelf);
void VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__2(VTB_ETHERNET_PARSER* vlSelf);
void VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__4(VTB_MOLDUDP64_DEFRAMER* vlSelf);
void VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__4(VTB_ITCH_PARSER* vlSelf);
void VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__3(VTB_TOP__U0_C7d0_B40_W2* vlSelf);
void VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__4(VTB_MEMORY_INTERFACE_CONTROLLER* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__5(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__4(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__3(VTB_SYNC_FIFO__W40_D200* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__4(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__1(VTB_ORDER_ENTRY_MEMORY__A7_D4d* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__4(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__6(VTB_ASYNC_FIFO__W9_D80* vlSelf);
void VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__7(VTB_ASYNC_FIFO__Wa* vlSelf);
void VTB_PRICE_LEVEL___nba_comb__TOP__TB__dut__u_book__u_l2__u_bid__0(VTB_PRICE_LEVEL* vlSelf);
void VTB_TOP__U0_C7d0_B40_W2___nba_comb__TOP__TB__dut__0(VTB_TOP__U0_C7d0_B40_W2* vlSelf);
void VTB_AXI_DMA_INTERFACE___nba_comb__TOP__TB__dut__u_dif__0(VTB_AXI_DMA_INTERFACE* vlSelf);
void VTB_ORDER_BOOK_L3__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__0(VTB_ORDER_BOOK_L3__B40_W2* vlSelf);
void VTB_CSR_REGISTERS___nba_comb__TOP__TB__dut__u_csr__0(VTB_CSR_REGISTERS* vlSelf);
void VTB_IPV4_PARSER___nba_comb__TOP__TB__dut__u_ip__0(VTB_IPV4_PARSER* vlSelf);
void VTB_ITCH_PARSER___nba_comb__TOP__TB__dut__u_iparse__0(VTB_ITCH_PARSER* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__0(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_UDP_PARSER___nba_comb__TOP__TB__dut__u_udp__0(VTB_UDP_PARSER* vlSelf);
void VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__5(VTB_FIFO_CONTROLLER* vlSelf);
void VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__4(VTB_SYNC_FIFO__W40_D200* vlSelf);
void VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__5(VTB_SYNC_FIFO__Wcc_D20* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__3(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__5(VTB_SYNC_FIFO__Wc_D8* vlSelf);
void VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__2(VTB_ITCH_MESSAGE_CONTROLLER* vlSelf);
void VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__4(VTB_ORDER_BOOK_L3__B40_W2* vlSelf);
void VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__3(VTB_AXI_DMA_INTERFACE* vlSelf);
void VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__3(VTB_ITCH_DECODER* vlSelf);
void VTB_CLOCK_RESET_MANAGER__Uz1___nba_sequent__TOP__TB__dut__u_crm__0(VTB_CLOCK_RESET_MANAGER__Uz1* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__4(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__1(VTB_ORDER_HASH_TABLE__B40_W2* vlSelf);
void VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__1(VTB_RESET_SYNC__S8* vlSelf);

void VTB___024root___eval_nba(VTB___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTB___024root___eval_nba\n"); );
    // Body
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_RESET_SYNC___nba_sequent__TOP__TB__dut__u_crm__u_rx__0((&vlSymsp->TOP__TB__dut__u_crm__u_rx));
        VTB_RESET_SYNC___nba_sequent__TOP__TB__dut__u_crm__u_rx__0((&vlSymsp->TOP__TB__dut__u_crm__u_tx));
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__0((&vlSymsp->TOP__TB__dut__u_crm__u_core));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__0((&vlSymsp->TOP__TB__dut__u_rxcdc));
        VTB_TB___nba_sequent__TOP__TB__0((&vlSymsp->TOP__TB));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__0((&vlSymsp->TOP__TB__dut__u_ovf));
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__0((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__0((&vlSymsp->TOP__TB__dut__u_axil));
        VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__0((&vlSymsp->TOP__TB__dut__u_capfifo));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__0((&vlSymsp->TOP__TB__dut__u_lenfifo));
        VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__0((&vlSymsp->TOP__TB__dut__u_mem__u_b));
        VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__0((&vlSymsp->TOP__TB__dut__u_mem__u_w));
        VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__0((&vlSymsp->TOP__TB__dut__u_mic));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__0((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__0((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
        VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__0((&vlSymsp->TOP__TB__dut__u_seq));
        VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__0((&vlSymsp->TOP__TB__dut__u_dif));
        VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__0((&vlSymsp->TOP__TB__dut__u_iparse));
        VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__0((&vlSymsp->TOP__TB__dut__u_eth));
        VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__0((&vlSymsp->TOP__TB__dut__u_ip));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__0((&vlSymsp->TOP__TB__dut__u_mem__u_aw));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__0((&vlSymsp->TOP__TB__dut__u_mem__u_ar));
        VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__0((&vlSymsp->TOP__TB__dut__u_risk__u_inv));
        VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__0((&vlSymsp->TOP__TB__dut__u_bufs));
        VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__0((&vlSymsp->TOP__TB__dut__u_rec));
        VTB_INTERRUPT_CONTROLLER___nba_sequent__TOP__TB__dut__u_irq__0((&vlSymsp->TOP__TB__dut__u_irq));
        VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__0((&vlSymsp->TOP__TB__dut__u_dma));
        VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__0((&vlSymsp->TOP__TB__dut__u_udp));
        VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__0((&vlSymsp->TOP__TB__dut__u_mem__u_r));
        VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__0((&vlSymsp->TOP__TB__dut__u_otx__u_dec));
        VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__0((&vlSymsp->TOP__TB__dut__u_book__u_l3));
        VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__0((&vlSymsp->TOP__TB__dut__u_defr));
        VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__0((&vlSymsp->TOP__TB__dut__u_etx));
        VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__0((&vlSymsp->TOP__TB__dut__u_om));
        VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__0((&vlSymsp->TOP__TB__dut__u_otx__u_enc));
        VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__0((&vlSymsp->TOP__TB__dut__u_otx__u_rx));
        VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__0((&vlSymsp->TOP__TB__dut__u_otx__u_soup));
        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__0((&vlSymsp->TOP__TB__dut));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__0((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__0((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask));
        VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__0((&vlSymsp->TOP__TB__dut__u_book));
        VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__0((&vlSymsp->TOP__TB__dut__u_risk__u_val));
        VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__0((&vlSymsp->TOP__TB__dut__u_risk));
        VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__0((&vlSymsp->TOP__TB__dut__u_sctl));
        VTB_POSITION_MANAGER___nba_sequent__TOP__TB__dut__u_risk__u_pos__0((&vlSymsp->TOP__TB__dut__u_risk__u_pos));
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__0((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__1((&vlSymsp->TOP__TB__dut__u_rec));
        VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__1((&vlSymsp->TOP__TB__dut__u_otx__u_enc));
        VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__1((&vlSymsp->TOP__TB__dut__u_otx__u_rx));
        VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__1((&vlSymsp->TOP__TB__dut__u_ovf));
        VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__1((&vlSymsp->TOP__TB__dut__u_ip));
        VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__1((&vlSymsp->TOP__TB__dut__u_udp));
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__1((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__1((&vlSymsp->TOP__TB__dut__u_mic));
        VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__1((&vlSymsp->TOP__TB__dut__u_defr));
        VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__1((&vlSymsp->TOP__TB__dut__u_om));
        VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__1((&vlSymsp->TOP__TB__dut__u_risk__u_val));
        VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__0((&vlSymsp->TOP__TB__dut__u_feat));
        VTB_STRATEGY_ENGINE___nba_sequent__TOP__TB__dut__u_strat__0((&vlSymsp->TOP__TB__dut__u_strat));
        VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__1((&vlSymsp->TOP__TB__dut__u_etx));
        VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__0((&vlSymsp->TOP__TB__dut__u_csr));
        VTB_SKID_BUFFER___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_rx__1((&vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_rx));
        VTB_ORDER_TRANSMITTER___nba_sequent__TOP__TB__dut__u_otx__0((&vlSymsp->TOP__TB__dut__u_otx));
        VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__1((&vlSymsp->TOP__TB__dut__u_mem__u_b));
        VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__1((&vlSymsp->TOP__TB__dut__u_mem__u_r));
        VTB_MOLDUDP64_SEQUENCE_MANAGER___nba_sequent__TOP__TB__dut__u_seq__1((&vlSymsp->TOP__TB__dut__u_seq));
        VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__2((&vlSymsp->TOP__TB__dut__u_otx__u_enc));
        VTB_CLOCK_ENABLE__D7d0___nba_sequent__TOP__TB__dut__u_ms__1((&vlSymsp->TOP__TB__dut__u_ms));
        VTB_OUCH_DECODER___nba_sequent__TOP__TB__dut__u_otx__u_dec__1((&vlSymsp->TOP__TB__dut__u_otx__u_dec));
        VTB_STRATEGY_CONTROLLER___nba_sequent__TOP__TB__dut__u_sctl__1((&vlSymsp->TOP__TB__dut__u_sctl));
        VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__1((&vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk));
        VTB_TCP_RX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_rx__2((&vlSymsp->TOP__TB__dut__u_otx__u_rx));
        VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__2((&vlSymsp->TOP__TB__dut__u_defr));
        VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__2((&vlSymsp->TOP__TB__dut__u_rec));
        VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__2((&vlSymsp->TOP__TB__dut__u_om));
        VTB_MARKET_FEATURE_ENGINE___nba_sequent__TOP__TB__dut__u_feat__1((&vlSymsp->TOP__TB__dut__u_feat));
        VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__2((&vlSymsp->TOP__TB__dut__u_risk__u_val));
        VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__1((&vlSymsp->TOP__TB__dut__u_otx__u_soup));
        VTB_INVENTORY_TRACKER___nba_sequent__TOP__TB__dut__u_risk__u_inv__1((&vlSymsp->TOP__TB__dut__u_risk__u_inv));
        VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__0((&vlSymsp->TOP__TB__dut__u_ictl));
        VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__2((&vlSymsp->TOP__TB__dut__u_book));
        VTB_RISK_LIMIT_CHECKER___nba_sequent__TOP__TB__dut__u_risk__u_val__u_chk__2((&vlSymsp->TOP__TB__dut__u_risk__u_val__u_chk));
        VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__0((&vlSymsp->TOP__TB__dut__u_idec));
        VTB_ORDER_BOOK_L1___nba_sequent__TOP__TB__dut__u_book__u_l1__1((&vlSymsp->TOP__TB__dut__u_book__u_l1));
        VTB_PRIORITY_ENCODER___nba_sequent__TOP__TB__dut__u_book__u_l1__u_bid__0((&vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid));
        VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__0((&vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__1((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__1((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask));
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__0((&vlSymsp->TOP__TB__dut__u_mac__u_tx));
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__1((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_mac__u_tx__1((&vlSymsp->TOP__TB__dut__u_mac__u_tx));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__2((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__0((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry));
        VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__1((&vlSymsp->TOP__TB__dut__u_capfifo));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__1((&vlSymsp->TOP__TB__dut__u_lenfifo));
        VTB_TB___nba_sequent__TOP__TB__1((&vlSymsp->TOP__TB));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__1((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__2((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__1((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
        VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__1((&vlSymsp->TOP__TB__dut__u_bufs));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__2((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_ask__2((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__1((&vlSymsp->TOP__TB__dut__u_rxcdc));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__0((&vlSymsp->TOP__TB__dut__u_rx));
        VTB_PULSE_SYNC___nba_sequent__TOP__TB__dut__u_ovf__2((&vlSymsp->TOP__TB__dut__u_ovf));
        VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__0((&vlSymsp->TOP__TB__dut__u_mac));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__2((&vlSymsp->TOP__TB__dut__u_rxcdc));
        VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__1((&vlSymsp->TOP__TB__dut__u_rx));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__3((&vlSymsp->TOP__TB__dut__u_rxcdc));
        VTB_ETHERNET_MAC_INTERFACE___nba_sequent__TOP__TB__dut__u_mac__1((&vlSymsp->TOP__TB__dut__u_mac));
        VTB_ETHERNET_RX___nba_sequent__TOP__TB__dut__u_rx__2((&vlSymsp->TOP__TB__dut__u_rx));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__4((&vlSymsp->TOP__TB__dut__u_rxcdc));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__3((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__5((&vlSymsp->TOP__TB__dut__u_rxcdc));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__4((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_ETHERNET_TX___nba_sequent__TOP__TB__dut__u_etx__2((&vlSymsp->TOP__TB__dut__u_etx));
        VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__2((&vlSymsp->TOP__TB__dut__u_capfifo));
        VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__1((&vlSymsp->TOP__TB__dut__u_dif));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__2((&vlSymsp->TOP__TB__dut__u_lenfifo));
        VTB_SKID_BUFFER__W9___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid__1((&vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid));
        VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__2((&vlSymsp->TOP__TB__dut__u_mem__u_b));
        VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__1((&vlSymsp->TOP__TB__dut__u_mem__u_w));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__1((&vlSymsp->TOP__TB__dut__u_mem__u_aw));
        VTB_SKID_BUFFER__W43___nba_sequent__TOP__TB__dut__u_mem__u_r__2((&vlSymsp->TOP__TB__dut__u_mem__u_r));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_ar__1((&vlSymsp->TOP__TB__dut__u_mem__u_ar));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__2((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__1((&vlSymsp->TOP__TB__dut__u_idec));
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__3((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__6((&vlSymsp->TOP__TB__dut__u_rxcdc));
        VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__2((&vlSymsp->TOP__TB__dut__u_book__u_l3));
        VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__2((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
        VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__1((&vlSymsp->TOP__TB__dut__u_dma));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__3((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid));
        VTB_PRIORITY_ENCODER___nba_sequent__TOP__TB__dut__u_book__u_l1__u_bid__1((&vlSymsp->TOP__TB__dut__u_book__u_l1__u_bid));
        VTB_PRICE_LEVEL___nba_sequent__TOP__TB__dut__u_book__u_l2__u_bid__3((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask));
        VTB_PRIORITY_ENCODER__F0___nba_sequent__TOP__TB__dut__u_book__u_l1__u_ask__1((&vlSymsp->TOP__TB__dut__u_book__u_l1__u_ask));
        VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__2((&vlSymsp->TOP__TB__dut__u_otx__u_soup));
        VTB_OUCH_ENCODER___nba_sequent__TOP__TB__dut__u_otx__u_enc__3((&vlSymsp->TOP__TB__dut__u_otx__u_enc));
        VTB_TCP_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__0((&vlSymsp->TOP__TB__dut__u_otx__u_tcp));
        VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__2((&vlSymsp->TOP__TB__dut__u_mic));
        VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__3((&vlSymsp->TOP__TB__dut__u_iparse));
        VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__3((&vlSymsp->TOP__TB__dut__u_book));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__3((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_DMA_BUFFER_MANAGER___nba_sequent__TOP__TB__dut__u_bufs__2((&vlSymsp->TOP__TB__dut__u_bufs));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__3((&vlSymsp->TOP__TB__dut__u_lenfifo));
        VTB_ORDER_BOOK_L2___nba_sequent__TOP__TB__dut__u_book__u_l2__0((&vlSymsp->TOP__TB__dut__u_book__u_l2));
        VTB_TCP_TX_INTERFACE___nba_sequent__TOP__TB__dut__u_otx__u_tcp__u_tx__0((&vlSymsp->TOP__TB__dut__u_otx__u_tcp__u_tx));
        VTB_CSR_REGISTERS___nba_sequent__TOP__TB__dut__u_csr__1((&vlSymsp->TOP__TB__dut__u_csr));
        VTB_DMA_CONTROLLER___nba_sequent__TOP__TB__dut__u_dma__2((&vlSymsp->TOP__TB__dut__u_dma));
        VTB_SKID_BUFFER__W2___nba_sequent__TOP__TB__dut__u_mem__u_b__3((&vlSymsp->TOP__TB__dut__u_mem__u_b));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__2((&vlSymsp->TOP__TB__dut__u_mem__u_aw));
        VTB_SKID_BUFFER__W41___nba_sequent__TOP__TB__dut__u_mem__u_w__2((&vlSymsp->TOP__TB__dut__u_mem__u_w));
        VTB_SKID_BUFFER__W28___nba_sequent__TOP__TB__dut__u_mem__u_aw__2((&vlSymsp->TOP__TB__dut__u_mem__u_ar));
        VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__2((&vlSymsp->TOP__TB__dut__u_dif));
        VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__3((&vlSymsp->TOP__TB__dut__u_defr));
        VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__2((&vlSymsp->TOP__TB__dut__u_idec));
        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__1((&vlSymsp->TOP__TB__dut));
        VTB_SOUPBINTCP_ENGINE___nba_sequent__TOP__TB__dut__u_otx__u_soup__3((&vlSymsp->TOP__TB__dut__u_otx__u_soup));
        VTB_AXI_LITE_SLAVE___nba_sequent__TOP__TB__dut__u_axil__1((&vlSymsp->TOP__TB__dut__u_axil));
        VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__1((&vlSymsp->TOP__TB__dut__u_ictl));
        VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__1((&vlSymsp->TOP__TB__dut__u_eth));
        VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__3((&vlSymsp->TOP__TB__dut__u_mic));
        VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__2((&vlSymsp->TOP__TB__dut__u_udp));
        VTB_MOLDUDP64_RECOVERY_CONTROLLER___nba_sequent__TOP__TB__dut__u_rec__3((&vlSymsp->TOP__TB__dut__u_rec));
        VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__3((&vlSymsp->TOP__TB__dut__u_book__u_l3));
        VTB_RISK_MANAGER___nba_sequent__TOP__TB__dut__u_risk__1((&vlSymsp->TOP__TB__dut__u_risk));
        VTB_IPV4_PARSER___nba_sequent__TOP__TB__dut__u_ip__2((&vlSymsp->TOP__TB__dut__u_ip));
        VTB_ORDER_BOOK__B40_W2___nba_sequent__TOP__TB__dut__u_book__4((&vlSymsp->TOP__TB__dut__u_book));
        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__2((&vlSymsp->TOP__TB__dut));
        VTB_ORDER_VALIDATOR___nba_sequent__TOP__TB__dut__u_risk__u_val__3((&vlSymsp->TOP__TB__dut__u_risk__u_val));
        VTB_ORDER_MANAGER___nba_sequent__TOP__TB__dut__u_om__3((&vlSymsp->TOP__TB__dut__u_om));
        VTB_UDP_PARSER___nba_sequent__TOP__TB__dut__u_udp__3((&vlSymsp->TOP__TB__dut__u_udp));
        VTB_ETHERNET_PARSER___nba_sequent__TOP__TB__dut__u_eth__2((&vlSymsp->TOP__TB__dut__u_eth));
        VTB_MOLDUDP64_DEFRAMER___nba_sequent__TOP__TB__dut__u_defr__4((&vlSymsp->TOP__TB__dut__u_defr));
        VTB_ITCH_PARSER___nba_sequent__TOP__TB__dut__u_iparse__4((&vlSymsp->TOP__TB__dut__u_iparse));
        VTB_TOP__U0_C7d0_B40_W2___nba_sequent__TOP__TB__dut__3((&vlSymsp->TOP__TB__dut));
        VTB_MEMORY_INTERFACE_CONTROLLER___nba_sequent__TOP__TB__dut__u_mic__4((&vlSymsp->TOP__TB__dut__u_mic));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__5((&vlSymsp->TOP__TB__dut__u_txcdc));
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__4((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__3((&vlSymsp->TOP__TB__dut__u_capfifo));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__4((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_ORDER_ENTRY_MEMORY__A7_D4d___nba_sequent__TOP__TB__dut__u_book__u_l3__u_entry__1((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_entry));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__4((&vlSymsp->TOP__TB__dut__u_lenfifo));
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__W9_D80___nba_sequent__TOP__TB__dut__u_txcdc__6((&vlSymsp->TOP__TB__dut__u_txcdc));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ASYNC_FIFO__Wa___nba_sequent__TOP__TB__dut__u_rxcdc__7((&vlSymsp->TOP__TB__dut__u_rxcdc));
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_PRICE_LEVEL___nba_comb__TOP__TB__dut__u_book__u_l2__u_bid__0((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_bid));
        VTB_PRICE_LEVEL___nba_comb__TOP__TB__dut__u_book__u_l2__u_bid__0((&vlSymsp->TOP__TB__dut__u_book__u_l2__u_ask));
        VTB_TOP__U0_C7d0_B40_W2___nba_comb__TOP__TB__dut__0((&vlSymsp->TOP__TB__dut));
        VTB_AXI_DMA_INTERFACE___nba_comb__TOP__TB__dut__u_dif__0((&vlSymsp->TOP__TB__dut__u_dif));
        VTB_ORDER_BOOK_L3__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__0((&vlSymsp->TOP__TB__dut__u_book__u_l3));
        VTB_CSR_REGISTERS___nba_comb__TOP__TB__dut__u_csr__0((&vlSymsp->TOP__TB__dut__u_csr));
        VTB_IPV4_PARSER___nba_comb__TOP__TB__dut__u_ip__0((&vlSymsp->TOP__TB__dut__u_ip));
        VTB_ITCH_PARSER___nba_comb__TOP__TB__dut__u_iparse__0((&vlSymsp->TOP__TB__dut__u_iparse));
        VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__0((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
        VTB_UDP_PARSER___nba_comb__TOP__TB__dut__u_udp__0((&vlSymsp->TOP__TB__dut__u_udp));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_FIFO_CONTROLLER___nba_sequent__TOP__TB__dut__u_frames__5((&vlSymsp->TOP__TB__dut__u_frames));
        VTB_SYNC_FIFO__W40_D200___nba_sequent__TOP__TB__dut__u_capfifo__4((&vlSymsp->TOP__TB__dut__u_capfifo));
        VTB_SYNC_FIFO__Wcc_D20___nba_sequent__TOP__TB__dut__u_ictl__u_q__5((&vlSymsp->TOP__TB__dut__u_ictl__u_q));
        VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__3((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
        VTB_SYNC_FIFO__Wc_D8___nba_sequent__TOP__TB__dut__u_lenfifo__5((&vlSymsp->TOP__TB__dut__u_lenfifo));
        VTB_ITCH_MESSAGE_CONTROLLER___nba_sequent__TOP__TB__dut__u_ictl__2((&vlSymsp->TOP__TB__dut__u_ictl));
        VTB_ORDER_BOOK_L3__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__4((&vlSymsp->TOP__TB__dut__u_book__u_l3));
        VTB_AXI_DMA_INTERFACE___nba_sequent__TOP__TB__dut__u_dif__3((&vlSymsp->TOP__TB__dut__u_dif));
        VTB_ITCH_DECODER___nba_sequent__TOP__TB__dut__u_idec__3((&vlSymsp->TOP__TB__dut__u_idec));
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_CLOCK_RESET_MANAGER__Uz1___nba_sequent__TOP__TB__dut__u_crm__0((&vlSymsp->TOP__TB__dut__u_crm));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ORDER_HASH_TABLE__B40_W2___nba_sequent__TOP__TB__dut__u_book__u_l3__u_hash__4((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_ORDER_HASH_TABLE__B40_W2___nba_comb__TOP__TB__dut__u_book__u_l3__u_hash__1((&vlSymsp->TOP__TB__dut__u_book__u_l3__u_hash));
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VTB_RESET_SYNC__S8___nba_sequent__TOP__TB__dut__u_crm__u_core__1((&vlSymsp->TOP__TB__dut__u_crm__u_core));
    }
}
