// Nasdaq OUCH 5.0 (specification updated October 2025)
package OUCH_PKG;
  import TOP_PKG::*;
  localparam int ENTER_LEN = 47, REPLACE_LEN = 40, CANCEL_LEN = 11, OUCH_MAX = 47;
  localparam int RESP_MAX = 68;

  typedef enum logic [1:0] {CMD_NEW, CMD_REPLACE, CMD_CANCEL} cmd_e;

  typedef struct packed {
    cmd_e               cmd;
    logic               side, short_sale;
    logic [31:0]        ref_num;      // new UserRefNum (enter/replace) or target (cancel)
    logic [31:0]        orig_ref;     // replace only
    logic [QTY_W-1:0]   qty;
    logic [PRICE_W-1:0] price;
  } ouch_cmd_t;

  typedef enum logic [2:0] {RSP_ACCEPT, RSP_REPLACED, RSP_CANCELED, RSP_EXEC, RSP_REJECT, RSP_OTHER} rsp_e;

  typedef struct packed {
    rsp_e               kind;
    logic               dead;
    logic [31:0]        ref_num;
    logic [31:0]        orig_ref;
    logic [QTY_W-1:0]   qty;
    logic [PRICE_W-1:0] price;
    logic [15:0]        reason;
  } ouch_rsp_t;
endpackage
