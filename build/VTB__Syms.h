// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB__SYMS_H_
#define VERILATED_VTB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VTB.h"

// INCLUDE MODULE CLASSES
#include "VTB___024root.h"
#include "VTB_TB.h"
#include "VTB_TOP__U0_C7d0_B40_W2.h"
#include "VTB_AXI_LITE_SLAVE.h"
#include "VTB_CSR_REGISTERS.h"
#include "VTB_INTERRUPT_CONTROLLER.h"
#include "VTB_AXI_DMA_INTERFACE.h"
#include "VTB_DMA_BUFFER_MANAGER.h"
#include "VTB_DMA_CONTROLLER.h"
#include "VTB_ETHERNET_MAC_INTERFACE.h"
#include "VTB_ETHERNET_PARSER.h"
#include "VTB_ETHERNET_RX.h"
#include "VTB_ETHERNET_TX.h"
#include "VTB_IPV4_PARSER.h"
#include "VTB_UDP_PARSER.h"
#include "VTB_FIFO_CONTROLLER.h"
#include "VTB_ITCH_DECODER.h"
#include "VTB_ITCH_MESSAGE_CONTROLLER.h"
#include "VTB_ITCH_PARSER.h"
#include "VTB_DDR4_CONTROLLER_WRAPPER.h"
#include "VTB_MEMORY_INTERFACE.h"
#include "VTB_MEMORY_INTERFACE_CONTROLLER.h"
#include "VTB_MOLDUDP64_DEFRAMER.h"
#include "VTB_MOLDUDP64_RECOVERY_CONTROLLER.h"
#include "VTB_MOLDUDP64_SEQUENCE_MANAGER.h"
#include "VTB_ORDER_TRANSMITTER.h"
#include "VTB_ORDER_MANAGER.h"
#include "VTB_RISK_MANAGER.h"
#include "VTB_MARKET_FEATURE_ENGINE.h"
#include "VTB_STRATEGY_CONTROLLER.h"
#include "VTB_STRATEGY_ENGINE.h"
#include "VTB_PULSE_SYNC.h"
#include "VTB_CLOCK_RESET_MANAGER__Uz1.h"
#include "VTB_CLOCK_ENABLE__D7d0.h"
#include "VTB_ASYNC_FIFO__Wa.h"
#include "VTB_ASYNC_FIFO__W9_D80.h"
#include "VTB_ORDER_BOOK__B40_W2.h"
#include "VTB_AXI_LITE_IF.h"
#include "VTB_MARKET_DATA_IF.h"
#include "VTB_SOUPBINTCP_ENGINE.h"
#include "VTB_TCP_INTERFACE.h"
#include "VTB_TCP_RX_INTERFACE.h"
#include "VTB_ORDER_BOOK_L1.h"
#include "VTB_ORDER_BOOK_L2.h"
#include "VTB_OUCH_DECODER.h"
#include "VTB_OUCH_ENCODER.h"
#include "VTB_INVENTORY_TRACKER.h"
#include "VTB_ORDER_VALIDATOR.h"
#include "VTB_POSITION_MANAGER.h"
#include "VTB_STRATEGY_IF.h"
#include "VTB_RESET_SYNC.h"
#include "VTB_SYNC_FIFO__W40_D200.h"
#include "VTB_SYNC_FIFO__Wc_D8.h"
#include "VTB_RESET_SYNC__S8.h"
#include "VTB_SYNC_FIFO__Wcc_D20.h"
#include "VTB_ORDER_BOOK_L3__B40_W2.h"
#include "VTB_ORDER_IF.h"
#include "VTB_TCP_TX_INTERFACE.h"
#include "VTB_PRICE_LEVEL.h"
#include "VTB_RISK_LIMIT_CHECKER.h"
#include "VTB_PRIORITY_ENCODER.h"
#include "VTB_ORDER_HASH_TABLE__B40_W2.h"
#include "VTB_ORDER_ENTRY_MEMORY__A7_D4d.h"
#include "VTB_PRIORITY_ENCODER__F0.h"
#include "VTB_AXI_STREAM_IF.h"
#include "VTB_SKID_BUFFER.h"
#include "VTB_SKID_BUFFER__W9.h"
#include "VTB_SKID_BUFFER__W28.h"
#include "VTB_SKID_BUFFER__W41.h"
#include "VTB_SKID_BUFFER__W2.h"
#include "VTB_SKID_BUFFER__W43.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VTB__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VTB* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VTB___024root                  TOP;
    VTB_TB                         TOP__TB;
    VTB_TOP__U0_C7d0_B40_W2        TOP__TB__dut;
    VTB_AXI_LITE_IF                TOP__TB__dut__axil;
    VTB_AXI_STREAM_IF              TOP__TB__dut__cdc;
    VTB_AXI_STREAM_IF              TOP__TB__dut__ipv4;
    VTB_AXI_STREAM_IF              TOP__TB__dut__live;
    VTB_MARKET_DATA_IF             TOP__TB__dut__md;
    VTB_AXI_STREAM_IF              TOP__TB__dut__mold;
    VTB_AXI_STREAM_IF              TOP__TB__dut__msg;
    VTB_AXI_STREAM_IF              TOP__TB__dut__rep;
    VTB_ORDER_IF                   TOP__TB__dut__risk_ord;
    VTB_AXI_STREAM_IF              TOP__TB__dut__sel;
    VTB_STRATEGY_IF                TOP__TB__dut__sif;
    VTB_ORDER_IF                   TOP__TB__dut__strat_ord;
    VTB_AXI_LITE_SLAVE             TOP__TB__dut__u_axil;
    VTB_ORDER_BOOK__B40_W2         TOP__TB__dut__u_book;
    VTB_ORDER_BOOK_L1              TOP__TB__dut__u_book__u_l1;
    VTB_PRIORITY_ENCODER__F0       TOP__TB__dut__u_book__u_l1__u_ask;
    VTB_PRIORITY_ENCODER           TOP__TB__dut__u_book__u_l1__u_bid;
    VTB_ORDER_BOOK_L2              TOP__TB__dut__u_book__u_l2;
    VTB_PRICE_LEVEL                TOP__TB__dut__u_book__u_l2__u_ask;
    VTB_PRICE_LEVEL                TOP__TB__dut__u_book__u_l2__u_bid;
    VTB_ORDER_BOOK_L3__B40_W2      TOP__TB__dut__u_book__u_l3;
    VTB_ORDER_ENTRY_MEMORY__A7_D4d TOP__TB__dut__u_book__u_l3__u_entry;
    VTB_ORDER_HASH_TABLE__B40_W2   TOP__TB__dut__u_book__u_l3__u_hash;
    VTB_DMA_BUFFER_MANAGER         TOP__TB__dut__u_bufs;
    VTB_SYNC_FIFO__W40_D200        TOP__TB__dut__u_capfifo;
    VTB_CLOCK_RESET_MANAGER__Uz1   TOP__TB__dut__u_crm;
    VTB_RESET_SYNC__S8             TOP__TB__dut__u_crm__u_core;
    VTB_RESET_SYNC                 TOP__TB__dut__u_crm__u_rx;
    VTB_RESET_SYNC                 TOP__TB__dut__u_crm__u_tx;
    VTB_CSR_REGISTERS              TOP__TB__dut__u_csr;
    VTB_DDR4_CONTROLLER_WRAPPER    TOP__TB__dut__u_ddr;
    VTB_MOLDUDP64_DEFRAMER         TOP__TB__dut__u_defr;
    VTB_AXI_DMA_INTERFACE          TOP__TB__dut__u_dif;
    VTB_DMA_CONTROLLER             TOP__TB__dut__u_dma;
    VTB_ETHERNET_PARSER            TOP__TB__dut__u_eth;
    VTB_ETHERNET_TX                TOP__TB__dut__u_etx;
    VTB_MARKET_FEATURE_ENGINE      TOP__TB__dut__u_feat;
    VTB_FIFO_CONTROLLER            TOP__TB__dut__u_frames;
    VTB_ITCH_MESSAGE_CONTROLLER    TOP__TB__dut__u_ictl;
    VTB_SYNC_FIFO__Wcc_D20         TOP__TB__dut__u_ictl__u_q;
    VTB_ITCH_DECODER               TOP__TB__dut__u_idec;
    VTB_IPV4_PARSER                TOP__TB__dut__u_ip;
    VTB_ITCH_PARSER                TOP__TB__dut__u_iparse;
    VTB_INTERRUPT_CONTROLLER       TOP__TB__dut__u_irq;
    VTB_SYNC_FIFO__Wc_D8           TOP__TB__dut__u_lenfifo;
    VTB_ETHERNET_MAC_INTERFACE     TOP__TB__dut__u_mac;
    VTB_SKID_BUFFER__W9            TOP__TB__dut__u_mac__u_tx;
    VTB_MEMORY_INTERFACE           TOP__TB__dut__u_mem;
    VTB_SKID_BUFFER__W28           TOP__TB__dut__u_mem__u_ar;
    VTB_SKID_BUFFER__W28           TOP__TB__dut__u_mem__u_aw;
    VTB_SKID_BUFFER__W2            TOP__TB__dut__u_mem__u_b;
    VTB_SKID_BUFFER__W43           TOP__TB__dut__u_mem__u_r;
    VTB_SKID_BUFFER__W41           TOP__TB__dut__u_mem__u_w;
    VTB_MEMORY_INTERFACE_CONTROLLER TOP__TB__dut__u_mic;
    VTB_CLOCK_ENABLE__D7d0         TOP__TB__dut__u_ms;
    VTB_ORDER_MANAGER              TOP__TB__dut__u_om;
    VTB_ORDER_TRANSMITTER          TOP__TB__dut__u_otx;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__app_s;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__pay_s;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__rx_s;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__seq_s;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__tx_s;
    VTB_OUCH_DECODER               TOP__TB__dut__u_otx__u_dec;
    VTB_OUCH_ENCODER               TOP__TB__dut__u_otx__u_enc;
    VTB_TCP_RX_INTERFACE           TOP__TB__dut__u_otx__u_rx;
    VTB_SOUPBINTCP_ENGINE          TOP__TB__dut__u_otx__u_soup;
    VTB_TCP_INTERFACE              TOP__TB__dut__u_otx__u_tcp;
    VTB_AXI_STREAM_IF              TOP__TB__dut__u_otx__u_tcp__tx_leg;
    VTB_SKID_BUFFER                TOP__TB__dut__u_otx__u_tcp__u_rx;
    VTB_TCP_TX_INTERFACE           TOP__TB__dut__u_otx__u_tcp__u_tx;
    VTB_SKID_BUFFER__W9            TOP__TB__dut__u_otx__u_tcp__u_tx__u_skid;
    VTB_PULSE_SYNC                 TOP__TB__dut__u_ovf;
    VTB_MOLDUDP64_RECOVERY_CONTROLLER TOP__TB__dut__u_rec;
    VTB_RISK_MANAGER               TOP__TB__dut__u_risk;
    VTB_INVENTORY_TRACKER          TOP__TB__dut__u_risk__u_inv;
    VTB_POSITION_MANAGER           TOP__TB__dut__u_risk__u_pos;
    VTB_ORDER_VALIDATOR            TOP__TB__dut__u_risk__u_val;
    VTB_RISK_LIMIT_CHECKER         TOP__TB__dut__u_risk__u_val__u_chk;
    VTB_ETHERNET_RX                TOP__TB__dut__u_rx;
    VTB_ASYNC_FIFO__Wa             TOP__TB__dut__u_rxcdc;
    VTB_STRATEGY_CONTROLLER        TOP__TB__dut__u_sctl;
    VTB_MOLDUDP64_SEQUENCE_MANAGER TOP__TB__dut__u_seq;
    VTB_STRATEGY_ENGINE            TOP__TB__dut__u_strat;
    VTB_ASYNC_FIFO__W9_D80         TOP__TB__dut__u_txcdc;
    VTB_UDP_PARSER                 TOP__TB__dut__u_udp;
    VTB_AXI_STREAM_IF              TOP__TB__dut__udp;

    // CONSTRUCTORS
    VTB__Syms(VerilatedContext* contextp, const char* namep, VTB* modelp);
    ~VTB__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
