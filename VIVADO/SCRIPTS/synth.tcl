# vivado -mode batch -source SCRIPTS/synth.tcl
# Out-of-context: TOP's buses are internal to an SoC, not package pins. No bitstream is produced.
source [file join [file dirname [info script]] files.tcl]
set OUT $ROOT/work/synth
file mkdir $OUT
read_verilog -sv $FILES
read_xdc $ROOT/SCRIPTS/timing.xdc
synth_design -top TOP -part xczu7ev-ffvc1156-2-e -mode out_of_context
write_checkpoint -force $OUT/post_synth.dcp
report_utilization -file $OUT/utilization.rpt
report_methodology -file $OUT/methodology.rpt
opt_design
place_design
phys_opt_design
route_design
report_timing_summary -file $OUT/timing.rpt
report_cdc -file $OUT/cdc.rpt
report_utilization -hierarchical -file $OUT/utilization_by_module.rpt
report_timing -max_paths 20 -sort_by group -file $OUT/worst_paths.rpt
report_drc -file $OUT/drc.rpt
report_power -file $OUT/power.rpt
report_clock_interaction -file $OUT/clock_interaction.rpt
write_checkpoint -force $OUT/post_route.dcp
puts "Reports in $OUT"
