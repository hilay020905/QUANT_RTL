# compile order: packages, interfaces, then everything else
FILES="RTL/TOP/TOP_PKG.SV RTL/ITCH/ITCH_PKG.SV RTL/STRATEGY/STRATEGY_PKG.SV RTL/OUCH/OUCH_PKG.SV
$(ls RTL/INTERFACES/*.SV) $(ls RTL/*/*.SV | grep -vE 'PKG|/INTERFACES/')"
