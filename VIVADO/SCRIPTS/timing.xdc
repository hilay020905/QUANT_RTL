create_clock -name clk_in     -period 10.000 [get_ports clk_in]
create_clock -name mac_rx_clk -period 8.000  [get_ports mac_rx_clk]
create_clock -name mac_tx_clk -period 8.000  [get_ports mac_tx_clk]
set_clock_groups -asynchronous \
  -group [get_clocks -include_generated_clocks clk_in] \
  -group [get_clocks mac_rx_clk] \
  -group [get_clocks mac_tx_clk]
set_false_path -from [get_ports arst_n]
