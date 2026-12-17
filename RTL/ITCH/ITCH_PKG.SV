package ITCH_PKG;
  localparam int ITCH_MAX_LEN = 50;
  localparam int ITCH_BUF_W   = ITCH_MAX_LEN*8;

  // Fixed TotalView-ITCH 5.0 message lengths; 0 = unknown type
  function automatic logic [5:0] itch_len(input logic [7:0] t);
    case (t)
      "S": return 6'd12;  "R": return 6'd39;  "H": return 6'd25;  "Y": return 6'd20;
      "L": return 6'd26;  "V": return 6'd35;  "W": return 6'd12;  "K": return 6'd28;
      "J": return 6'd35;  "h": return 6'd21;  "A": return 6'd36;  "F": return 6'd40;
      "E": return 6'd31;  "C": return 6'd36;  "X": return 6'd23;  "D": return 6'd19;
      "U": return 6'd35;  "P": return 6'd44;  "Q": return 6'd40;  "B": return 6'd19;
      "I": return 6'd50;  "N": return 6'd20;  "O": return 6'd48;
      default: return 6'd0;
    endcase
  endfunction
endpackage
