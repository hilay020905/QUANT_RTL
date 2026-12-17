set ROOT [file normalize [file join [file dirname [info script]] ..]]
set FILES {}
foreach f {TOP/TOP_PKG ITCH/ITCH_PKG STRATEGY/STRATEGY_PKG OUCH/OUCH_PKG} { lappend FILES $ROOT/RTL/$f.SV }
foreach f [glob $ROOT/RTL/INTERFACES/*.SV] { lappend FILES $f }
foreach f [glob $ROOT/RTL/*/*.SV] { if {[lsearch -exact $FILES $f] < 0} { lappend FILES $f } }
