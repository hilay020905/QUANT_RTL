# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VTB.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	VTB \
	VTB___024root__DepSet_hcffdaf63__0 \
	VTB___024root__DepSet_h6ccf83aa__0 \
	VTB_TB__DepSet_h04ba6343__0 \
	VTB_TB__DepSet_h49faa6b2__0 \
	VTB_TB__DepSet_h49faa6b2__1 \
	VTB_TOP__U0_C7d0_B40_W2__DepSet_h1daf1d09__0 \
	VTB_AXI_LITE_SLAVE__DepSet_h6b27440e__0 \
	VTB_CSR_REGISTERS__DepSet_ha4a947e6__0 \
	VTB_INTERRUPT_CONTROLLER__DepSet_h06d66cf2__0 \
	VTB_AXI_DMA_INTERFACE__DepSet_ha438be4a__0 \
	VTB_DMA_BUFFER_MANAGER__DepSet_h0463ba33__0 \
	VTB_DMA_BUFFER_MANAGER__DepSet_h33e36d9e__0 \
	VTB_DMA_CONTROLLER__DepSet_hf0c097c5__0 \
	VTB_ETHERNET_MAC_INTERFACE__DepSet_h2301bbce__0 \
	VTB_ETHERNET_PARSER__DepSet_h142987db__0 \
	VTB_ETHERNET_RX__DepSet_hd209c530__0 \
	VTB_ETHERNET_RX__DepSet_h0664dc9d__0 \
	VTB_ETHERNET_TX__DepSet_h42b07eb3__0 \
	VTB_ETHERNET_TX__DepSet_h98f5567e__0 \
	VTB_IPV4_PARSER__DepSet_h2b0a6add__0 \
	VTB_IPV4_PARSER__DepSet_hc1dcc485__0 \
	VTB_UDP_PARSER__DepSet_hd4165400__0 \
	VTB_UDP_PARSER__DepSet_h8c05a561__0 \
	VTB_FIFO_CONTROLLER__DepSet_h26e84110__0 \
	VTB_FIFO_CONTROLLER__DepSet_hc7abf1b5__0 \
	VTB_ITCH_DECODER__DepSet_h6d0c8327__0 \
	VTB_ITCH_MESSAGE_CONTROLLER__DepSet_hfdba7e9e__0 \
	VTB_ITCH_PARSER__DepSet_h3ea26847__0 \
	VTB_ITCH_PARSER__DepSet_heb1e6075__0 \
	VTB_MEMORY_INTERFACE_CONTROLLER__DepSet_h0876f622__0 \
	VTB_MEMORY_INTERFACE_CONTROLLER__DepSet_h3522544b__0 \
	VTB_MOLDUDP64_DEFRAMER__DepSet_h9eadb53f__0 \
	VTB_MOLDUDP64_DEFRAMER__DepSet_h6e3fac4f__0 \
	VTB_MOLDUDP64_RECOVERY_CONTROLLER__DepSet_hb739e7ca__0 \
	VTB_MOLDUDP64_RECOVERY_CONTROLLER__DepSet_haef82f19__0 \
	VTB_MOLDUDP64_SEQUENCE_MANAGER__DepSet_hd3422f41__0 \
	VTB_ORDER_TRANSMITTER__DepSet_h8533a003__0 \
	VTB_ORDER_MANAGER__DepSet_heee694a3__0 \
	VTB_RISK_MANAGER__DepSet_h7abe69f9__0 \
	VTB_MARKET_FEATURE_ENGINE__DepSet_h2672929b__0 \
	VTB_STRATEGY_CONTROLLER__DepSet_hb6a7ba05__0 \
	VTB_STRATEGY_ENGINE__DepSet_h6267a4d8__0 \
	VTB_PULSE_SYNC__DepSet_h6e99ee3b__0 \
	VTB_PULSE_SYNC__DepSet_hb1028894__0 \
	VTB_CLOCK_RESET_MANAGER__Uz1__DepSet_h8f5c2e0c__0 \
	VTB_CLOCK_ENABLE__D7d0__DepSet_hdf42c71f__0 \
	VTB_ASYNC_FIFO__Wa__DepSet_hd8f3aa8d__0 \
	VTB_ASYNC_FIFO__Wa__DepSet_h485340c9__0 \
	VTB_ASYNC_FIFO__W9_D80__DepSet_h4529b319__0 \
	VTB_ASYNC_FIFO__W9_D80__DepSet_h3c193c7e__0 \
	VTB_ORDER_BOOK__B40_W2__DepSet_h5d3bb78b__0 \
	VTB_ORDER_BOOK__B40_W2__DepSet_hde8d9a88__0 \
	VTB_AXI_LITE_IF__DepSet_h7cdd4388__0 \
	VTB_MARKET_DATA_IF__DepSet_h51f43d7c__0 \
	VTB_SOUPBINTCP_ENGINE__DepSet_h420aab20__0 \
	VTB_TCP_INTERFACE__DepSet_h19d090cb__0 \
	VTB_TCP_RX_INTERFACE__DepSet_h501ff7ad__0 \
	VTB_TCP_RX_INTERFACE__DepSet_h6960b221__0 \
	VTB_ORDER_BOOK_L1__DepSet_h1693c37c__0 \
	VTB_ORDER_BOOK_L2__DepSet_h938ba54a__0 \
	VTB_OUCH_DECODER__DepSet_h4dccad5c__0 \
	VTB_OUCH_ENCODER__DepSet_h403ecfb3__0 \
	VTB_OUCH_ENCODER__DepSet_h7d0232be__0 \
	VTB_INVENTORY_TRACKER__DepSet_h625f5221__0 \
	VTB_INVENTORY_TRACKER__DepSet_hafbaeb08__0 \
	VTB_ORDER_VALIDATOR__DepSet_h386fe46f__0 \
	VTB_ORDER_VALIDATOR__DepSet_h7fe19553__0 \
	VTB_POSITION_MANAGER__DepSet_hdd190249__0 \
	VTB_STRATEGY_IF__DepSet_hd85cbade__0 \
	VTB_RESET_SYNC__DepSet_h373e3a7b__0 \
	VTB_SYNC_FIFO__W40_D200__DepSet_hc18671ab__0 \
	VTB_SYNC_FIFO__W40_D200__DepSet_h6ef11220__0 \
	VTB_SYNC_FIFO__Wc_D8__DepSet_h1b51fd7f__0 \
	VTB_SYNC_FIFO__Wc_D8__DepSet_he39cc6ff__0 \
	VTB_RESET_SYNC__S8__DepSet_h4ca13596__0 \
	VTB_RESET_SYNC__S8__DepSet_h144e3ad0__0 \
	VTB_SYNC_FIFO__Wcc_D20__DepSet_hdf916d03__0 \
	VTB_SYNC_FIFO__Wcc_D20__DepSet_he6299562__0 \
	VTB_ORDER_BOOK_L3__B40_W2__DepSet_hac1264a7__0 \
	VTB_ORDER_BOOK_L3__B40_W2__DepSet_he1057bed__0 \
	VTB_ORDER_IF__DepSet_haec29105__0 \
	VTB_TCP_TX_INTERFACE__DepSet_he6cb0e6b__0 \
	VTB_PRICE_LEVEL__DepSet_h9bf60581__0 \
	VTB_PRICE_LEVEL__DepSet_hda0e3b80__0 \
	VTB_RISK_LIMIT_CHECKER__DepSet_hc1155629__0 \
	VTB_PRIORITY_ENCODER__DepSet_ha990df76__0 \
	VTB_ORDER_HASH_TABLE__B40_W2__DepSet_h1ab06f11__0 \
	VTB_ORDER_HASH_TABLE__B40_W2__DepSet_hcaf15374__0 \
	VTB_ORDER_ENTRY_MEMORY__A7_D4d__DepSet_haa180435__0 \
	VTB_PRIORITY_ENCODER__F0__DepSet_h6aeb353d__0 \
	VTB_AXI_STREAM_IF__DepSet_ha42e0069__0 \
	VTB_SKID_BUFFER__DepSet_h7e3ff0ec__0 \
	VTB_SKID_BUFFER__W9__DepSet_hf7fabbf0__0 \
	VTB_SKID_BUFFER__W9__DepSet_hadddbcad__0 \
	VTB_SKID_BUFFER__W28__DepSet_h1cb159ce__0 \
	VTB_SKID_BUFFER__W28__DepSet_h4c4d7f9a__0 \
	VTB_SKID_BUFFER__W41__DepSet_ha1279ca1__0 \
	VTB_SKID_BUFFER__W41__DepSet_h2e8df768__0 \
	VTB_SKID_BUFFER__W2__DepSet_h7f218c18__0 \
	VTB_SKID_BUFFER__W2__DepSet_h7a85497f__0 \
	VTB_SKID_BUFFER__W43__DepSet_h0ed99c41__0 \
	VTB_SKID_BUFFER__W43__DepSet_hd94f4ff0__0 \
	VTB__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VTB__ConstPool_0 \
	VTB___024root__Slow \
	VTB___024root__DepSet_hcffdaf63__0__Slow \
	VTB___024root__DepSet_h6ccf83aa__0__Slow \
	VTB_TB__Slow \
	VTB_TB__DepSet_h04ba6343__0__Slow \
	VTB_TOP__U0_C7d0_B40_W2__Slow \
	VTB_TOP__U0_C7d0_B40_W2__DepSet_h8d3f1b8d__0__Slow \
	VTB_TOP__U0_C7d0_B40_W2__DepSet_h1daf1d09__0__Slow \
	VTB_AXI_LITE_SLAVE__Slow \
	VTB_AXI_LITE_SLAVE__DepSet_h6754953e__0__Slow \
	VTB_AXI_LITE_SLAVE__DepSet_h6b27440e__0__Slow \
	VTB_CSR_REGISTERS__Slow \
	VTB_CSR_REGISTERS__DepSet_hf3f39253__0__Slow \
	VTB_INTERRUPT_CONTROLLER__Slow \
	VTB_INTERRUPT_CONTROLLER__DepSet_h2c0990ee__0__Slow \
	VTB_AXI_DMA_INTERFACE__Slow \
	VTB_AXI_DMA_INTERFACE__DepSet_h6a594923__0__Slow \
	VTB_AXI_DMA_INTERFACE__DepSet_ha438be4a__0__Slow \
	VTB_DMA_BUFFER_MANAGER__Slow \
	VTB_DMA_BUFFER_MANAGER__DepSet_h0463ba33__0__Slow \
	VTB_DMA_CONTROLLER__Slow \
	VTB_DMA_CONTROLLER__DepSet_h6985a9dd__0__Slow \
	VTB_DMA_CONTROLLER__DepSet_hf0c097c5__0__Slow \
	VTB_ETHERNET_MAC_INTERFACE__Slow \
	VTB_ETHERNET_MAC_INTERFACE__DepSet_h14531224__0__Slow \
	VTB_ETHERNET_PARSER__Slow \
	VTB_ETHERNET_PARSER__DepSet_hea9a4f62__0__Slow \
	VTB_ETHERNET_PARSER__DepSet_h142987db__0__Slow \
	VTB_ETHERNET_RX__Slow \
	VTB_ETHERNET_RX__DepSet_hd209c530__0__Slow \
	VTB_ETHERNET_TX__Slow \
	VTB_ETHERNET_TX__DepSet_h42b07eb3__0__Slow \
	VTB_IPV4_PARSER__Slow \
	VTB_IPV4_PARSER__DepSet_h2b0a6add__0__Slow \
	VTB_IPV4_PARSER__DepSet_hc1dcc485__0__Slow \
	VTB_UDP_PARSER__Slow \
	VTB_UDP_PARSER__DepSet_hd4165400__0__Slow \
	VTB_UDP_PARSER__DepSet_h8c05a561__0__Slow \
	VTB_FIFO_CONTROLLER__Slow \
	VTB_FIFO_CONTROLLER__DepSet_h26e84110__0__Slow \
	VTB_FIFO_CONTROLLER__DepSet_hc7abf1b5__0__Slow \
	VTB_ITCH_DECODER__Slow \
	VTB_ITCH_DECODER__DepSet_h0525995f__0__Slow \
	VTB_ITCH_MESSAGE_CONTROLLER__Slow \
	VTB_ITCH_MESSAGE_CONTROLLER__DepSet_hac246e64__0__Slow \
	VTB_ITCH_MESSAGE_CONTROLLER__DepSet_hfdba7e9e__0__Slow \
	VTB_ITCH_PARSER__Slow \
	VTB_ITCH_PARSER__DepSet_h3ea26847__0__Slow \
	VTB_ITCH_PARSER__DepSet_heb1e6075__0__Slow \
	VTB_DDR4_CONTROLLER_WRAPPER__Slow \
	VTB_DDR4_CONTROLLER_WRAPPER__DepSet_h5289f083__0__Slow \
	VTB_MEMORY_INTERFACE__Slow \
	VTB_MEMORY_INTERFACE__DepSet_he4e856ab__0__Slow \
	VTB_MEMORY_INTERFACE_CONTROLLER__Slow \
	VTB_MEMORY_INTERFACE_CONTROLLER__DepSet_h0876f622__0__Slow \
	VTB_MEMORY_INTERFACE_CONTROLLER__DepSet_h3522544b__0__Slow \
	VTB_MOLDUDP64_DEFRAMER__Slow \
	VTB_MOLDUDP64_DEFRAMER__DepSet_h9eadb53f__0__Slow \
	VTB_MOLDUDP64_DEFRAMER__DepSet_h6e3fac4f__0__Slow \
	VTB_MOLDUDP64_RECOVERY_CONTROLLER__Slow \
	VTB_MOLDUDP64_RECOVERY_CONTROLLER__DepSet_hb739e7ca__0__Slow \
	VTB_MOLDUDP64_SEQUENCE_MANAGER__Slow \
	VTB_MOLDUDP64_SEQUENCE_MANAGER__DepSet_h6a0531d7__0__Slow \
	VTB_ORDER_TRANSMITTER__Slow \
	VTB_ORDER_TRANSMITTER__DepSet_h5e9a2682__0__Slow \
	VTB_ORDER_MANAGER__Slow \
	VTB_ORDER_MANAGER__DepSet_hb82d1baf__0__Slow \
	VTB_ORDER_MANAGER__DepSet_heee694a3__0__Slow \
	VTB_RISK_MANAGER__Slow \
	VTB_RISK_MANAGER__DepSet_h96a3ecb7__0__Slow \
	VTB_MARKET_FEATURE_ENGINE__Slow \
	VTB_MARKET_FEATURE_ENGINE__DepSet_hd673abc8__0__Slow \
	VTB_STRATEGY_CONTROLLER__Slow \
	VTB_STRATEGY_CONTROLLER__DepSet_hbeec5dd0__0__Slow \
	VTB_STRATEGY_CONTROLLER__DepSet_hb6a7ba05__0__Slow \
	VTB_STRATEGY_ENGINE__Slow \
	VTB_STRATEGY_ENGINE__DepSet_h581befcb__0__Slow \
	VTB_STRATEGY_ENGINE__DepSet_h6267a4d8__0__Slow \
	VTB_PULSE_SYNC__Slow \
	VTB_PULSE_SYNC__DepSet_h6e99ee3b__0__Slow \
	VTB_CLOCK_RESET_MANAGER__Uz1__Slow \
	VTB_CLOCK_RESET_MANAGER__Uz1__DepSet_h76f9b73c__0__Slow \
	VTB_CLOCK_RESET_MANAGER__Uz1__DepSet_h8f5c2e0c__0__Slow \
	VTB_CLOCK_ENABLE__D7d0__Slow \
	VTB_CLOCK_ENABLE__D7d0__DepSet_h7d97d6ff__0__Slow \
	VTB_ASYNC_FIFO__Wa__Slow \
	VTB_ASYNC_FIFO__Wa__DepSet_hd8f3aa8d__0__Slow \
	VTB_ASYNC_FIFO__Wa__DepSet_h485340c9__0__Slow \
	VTB_ASYNC_FIFO__W9_D80__Slow \
	VTB_ASYNC_FIFO__W9_D80__DepSet_h4529b319__0__Slow \
	VTB_ASYNC_FIFO__W9_D80__DepSet_h3c193c7e__0__Slow \
	VTB_ORDER_BOOK__B40_W2__Slow \
	VTB_ORDER_BOOK__B40_W2__DepSet_h5d3bb78b__0__Slow \
	VTB_ORDER_BOOK__B40_W2__DepSet_hde8d9a88__0__Slow \
	VTB_AXI_LITE_IF__Slow \
	VTB_AXI_LITE_IF__DepSet_h7cdd4388__0__Slow \
	VTB_MARKET_DATA_IF__Slow \
	VTB_MARKET_DATA_IF__DepSet_h51f43d7c__0__Slow \
	VTB_SOUPBINTCP_ENGINE__Slow \
	VTB_SOUPBINTCP_ENGINE__DepSet_h049fd0ac__0__Slow \
	VTB_SOUPBINTCP_ENGINE__DepSet_h420aab20__0__Slow \
	VTB_TCP_INTERFACE__Slow \
	VTB_TCP_INTERFACE__DepSet_he6a1408f__0__Slow \
	VTB_TCP_RX_INTERFACE__Slow \
	VTB_TCP_RX_INTERFACE__DepSet_h501ff7ad__0__Slow \
	VTB_TCP_RX_INTERFACE__DepSet_h6960b221__0__Slow \
	VTB_ORDER_BOOK_L1__Slow \
	VTB_ORDER_BOOK_L1__DepSet_hbd7c5cb1__0__Slow \
	VTB_ORDER_BOOK_L2__Slow \
	VTB_ORDER_BOOK_L2__DepSet_hbf7e7374__0__Slow \
	VTB_OUCH_DECODER__Slow \
	VTB_OUCH_DECODER__DepSet_hc8d5a8fc__0__Slow \
	VTB_OUCH_DECODER__DepSet_h4dccad5c__0__Slow \
	VTB_OUCH_ENCODER__Slow \
	VTB_OUCH_ENCODER__DepSet_h403ecfb3__0__Slow \
	VTB_OUCH_ENCODER__DepSet_h7d0232be__0__Slow \
	VTB_INVENTORY_TRACKER__Slow \
	VTB_INVENTORY_TRACKER__DepSet_h625f5221__0__Slow \
	VTB_ORDER_VALIDATOR__Slow \
	VTB_ORDER_VALIDATOR__DepSet_h386fe46f__0__Slow \
	VTB_ORDER_VALIDATOR__DepSet_h7fe19553__0__Slow \
	VTB_POSITION_MANAGER__Slow \
	VTB_POSITION_MANAGER__DepSet_h2360a077__0__Slow \
	VTB_STRATEGY_IF__Slow \
	VTB_STRATEGY_IF__DepSet_hd85cbade__0__Slow \
	VTB_RESET_SYNC__Slow \
	VTB_RESET_SYNC__DepSet_h33680b48__0__Slow \
	VTB_SYNC_FIFO__W40_D200__Slow \
	VTB_SYNC_FIFO__W40_D200__DepSet_hc18671ab__0__Slow \
	VTB_SYNC_FIFO__W40_D200__DepSet_h6ef11220__0__Slow \
	VTB_SYNC_FIFO__Wc_D8__Slow \
	VTB_SYNC_FIFO__Wc_D8__DepSet_h1b51fd7f__0__Slow \
	VTB_SYNC_FIFO__Wc_D8__DepSet_he39cc6ff__0__Slow \
	VTB_RESET_SYNC__S8__Slow \
	VTB_RESET_SYNC__S8__DepSet_h4ca13596__0__Slow \
	VTB_SYNC_FIFO__Wcc_D20__Slow \
	VTB_SYNC_FIFO__Wcc_D20__DepSet_hdf916d03__0__Slow \
	VTB_SYNC_FIFO__Wcc_D20__DepSet_he6299562__0__Slow \
	VTB_ORDER_BOOK_L3__B40_W2__Slow \
	VTB_ORDER_BOOK_L3__B40_W2__DepSet_hac1264a7__0__Slow \
	VTB_ORDER_BOOK_L3__B40_W2__DepSet_he1057bed__0__Slow \
	VTB_ORDER_IF__Slow \
	VTB_ORDER_IF__DepSet_haec29105__0__Slow \
	VTB_TCP_TX_INTERFACE__Slow \
	VTB_TCP_TX_INTERFACE__DepSet_hb035dff5__0__Slow \
	VTB_PRICE_LEVEL__Slow \
	VTB_PRICE_LEVEL__DepSet_h9bf60581__0__Slow \
	VTB_RISK_LIMIT_CHECKER__Slow \
	VTB_RISK_LIMIT_CHECKER__DepSet_h9c63920d__0__Slow \
	VTB_PRIORITY_ENCODER__Slow \
	VTB_PRIORITY_ENCODER__DepSet_h4ed86513__0__Slow \
	VTB_PRIORITY_ENCODER__DepSet_ha990df76__0__Slow \
	VTB_ORDER_HASH_TABLE__B40_W2__Slow \
	VTB_ORDER_HASH_TABLE__B40_W2__DepSet_h1ab06f11__0__Slow \
	VTB_ORDER_HASH_TABLE__B40_W2__DepSet_hcaf15374__0__Slow \
	VTB_ORDER_ENTRY_MEMORY__A7_D4d__Slow \
	VTB_ORDER_ENTRY_MEMORY__A7_D4d__DepSet_h2196beba__0__Slow \
	VTB_PRIORITY_ENCODER__F0__Slow \
	VTB_PRIORITY_ENCODER__F0__DepSet_he8aa751a__0__Slow \
	VTB_PRIORITY_ENCODER__F0__DepSet_h6aeb353d__0__Slow \
	VTB_AXI_STREAM_IF__Slow \
	VTB_AXI_STREAM_IF__DepSet_ha42e0069__0__Slow \
	VTB_SKID_BUFFER__Slow \
	VTB_SKID_BUFFER__DepSet_hc5b29da6__0__Slow \
	VTB_SKID_BUFFER__W9__Slow \
	VTB_SKID_BUFFER__W9__DepSet_hf7fabbf0__0__Slow \
	VTB_SKID_BUFFER__W28__Slow \
	VTB_SKID_BUFFER__W28__DepSet_h1cb159ce__0__Slow \
	VTB_SKID_BUFFER__W41__Slow \
	VTB_SKID_BUFFER__W41__DepSet_ha1279ca1__0__Slow \
	VTB_SKID_BUFFER__W2__Slow \
	VTB_SKID_BUFFER__W2__DepSet_h7f218c18__0__Slow \
	VTB_SKID_BUFFER__W43__Slow \
	VTB_SKID_BUFFER__W43__DepSet_h0ed99c41__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VTB__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
