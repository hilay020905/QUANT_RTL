# vivado -mode batch -source SCRIPTS/sim.tcl
source [file join [file dirname [info script]] files.tcl]
create_project -force sim $ROOT/work/sim -part xczu7ev-ffvc1156-2-e
add_files -norecurse $FILES
add_files -fileset sim_1 -norecurse $ROOT/SIM/TB.SV
set_property file_type SystemVerilog [get_files *.SV]
set_property top TB [get_filesets sim_1]
set_property -name {xsim.elaborate.xelab.more_options} -value {-timescale 1ns/1ps} -objects [get_filesets sim_1]
set_property -name {xsim.simulate.runtime} -value {all} -objects [get_filesets sim_1]
launch_simulation
