#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 130
#define LARGE_STATE_COUNT 19
#define SYMBOL_COUNT 62
#define ALIAS_COUNT 1
#define TOKEN_COUNT 33
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 2

enum ts_symbol_identifiers {
  aux_sym_source_file_token1 = 1,
  aux_sym_rulename_token1 = 2,
  sym_defined_as = 3,
  aux_sym__c_wsp_token1 = 4,
  aux_sym__continuation_token1 = 5,
  anon_sym_SLASH = 6,
  sym_repeat = 7,
  anon_sym_LPAREN = 8,
  anon_sym_RPAREN = 9,
  anon_sym_LBRACK = 10,
  anon_sym_RBRACK = 11,
  sym_char_val = 12,
  anon_sym_PERCENT = 13,
  sym_bin_val = 14,
  sym_dec_val = 15,
  sym_hex_val = 16,
  sym_prose_val = 17,
  sym_comment = 18,
  anon_sym_SEMI = 19,
  aux_sym_directive_token1 = 20,
  aux_sym_directive_token2 = 21,
  sym_directive_name = 22,
  aux_sym_directive_string_token1 = 23,
  sym_prec_name = 24,
  sym_prec_value = 25,
  anon_sym_ATfield = 26,
  anon_sym_ATalias = 27,
  anon_sym_TILDE = 28,
  anon_sym_ATtoken = 29,
  anon_sym_ATimmediate_DASHtoken = 30,
  anon_sym_ATpattern = 31,
  sym_core_rulename = 32,
  sym_source_file = 33,
  sym_rule = 34,
  sym_rulename = 35,
  sym__c_wsp = 36,
  sym__continuation = 37,
  sym_alternation = 38,
  sym_concatenation = 39,
  sym_repetition = 40,
  sym_element = 41,
  sym_group = 42,
  sym_option = 43,
  sym_num_val = 44,
  sym_directive = 45,
  sym__directive_arg = 46,
  sym_directive_string = 47,
  sym_directive_list = 48,
  sym_annotation = 49,
  sym_prec_annotation = 50,
  sym_field_annotation = 51,
  sym_field_name = 52,
  sym_alias_annotation = 53,
  sym_alias_name = 54,
  sym_token_annotation = 55,
  sym_immediate_token_annotation = 56,
  sym_pattern_annotation = 57,
  aux_sym_source_file_repeat1 = 58,
  aux_sym_rule_repeat1 = 59,
  aux_sym_alternation_repeat1 = 60,
  aux_sym_concatenation_repeat1 = 61,
  alias_sym_pattern_value = 62,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym_source_file_token1] = "source_file_token1",
  [aux_sym_rulename_token1] = "rulename_token1",
  [sym_defined_as] = "defined_as",
  [aux_sym__c_wsp_token1] = "_c_wsp_token1",
  [aux_sym__continuation_token1] = "_continuation_token1",
  [anon_sym_SLASH] = "/",
  [sym_repeat] = "repeat",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [sym_char_val] = "char_val",
  [anon_sym_PERCENT] = "%",
  [sym_bin_val] = "bin_val",
  [sym_dec_val] = "dec_val",
  [sym_hex_val] = "hex_val",
  [sym_prose_val] = "prose_val",
  [sym_comment] = "comment",
  [anon_sym_SEMI] = ";",
  [aux_sym_directive_token1] = "directive_token1",
  [aux_sym_directive_token2] = "directive_token2",
  [sym_directive_name] = "directive_name",
  [aux_sym_directive_string_token1] = "directive_string_token1",
  [sym_prec_name] = "prec_name",
  [sym_prec_value] = "prec_value",
  [anon_sym_ATfield] = "@field",
  [anon_sym_ATalias] = "@alias",
  [anon_sym_TILDE] = "~",
  [anon_sym_ATtoken] = "@token",
  [anon_sym_ATimmediate_DASHtoken] = "@immediate-token",
  [anon_sym_ATpattern] = "@pattern",
  [sym_core_rulename] = "core_rulename",
  [sym_source_file] = "source_file",
  [sym_rule] = "rule",
  [sym_rulename] = "rulename",
  [sym__c_wsp] = "_c_wsp",
  [sym__continuation] = "_continuation",
  [sym_alternation] = "alternation",
  [sym_concatenation] = "concatenation",
  [sym_repetition] = "repetition",
  [sym_element] = "element",
  [sym_group] = "group",
  [sym_option] = "option",
  [sym_num_val] = "num_val",
  [sym_directive] = "directive",
  [sym__directive_arg] = "_directive_arg",
  [sym_directive_string] = "directive_string",
  [sym_directive_list] = "directive_list",
  [sym_annotation] = "annotation",
  [sym_prec_annotation] = "prec_annotation",
  [sym_field_annotation] = "field_annotation",
  [sym_field_name] = "field_name",
  [sym_alias_annotation] = "alias_annotation",
  [sym_alias_name] = "alias_name",
  [sym_token_annotation] = "token_annotation",
  [sym_immediate_token_annotation] = "immediate_token_annotation",
  [sym_pattern_annotation] = "pattern_annotation",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_rule_repeat1] = "rule_repeat1",
  [aux_sym_alternation_repeat1] = "alternation_repeat1",
  [aux_sym_concatenation_repeat1] = "concatenation_repeat1",
  [alias_sym_pattern_value] = "pattern_value",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym_source_file_token1] = aux_sym_source_file_token1,
  [aux_sym_rulename_token1] = aux_sym_rulename_token1,
  [sym_defined_as] = sym_defined_as,
  [aux_sym__c_wsp_token1] = aux_sym__c_wsp_token1,
  [aux_sym__continuation_token1] = aux_sym__continuation_token1,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [sym_repeat] = sym_repeat,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [sym_char_val] = sym_char_val,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [sym_bin_val] = sym_bin_val,
  [sym_dec_val] = sym_dec_val,
  [sym_hex_val] = sym_hex_val,
  [sym_prose_val] = sym_prose_val,
  [sym_comment] = sym_comment,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [aux_sym_directive_token1] = aux_sym_directive_token1,
  [aux_sym_directive_token2] = aux_sym_directive_token2,
  [sym_directive_name] = sym_directive_name,
  [aux_sym_directive_string_token1] = aux_sym_directive_string_token1,
  [sym_prec_name] = sym_prec_name,
  [sym_prec_value] = sym_prec_value,
  [anon_sym_ATfield] = anon_sym_ATfield,
  [anon_sym_ATalias] = anon_sym_ATalias,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [anon_sym_ATtoken] = anon_sym_ATtoken,
  [anon_sym_ATimmediate_DASHtoken] = anon_sym_ATimmediate_DASHtoken,
  [anon_sym_ATpattern] = anon_sym_ATpattern,
  [sym_core_rulename] = sym_core_rulename,
  [sym_source_file] = sym_source_file,
  [sym_rule] = sym_rule,
  [sym_rulename] = sym_rulename,
  [sym__c_wsp] = sym__c_wsp,
  [sym__continuation] = sym__continuation,
  [sym_alternation] = sym_alternation,
  [sym_concatenation] = sym_concatenation,
  [sym_repetition] = sym_repetition,
  [sym_element] = sym_element,
  [sym_group] = sym_group,
  [sym_option] = sym_option,
  [sym_num_val] = sym_num_val,
  [sym_directive] = sym_directive,
  [sym__directive_arg] = sym__directive_arg,
  [sym_directive_string] = sym_directive_string,
  [sym_directive_list] = sym_directive_list,
  [sym_annotation] = sym_annotation,
  [sym_prec_annotation] = sym_prec_annotation,
  [sym_field_annotation] = sym_field_annotation,
  [sym_field_name] = sym_field_name,
  [sym_alias_annotation] = sym_alias_annotation,
  [sym_alias_name] = sym_alias_name,
  [sym_token_annotation] = sym_token_annotation,
  [sym_immediate_token_annotation] = sym_immediate_token_annotation,
  [sym_pattern_annotation] = sym_pattern_annotation,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_rule_repeat1] = aux_sym_rule_repeat1,
  [aux_sym_alternation_repeat1] = aux_sym_alternation_repeat1,
  [aux_sym_concatenation_repeat1] = aux_sym_concatenation_repeat1,
  [alias_sym_pattern_value] = alias_sym_pattern_value,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_source_file_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_rulename_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_defined_as] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__c_wsp_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__continuation_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [sym_repeat] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [sym_char_val] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [sym_bin_val] = {
    .visible = true,
    .named = true,
  },
  [sym_dec_val] = {
    .visible = true,
    .named = true,
  },
  [sym_hex_val] = {
    .visible = true,
    .named = true,
  },
  [sym_prose_val] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_directive_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_directive_token2] = {
    .visible = false,
    .named = false,
  },
  [sym_directive_name] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_directive_string_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_prec_name] = {
    .visible = true,
    .named = true,
  },
  [sym_prec_value] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_ATfield] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATalias] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATtoken] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATimmediate_DASHtoken] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATpattern] = {
    .visible = true,
    .named = false,
  },
  [sym_core_rulename] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_rule] = {
    .visible = true,
    .named = true,
  },
  [sym_rulename] = {
    .visible = true,
    .named = true,
  },
  [sym__c_wsp] = {
    .visible = false,
    .named = true,
  },
  [sym__continuation] = {
    .visible = false,
    .named = true,
  },
  [sym_alternation] = {
    .visible = true,
    .named = true,
  },
  [sym_concatenation] = {
    .visible = true,
    .named = true,
  },
  [sym_repetition] = {
    .visible = true,
    .named = true,
  },
  [sym_element] = {
    .visible = true,
    .named = true,
  },
  [sym_group] = {
    .visible = true,
    .named = true,
  },
  [sym_option] = {
    .visible = true,
    .named = true,
  },
  [sym_num_val] = {
    .visible = true,
    .named = true,
  },
  [sym_directive] = {
    .visible = true,
    .named = true,
  },
  [sym__directive_arg] = {
    .visible = false,
    .named = true,
  },
  [sym_directive_string] = {
    .visible = true,
    .named = true,
  },
  [sym_directive_list] = {
    .visible = true,
    .named = true,
  },
  [sym_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_prec_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_field_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_field_name] = {
    .visible = true,
    .named = true,
  },
  [sym_alias_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_alias_name] = {
    .visible = true,
    .named = true,
  },
  [sym_token_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_immediate_token_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_pattern_annotation] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_rule_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_alternation_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_concatenation_repeat1] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_pattern_value] = {
    .visible = true,
    .named = true,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [2] = alias_sym_pattern_value,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 28,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 29,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 69,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 113,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(157);
      if (lookahead == '\n') ADVANCE(159);
      if (lookahead == '\r') SKIP(154);
      if (lookahead == '"') ADVANCE(5);
      if (lookahead == '%') ADVANCE(205);
      if (lookahead == '(') ADVANCE(200);
      if (lookahead == ')') ADVANCE(201);
      if (lookahead == '*') ADVANCE(199);
      if (lookahead == '/') ADVANCE(197);
      if (lookahead == ';') ADVANCE(217);
      if (lookahead == '<') ADVANCE(11);
      if (lookahead == '@') ADVANCE(44);
      if (lookahead == 'A') ADVANCE(33);
      if (lookahead == 'B') ADVANCE(29);
      if (lookahead == 'C') ADVANCE(27);
      if (lookahead == 'D') ADVANCE(30);
      if (lookahead == 'H') ADVANCE(20);
      if (lookahead == 'L') ADVANCE(23);
      if (lookahead == 'O') ADVANCE(17);
      if (lookahead == 'S') ADVANCE(35);
      if (lookahead == 'V') ADVANCE(16);
      if (lookahead == 'W') ADVANCE(38);
      if (lookahead == '[') ADVANCE(202);
      if (lookahead == ']') ADVANCE(203);
      if (lookahead == 'b') ADVANCE(144);
      if (lookahead == 'd') ADVANCE(147);
      if (lookahead == 'x') ADVANCE(151);
      if (lookahead == '~') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(198);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(216);
      if (lookahead == '\t' ||
          (' ' <= lookahead && lookahead <= '?') ||
          ('A' <= lookahead && lookahead <= '~')) ADVANCE(1);
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(143);
      if (lookahead == '\r') SKIP(2);
      if (lookahead == '"') ADVANCE(6);
      if (lookahead == '%') ADVANCE(205);
      if (lookahead == '(') ADVANCE(200);
      if (lookahead == ')') ADVANCE(201);
      if (lookahead == '*') ADVANCE(199);
      if (lookahead == '/') ADVANCE(197);
      if (lookahead == ';') ADVANCE(1);
      if (lookahead == '<') ADVANCE(11);
      if (lookahead == '@') ADVANCE(45);
      if (lookahead == 'A') ADVANCE(181);
      if (lookahead == 'B') ADVANCE(177);
      if (lookahead == 'C') ADVANCE(174);
      if (lookahead == 'D') ADVANCE(178);
      if (lookahead == 'H') ADVANCE(169);
      if (lookahead == 'L') ADVANCE(170);
      if (lookahead == 'O') ADVANCE(165);
      if (lookahead == 'S') ADVANCE(183);
      if (lookahead == 'V') ADVANCE(164);
      if (lookahead == 'W') ADVANCE(186);
      if (lookahead == '[') ADVANCE(202);
      if (lookahead == ']') ADVANCE(203);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(198);
      if (('E' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(158);
      if (lookahead == '\r') SKIP(3);
      if (lookahead == '-') ADVANCE(150);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(219);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(225);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(226);
      END_STATE();
    case 4:
      if (lookahead == '\r') SKIP(4);
      if (lookahead == '=') ADVANCE(193);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(10);
      END_STATE();
    case 5:
      if (lookahead == '"') ADVANCE(204);
      if ((' ' <= lookahead && lookahead <= '~')) ADVANCE(5);
      if (lookahead != 0) ADVANCE(7);
      END_STATE();
    case 6:
      if (lookahead == '"') ADVANCE(204);
      if ((' ' <= lookahead && lookahead <= '~')) ADVANCE(6);
      END_STATE();
    case 7:
      if (lookahead == '"') ADVANCE(221);
      if (lookahead != 0) ADVANCE(7);
      END_STATE();
    case 8:
      if (lookahead == '"') ADVANCE(6);
      END_STATE();
    case 9:
      if (lookahead == '-') ADVANCE(138);
      END_STATE();
    case 10:
      if (lookahead == '=') ADVANCE(193);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(10);
      END_STATE();
    case 11:
      if (lookahead == '>') ADVANCE(215);
      if ((' ' <= lookahead && lookahead <= '~')) ADVANCE(11);
      END_STATE();
    case 12:
      if (lookahead == 'A') ADVANCE(233);
      END_STATE();
    case 13:
      if (lookahead == 'A') ADVANCE(37);
      END_STATE();
    case 14:
      if (lookahead == 'A') ADVANCE(15);
      END_STATE();
    case 15:
      if (lookahead == 'B') ADVANCE(233);
      END_STATE();
    case 16:
      if (lookahead == 'C') ADVANCE(26);
      END_STATE();
    case 17:
      if (lookahead == 'C') ADVANCE(40);
      END_STATE();
    case 18:
      if (lookahead == 'D') ADVANCE(31);
      END_STATE();
    case 19:
      if (lookahead == 'E') ADVANCE(39);
      END_STATE();
    case 20:
      if (lookahead == 'E') ADVANCE(43);
      if (lookahead == 'T') ADVANCE(14);
      END_STATE();
    case 21:
      if (lookahead == 'E') ADVANCE(233);
      END_STATE();
    case 22:
      if (lookahead == 'F') ADVANCE(233);
      END_STATE();
    case 23:
      if (lookahead == 'F') ADVANCE(233);
      if (lookahead == 'W') ADVANCE(38);
      END_STATE();
    case 24:
      if (lookahead == 'G') ADVANCE(29);
      END_STATE();
    case 25:
      if (lookahead == 'G') ADVANCE(233);
      END_STATE();
    case 26:
      if (lookahead == 'H') ADVANCE(13);
      END_STATE();
    case 27:
      if (lookahead == 'H') ADVANCE(13);
      if (lookahead == 'R') ADVANCE(234);
      if (lookahead == 'T') ADVANCE(32);
      END_STATE();
    case 28:
      if (lookahead == 'H') ADVANCE(12);
      END_STATE();
    case 29:
      if (lookahead == 'I') ADVANCE(39);
      END_STATE();
    case 30:
      if (lookahead == 'I') ADVANCE(24);
      if (lookahead == 'Q') ADVANCE(42);
      END_STATE();
    case 31:
      if (lookahead == 'I') ADVANCE(25);
      END_STATE();
    case 32:
      if (lookahead == 'L') ADVANCE(233);
      END_STATE();
    case 33:
      if (lookahead == 'L') ADVANCE(36);
      END_STATE();
    case 34:
      if (lookahead == 'O') ADVANCE(41);
      END_STATE();
    case 35:
      if (lookahead == 'P') ADVANCE(233);
      END_STATE();
    case 36:
      if (lookahead == 'P') ADVANCE(28);
      END_STATE();
    case 37:
      if (lookahead == 'R') ADVANCE(233);
      END_STATE();
    case 38:
      if (lookahead == 'S') ADVANCE(35);
      END_STATE();
    case 39:
      if (lookahead == 'T') ADVANCE(233);
      END_STATE();
    case 40:
      if (lookahead == 'T') ADVANCE(19);
      END_STATE();
    case 41:
      if (lookahead == 'T') ADVANCE(21);
      END_STATE();
    case 42:
      if (lookahead == 'U') ADVANCE(34);
      END_STATE();
    case 43:
      if (lookahead == 'X') ADVANCE(18);
      END_STATE();
    case 44:
      ADVANCE_MAP(
        'a', 96,
        'c', 116,
        'e', 140,
        'f', 87,
        'g', 122,
        'i', 102,
        'p', 47,
        's', 139,
        't', 117,
        'w', 118,
      );
      END_STATE();
    case 45:
      if (lookahead == 'a') ADVANCE(96);
      if (lookahead == 'f') ADVANCE(87);
      if (lookahead == 'i') ADVANCE(101);
      if (lookahead == 'p') ADVANCE(48);
      if (lookahead == 't') ADVANCE(117);
      END_STATE();
    case 46:
      if (lookahead == 'a') ADVANCE(130);
      END_STATE();
    case 47:
      if (lookahead == 'a') ADVANCE(135);
      if (lookahead == 'r') ADVANCE(67);
      END_STATE();
    case 48:
      if (lookahead == 'a') ADVANCE(135);
      if (lookahead == 'r') ADVANCE(72);
      END_STATE();
    case 49:
      if (lookahead == 'a') ADVANCE(129);
      END_STATE();
    case 50:
      if (lookahead == 'a') ADVANCE(98);
      END_STATE();
    case 51:
      if (lookahead == 'a') ADVANCE(106);
      END_STATE();
    case 52:
      if (lookahead == 'a') ADVANCE(124);
      END_STATE();
    case 53:
      if (lookahead == 'a') ADVANCE(103);
      END_STATE();
    case 54:
      if (lookahead == 'a') ADVANCE(137);
      END_STATE();
    case 55:
      if (lookahead == 'c') ADVANCE(116);
      if (lookahead == 'e') ADVANCE(140);
      if (lookahead == 'g') ADVANCE(122);
      if (lookahead == 'i') ADVANCE(115);
      if (lookahead == 'p') ADVANCE(128);
      if (lookahead == 's') ADVANCE(139);
      if (lookahead == 'w') ADVANCE(118);
      END_STATE();
    case 56:
      if (lookahead == 'c') ADVANCE(224);
      END_STATE();
    case 57:
      if (lookahead == 'c') ADVANCE(223);
      END_STATE();
    case 58:
      if (lookahead == 'c') ADVANCE(222);
      END_STATE();
    case 59:
      if (lookahead == 'c') ADVANCE(133);
      END_STATE();
    case 60:
      if (lookahead == 'c') ADVANCE(73);
      END_STATE();
    case 61:
      if (lookahead == 'c') ADVANCE(78);
      END_STATE();
    case 62:
      if (lookahead == 'd') ADVANCE(220);
      END_STATE();
    case 63:
      if (lookahead == 'd') ADVANCE(227);
      END_STATE();
    case 64:
      if (lookahead == 'd') ADVANCE(142);
      if (lookahead == 'l') ADVANCE(71);
      if (lookahead == 'r') ADVANCE(88);
      END_STATE();
    case 65:
      if (lookahead == 'd') ADVANCE(79);
      END_STATE();
    case 66:
      if (lookahead == 'd') ADVANCE(93);
      END_STATE();
    case 67:
      if (lookahead == 'e') ADVANCE(56);
      END_STATE();
    case 68:
      if (lookahead == 'e') ADVANCE(220);
      END_STATE();
    case 69:
      if (lookahead == 'e') ADVANCE(9);
      END_STATE();
    case 70:
      if (lookahead == 'e') ADVANCE(97);
      END_STATE();
    case 71:
      if (lookahead == 'e') ADVANCE(83);
      END_STATE();
    case 72:
      if (lookahead == 'e') ADVANCE(57);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(129);
      END_STATE();
    case 74:
      if (lookahead == 'e') ADVANCE(125);
      if (lookahead == 'r') ADVANCE(49);
      END_STATE();
    case 75:
      if (lookahead == 'e') ADVANCE(108);
      END_STATE();
    case 76:
      if (lookahead == 'e') ADVANCE(66);
      END_STATE();
    case 77:
      if (lookahead == 'e') ADVANCE(126);
      END_STATE();
    case 78:
      if (lookahead == 'e') ADVANCE(65);
      END_STATE();
    case 79:
      if (lookahead == 'e') ADVANCE(111);
      END_STATE();
    case 80:
      if (lookahead == 'e') ADVANCE(110);
      END_STATE();
    case 81:
      if (lookahead == 'e') ADVANCE(127);
      END_STATE();
    case 82:
      if (lookahead == 'e') ADVANCE(61);
      END_STATE();
    case 83:
      if (lookahead == 'f') ADVANCE(132);
      END_STATE();
    case 84:
      if (lookahead == 'f') ADVANCE(100);
      END_STATE();
    case 85:
      if (lookahead == 'g') ADVANCE(86);
      END_STATE();
    case 86:
      if (lookahead == 'h') ADVANCE(132);
      END_STATE();
    case 87:
      if (lookahead == 'i') ADVANCE(70);
      END_STATE();
    case 88:
      if (lookahead == 'i') ADVANCE(85);
      END_STATE();
    case 89:
      if (lookahead == 'i') ADVANCE(114);
      END_STATE();
    case 90:
      if (lookahead == 'i') ADVANCE(46);
      END_STATE();
    case 91:
      if (lookahead == 'i') ADVANCE(59);
      END_STATE();
    case 92:
      if (lookahead == 'i') ADVANCE(58);
      END_STATE();
    case 93:
      if (lookahead == 'i') ADVANCE(54);
      END_STATE();
    case 94:
      if (lookahead == 'k') ADVANCE(75);
      END_STATE();
    case 95:
      if (lookahead == 'k') ADVANCE(80);
      END_STATE();
    case 96:
      if (lookahead == 'l') ADVANCE(90);
      END_STATE();
    case 97:
      if (lookahead == 'l') ADVANCE(63);
      END_STATE();
    case 98:
      if (lookahead == 'l') ADVANCE(129);
      END_STATE();
    case 99:
      if (lookahead == 'l') ADVANCE(89);
      END_STATE();
    case 100:
      if (lookahead == 'l') ADVANCE(91);
      END_STATE();
    case 101:
      if (lookahead == 'm') ADVANCE(104);
      END_STATE();
    case 102:
      if (lookahead == 'm') ADVANCE(104);
      if (lookahead == 'n') ADVANCE(99);
      END_STATE();
    case 103:
      if (lookahead == 'm') ADVANCE(105);
      END_STATE();
    case 104:
      if (lookahead == 'm') ADVANCE(76);
      END_STATE();
    case 105:
      if (lookahead == 'm') ADVANCE(52);
      END_STATE();
    case 106:
      if (lookahead == 'm') ADVANCE(92);
      END_STATE();
    case 107:
      if (lookahead == 'n') ADVANCE(84);
      END_STATE();
    case 108:
      if (lookahead == 'n') ADVANCE(230);
      END_STATE();
    case 109:
      if (lookahead == 'n') ADVANCE(232);
      END_STATE();
    case 110:
      if (lookahead == 'n') ADVANCE(231);
      END_STATE();
    case 111:
      if (lookahead == 'n') ADVANCE(60);
      END_STATE();
    case 112:
      if (lookahead == 'n') ADVANCE(50);
      END_STATE();
    case 113:
      if (lookahead == 'n') ADVANCE(51);
      END_STATE();
    case 114:
      if (lookahead == 'n') ADVANCE(68);
      END_STATE();
    case 115:
      if (lookahead == 'n') ADVANCE(99);
      END_STATE();
    case 116:
      if (lookahead == 'o') ADVANCE(107);
      END_STATE();
    case 117:
      if (lookahead == 'o') ADVANCE(94);
      END_STATE();
    case 118:
      if (lookahead == 'o') ADVANCE(123);
      END_STATE();
    case 119:
      if (lookahead == 'o') ADVANCE(95);
      END_STATE();
    case 120:
      if (lookahead == 'p') ADVANCE(77);
      END_STATE();
    case 121:
      if (lookahead == 'p') ADVANCE(73);
      END_STATE();
    case 122:
      if (lookahead == 'r') ADVANCE(53);
      END_STATE();
    case 123:
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 124:
      if (lookahead == 'r') ADVANCE(220);
      END_STATE();
    case 125:
      if (lookahead == 'r') ADVANCE(112);
      END_STATE();
    case 126:
      if (lookahead == 'r') ADVANCE(134);
      END_STATE();
    case 127:
      if (lookahead == 'r') ADVANCE(109);
      END_STATE();
    case 128:
      if (lookahead == 'r') ADVANCE(82);
      END_STATE();
    case 129:
      if (lookahead == 's') ADVANCE(220);
      END_STATE();
    case 130:
      if (lookahead == 's') ADVANCE(228);
      END_STATE();
    case 131:
      if (lookahead == 't') ADVANCE(74);
      END_STATE();
    case 132:
      if (lookahead == 't') ADVANCE(222);
      END_STATE();
    case 133:
      if (lookahead == 't') ADVANCE(129);
      END_STATE();
    case 134:
      if (lookahead == 't') ADVANCE(141);
      END_STATE();
    case 135:
      if (lookahead == 't') ADVANCE(136);
      END_STATE();
    case 136:
      if (lookahead == 't') ADVANCE(81);
      END_STATE();
    case 137:
      if (lookahead == 't') ADVANCE(69);
      END_STATE();
    case 138:
      if (lookahead == 't') ADVANCE(119);
      END_STATE();
    case 139:
      if (lookahead == 'u') ADVANCE(120);
      END_STATE();
    case 140:
      if (lookahead == 'x') ADVANCE(131);
      END_STATE();
    case 141:
      if (lookahead == 'y') ADVANCE(121);
      END_STATE();
    case 142:
      if (lookahead == 'y') ADVANCE(113);
      END_STATE();
    case 143:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(196);
      END_STATE();
    case 144:
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(206);
      END_STATE();
    case 145:
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(208);
      END_STATE();
    case 146:
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(207);
      END_STATE();
    case 147:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(209);
      END_STATE();
    case 148:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(211);
      END_STATE();
    case 149:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(210);
      END_STATE();
    case 150:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(225);
      END_STATE();
    case 151:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(212);
      END_STATE();
    case 152:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(214);
      END_STATE();
    case 153:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(213);
      END_STATE();
    case 154:
      if (eof) ADVANCE(157);
      if (lookahead == '\n') ADVANCE(159);
      if (lookahead == '\r') SKIP(154);
      if (lookahead == '"') ADVANCE(5);
      if (lookahead == '%') ADVANCE(205);
      if (lookahead == '(') ADVANCE(200);
      if (lookahead == ')') ADVANCE(201);
      if (lookahead == '*') ADVANCE(199);
      if (lookahead == '/') ADVANCE(197);
      if (lookahead == ';') ADVANCE(217);
      if (lookahead == '<') ADVANCE(11);
      if (lookahead == '@') ADVANCE(45);
      if (lookahead == 'A') ADVANCE(33);
      if (lookahead == 'B') ADVANCE(29);
      if (lookahead == 'C') ADVANCE(27);
      if (lookahead == 'D') ADVANCE(30);
      if (lookahead == 'H') ADVANCE(20);
      if (lookahead == 'L') ADVANCE(23);
      if (lookahead == 'O') ADVANCE(17);
      if (lookahead == 'S') ADVANCE(35);
      if (lookahead == 'V') ADVANCE(16);
      if (lookahead == 'W') ADVANCE(38);
      if (lookahead == '[') ADVANCE(202);
      if (lookahead == ']') ADVANCE(203);
      if (lookahead == '~') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(198);
      END_STATE();
    case 155:
      if (eof) ADVANCE(157);
      if (lookahead == '\n') ADVANCE(159);
      if (lookahead == '\r') SKIP(156);
      if (lookahead == '"') ADVANCE(7);
      if (lookahead == '(') ADVANCE(200);
      if (lookahead == ')') ADVANCE(201);
      if (lookahead == '/') ADVANCE(197);
      if (lookahead == ';') ADVANCE(217);
      if (lookahead == '@') ADVANCE(55);
      if (lookahead == ']') ADVANCE(203);
      if (lookahead == '~') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 156:
      if (eof) ADVANCE(157);
      if (lookahead == '\n') ADVANCE(159);
      if (lookahead == '\r') SKIP(156);
      if (lookahead == '"') ADVANCE(7);
      if (lookahead == '(') ADVANCE(200);
      if (lookahead == ')') ADVANCE(201);
      if (lookahead == '/') ADVANCE(197);
      if (lookahead == ';') ADVANCE(217);
      if (lookahead == ']') ADVANCE(203);
      if (lookahead == '~') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(aux_sym_source_file_token1);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(aux_sym_source_file_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(196);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'A') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'A') ADVANCE(185);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'A') ADVANCE(163);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'B') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'C') ADVANCE(175);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'C') ADVANCE(188);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'D') ADVANCE(179);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'E') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'E') ADVANCE(187);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'E') ADVANCE(191);
      if (lookahead == 'T') ADVANCE(162);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'F') ADVANCE(233);
      if (lookahead == 'W') ADVANCE(186);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'F') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'G') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'G') ADVANCE(177);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'H') ADVANCE(161);
      if (lookahead == 'R') ADVANCE(235);
      if (lookahead == 'T') ADVANCE(180);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'H') ADVANCE(161);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'H') ADVANCE(160);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'I') ADVANCE(187);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'I') ADVANCE(173);
      if (lookahead == 'Q') ADVANCE(190);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'I') ADVANCE(172);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'L') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'L') ADVANCE(184);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'O') ADVANCE(189);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'P') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'P') ADVANCE(176);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'R') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'S') ADVANCE(183);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'T') ADVANCE(233);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'T') ADVANCE(168);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'T') ADVANCE(167);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'U') ADVANCE(182);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == 'X') ADVANCE(166);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(aux_sym_rulename_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(192);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(sym_defined_as);
      if (lookahead == '/') ADVANCE(194);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(194);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(sym_defined_as);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(194);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym__c_wsp_token1);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym__continuation_token1);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(sym_repeat);
      if (lookahead == '*') ADVANCE(199);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(198);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(sym_repeat);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(199);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(sym_char_val);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      if (lookahead == 'i') ADVANCE(8);
      if (lookahead == 's') ADVANCE(8);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(sym_bin_val);
      if (lookahead == '-') ADVANCE(145);
      if (lookahead == '.') ADVANCE(146);
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(206);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(sym_bin_val);
      if (lookahead == '.') ADVANCE(146);
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(207);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(sym_bin_val);
      if (lookahead == '0' ||
          lookahead == '1') ADVANCE(208);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(sym_dec_val);
      if (lookahead == '-') ADVANCE(148);
      if (lookahead == '.') ADVANCE(149);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(209);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(sym_dec_val);
      if (lookahead == '.') ADVANCE(149);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(210);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(sym_dec_val);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(211);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(sym_hex_val);
      if (lookahead == '-') ADVANCE(152);
      if (lookahead == '.') ADVANCE(153);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(212);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(sym_hex_val);
      if (lookahead == '.') ADVANCE(153);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(213);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(sym_hex_val);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(214);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(sym_prose_val);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_SEMI);
      if (lookahead == '\n') ADVANCE(216);
      if (lookahead == '\t' ||
          (' ' <= lookahead && lookahead <= '?') ||
          ('A' <= lookahead && lookahead <= '~')) ADVANCE(1);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(aux_sym_directive_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(218);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(aux_sym_directive_token2);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(219);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(sym_directive_name);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(aux_sym_directive_string_token1);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(sym_prec_name);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(sym_prec_name);
      if (lookahead == '-') ADVANCE(64);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(sym_prec_name);
      if (lookahead == '-') ADVANCE(64);
      if (lookahead == 'e') ADVANCE(65);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(sym_prec_value);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(225);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(sym_prec_value);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(226);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_ATfield);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_ATalias);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_TILDE);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(anon_sym_ATtoken);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(anon_sym_ATimmediate_DASHtoken);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(anon_sym_ATpattern);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(sym_core_rulename);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(sym_core_rulename);
      if (lookahead == 'L') ADVANCE(22);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(sym_core_rulename);
      if (lookahead == 'L') ADVANCE(171);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 155},
  [2] = {.lex_state = 2},
  [3] = {.lex_state = 2},
  [4] = {.lex_state = 2},
  [5] = {.lex_state = 2},
  [6] = {.lex_state = 2},
  [7] = {.lex_state = 2},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 2},
  [10] = {.lex_state = 2},
  [11] = {.lex_state = 2},
  [12] = {.lex_state = 2},
  [13] = {.lex_state = 2},
  [14] = {.lex_state = 2},
  [15] = {.lex_state = 2},
  [16] = {.lex_state = 2},
  [17] = {.lex_state = 2},
  [18] = {.lex_state = 2},
  [19] = {.lex_state = 2},
  [20] = {.lex_state = 2},
  [21] = {.lex_state = 2},
  [22] = {.lex_state = 2},
  [23] = {.lex_state = 2},
  [24] = {.lex_state = 2},
  [25] = {.lex_state = 2},
  [26] = {.lex_state = 2},
  [27] = {.lex_state = 2},
  [28] = {.lex_state = 2},
  [29] = {.lex_state = 2},
  [30] = {.lex_state = 155},
  [31] = {.lex_state = 155},
  [32] = {.lex_state = 155},
  [33] = {.lex_state = 155},
  [34] = {.lex_state = 155},
  [35] = {.lex_state = 155},
  [36] = {.lex_state = 155},
  [37] = {.lex_state = 155},
  [38] = {.lex_state = 155},
  [39] = {.lex_state = 155},
  [40] = {.lex_state = 155},
  [41] = {.lex_state = 155},
  [42] = {.lex_state = 155},
  [43] = {.lex_state = 155},
  [44] = {.lex_state = 155},
  [45] = {.lex_state = 155},
  [46] = {.lex_state = 155},
  [47] = {.lex_state = 155},
  [48] = {.lex_state = 155},
  [49] = {.lex_state = 155},
  [50] = {.lex_state = 155},
  [51] = {.lex_state = 155},
  [52] = {.lex_state = 155},
  [53] = {.lex_state = 155},
  [54] = {.lex_state = 155},
  [55] = {.lex_state = 155},
  [56] = {.lex_state = 155},
  [57] = {.lex_state = 155},
  [58] = {.lex_state = 155},
  [59] = {.lex_state = 155},
  [60] = {.lex_state = 155},
  [61] = {.lex_state = 155},
  [62] = {.lex_state = 155},
  [63] = {.lex_state = 155},
  [64] = {.lex_state = 155},
  [65] = {.lex_state = 155},
  [66] = {.lex_state = 155},
  [67] = {.lex_state = 155},
  [68] = {.lex_state = 155},
  [69] = {.lex_state = 155},
  [70] = {.lex_state = 155},
  [71] = {.lex_state = 155},
  [72] = {.lex_state = 155},
  [73] = {.lex_state = 0},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 0},
  [78] = {.lex_state = 0},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 0},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 0},
  [91] = {.lex_state = 0},
  [92] = {.lex_state = 0},
  [93] = {.lex_state = 0},
  [94] = {.lex_state = 155},
  [95] = {.lex_state = 155},
  [96] = {.lex_state = 155},
  [97] = {.lex_state = 155},
  [98] = {.lex_state = 155},
  [99] = {.lex_state = 0},
  [100] = {.lex_state = 155},
  [101] = {.lex_state = 155},
  [102] = {.lex_state = 3},
  [103] = {.lex_state = 0},
  [104] = {.lex_state = 0},
  [105] = {.lex_state = 0},
  [106] = {.lex_state = 155},
  [107] = {.lex_state = 155},
  [108] = {.lex_state = 0},
  [109] = {.lex_state = 0},
  [110] = {.lex_state = 218},
  [111] = {.lex_state = 0},
  [112] = {.lex_state = 0},
  [113] = {.lex_state = 0},
  [114] = {.lex_state = 0},
  [115] = {.lex_state = 0},
  [116] = {.lex_state = 0},
  [117] = {.lex_state = 4},
  [118] = {.lex_state = 0},
  [119] = {.lex_state = 0},
  [120] = {.lex_state = 0},
  [121] = {.lex_state = 0},
  [122] = {.lex_state = 0},
  [123] = {.lex_state = 0},
  [124] = {.lex_state = 3},
  [125] = {.lex_state = 0},
  [126] = {.lex_state = 0},
  [127] = {.lex_state = 0},
  [128] = {.lex_state = 4},
  [129] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym_source_file_token1] = ACTIONS(1),
    [aux_sym__c_wsp_token1] = ACTIONS(1),
    [aux_sym__continuation_token1] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [sym_repeat] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [sym_char_val] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [sym_bin_val] = ACTIONS(1),
    [sym_dec_val] = ACTIONS(1),
    [sym_hex_val] = ACTIONS(1),
    [sym_prose_val] = ACTIONS(1),
    [sym_comment] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [sym_directive_name] = ACTIONS(1),
    [aux_sym_directive_string_token1] = ACTIONS(1),
    [sym_prec_name] = ACTIONS(1),
    [anon_sym_ATfield] = ACTIONS(1),
    [anon_sym_ATalias] = ACTIONS(1),
    [anon_sym_TILDE] = ACTIONS(1),
    [anon_sym_ATtoken] = ACTIONS(1),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(1),
    [anon_sym_ATpattern] = ACTIONS(1),
    [sym_core_rulename] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(111),
    [sym_rule] = STATE(72),
    [sym_rulename] = STATE(128),
    [sym_directive] = STATE(72),
    [aux_sym_source_file_repeat1] = STATE(72),
    [ts_builtin_sym_end] = ACTIONS(3),
    [aux_sym_source_file_token1] = ACTIONS(5),
    [aux_sym_rulename_token1] = ACTIONS(7),
    [sym_comment] = ACTIONS(5),
    [anon_sym_SEMI] = ACTIONS(9),
  },
  [2] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(5),
    [sym__continuation] = STATE(5),
    [sym_alternation] = STATE(43),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(5),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(13),
    [aux_sym__continuation_token1] = ACTIONS(13),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [3] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(6),
    [sym__continuation] = STATE(6),
    [sym_alternation] = STATE(78),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(6),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(39),
    [aux_sym__continuation_token1] = ACTIONS(39),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [4] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(7),
    [sym__continuation] = STATE(7),
    [sym_alternation] = STATE(81),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(7),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(41),
    [aux_sym__continuation_token1] = ACTIONS(41),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [5] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(39),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [6] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(85),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [7] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(74),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [8] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(11),
    [sym__continuation] = STATE(11),
    [sym_alternation] = STATE(75),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(11),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(45),
    [aux_sym__continuation_token1] = ACTIONS(45),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [9] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(10),
    [sym__continuation] = STATE(10),
    [sym_alternation] = STATE(77),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(10),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(47),
    [aux_sym__continuation_token1] = ACTIONS(47),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [10] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(90),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [11] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(87),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [12] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(13),
    [sym__continuation] = STATE(13),
    [sym_alternation] = STATE(79),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(13),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(49),
    [aux_sym__continuation_token1] = ACTIONS(49),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [13] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_alternation] = STATE(73),
    [sym_concatenation] = STATE(35),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [14] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(17),
    [sym__continuation] = STATE(17),
    [sym_concatenation] = STATE(42),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(17),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(51),
    [aux_sym__continuation_token1] = ACTIONS(51),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [15] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_concatenation] = STATE(62),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [16] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(15),
    [sym__continuation] = STATE(15),
    [sym_concatenation] = STATE(53),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(15),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(53),
    [aux_sym__continuation_token1] = ACTIONS(53),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [17] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_concatenation] = STATE(53),
    [sym_repetition] = STATE(34),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
  [18] = {
    [sym_rulename] = STATE(38),
    [sym__c_wsp] = STATE(28),
    [sym__continuation] = STATE(28),
    [sym_repetition] = STATE(44),
    [sym_element] = STATE(46),
    [sym_group] = STATE(38),
    [sym_option] = STATE(38),
    [sym_num_val] = STATE(38),
    [sym_annotation] = STATE(38),
    [sym_prec_annotation] = STATE(49),
    [sym_field_annotation] = STATE(49),
    [sym_alias_annotation] = STATE(49),
    [sym_token_annotation] = STATE(49),
    [sym_immediate_token_annotation] = STATE(49),
    [sym_pattern_annotation] = STATE(49),
    [aux_sym_rule_repeat1] = STATE(28),
    [aux_sym_rulename_token1] = ACTIONS(11),
    [aux_sym__c_wsp_token1] = ACTIONS(43),
    [aux_sym__continuation_token1] = ACTIONS(43),
    [sym_repeat] = ACTIONS(15),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(19),
    [sym_char_val] = ACTIONS(21),
    [anon_sym_PERCENT] = ACTIONS(23),
    [sym_prose_val] = ACTIONS(21),
    [sym_comment] = ACTIONS(25),
    [sym_prec_name] = ACTIONS(27),
    [anon_sym_ATfield] = ACTIONS(29),
    [anon_sym_ATalias] = ACTIONS(31),
    [anon_sym_ATtoken] = ACTIONS(33),
    [anon_sym_ATimmediate_DASHtoken] = ACTIONS(35),
    [anon_sym_ATpattern] = ACTIONS(37),
    [sym_core_rulename] = ACTIONS(21),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(59), 1,
      sym_element,
    ACTIONS(55), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(25), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [66] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(36), 1,
      sym_element,
    ACTIONS(57), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(26), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [132] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(63), 1,
      sym_element,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [198] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(58), 1,
      sym_element,
    ACTIONS(59), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(24), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [264] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(56), 1,
      sym_element,
    ACTIONS(61), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(21), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [330] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(64), 1,
      sym_element,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [396] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(36), 1,
      sym_element,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [462] = 17,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(68), 1,
      sym_element,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [528] = 14,
    ACTIONS(11), 1,
      aux_sym_rulename_token1,
    ACTIONS(17), 1,
      anon_sym_LPAREN,
    ACTIONS(19), 1,
      anon_sym_LBRACK,
    ACTIONS(23), 1,
      anon_sym_PERCENT,
    ACTIONS(27), 1,
      sym_prec_name,
    ACTIONS(29), 1,
      anon_sym_ATfield,
    ACTIONS(31), 1,
      anon_sym_ATalias,
    ACTIONS(33), 1,
      anon_sym_ATtoken,
    ACTIONS(35), 1,
      anon_sym_ATimmediate_DASHtoken,
    ACTIONS(37), 1,
      anon_sym_ATpattern,
    STATE(57), 1,
      sym_element,
    ACTIONS(21), 3,
      sym_char_val,
      sym_prose_val,
      sym_core_rulename,
    STATE(38), 5,
      sym_rulename,
      sym_group,
      sym_option,
      sym_num_val,
      sym_annotation,
    STATE(49), 6,
      sym_prec_annotation,
      sym_field_annotation,
      sym_alias_annotation,
      sym_token_annotation,
      sym_immediate_token_annotation,
      sym_pattern_annotation,
  [582] = 5,
    ACTIONS(70), 1,
      sym_comment,
    ACTIONS(63), 2,
      aux_sym_rulename_token1,
      anon_sym_PERCENT,
    ACTIONS(65), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(68), 15,
      anon_sym_SLASH,
      sym_repeat,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      sym_char_val,
      sym_prose_val,
      sym_prec_name,
      anon_sym_ATfield,
      anon_sym_ATalias,
      anon_sym_ATtoken,
      anon_sym_ATimmediate_DASHtoken,
      anon_sym_ATpattern,
      sym_core_rulename,
  [616] = 2,
    ACTIONS(73), 2,
      aux_sym_rulename_token1,
      anon_sym_PERCENT,
    ACTIONS(75), 18,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      sym_repeat,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      sym_char_val,
      sym_prose_val,
      sym_comment,
      sym_prec_name,
      anon_sym_ATfield,
      anon_sym_ATalias,
      anon_sym_ATtoken,
      anon_sym_ATimmediate_DASHtoken,
      anon_sym_ATpattern,
      sym_core_rulename,
  [641] = 6,
    ACTIONS(84), 1,
      sym_comment,
    STATE(30), 1,
      aux_sym_concatenation_repeat1,
    ACTIONS(79), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(81), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(18), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(77), 5,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [668] = 7,
    ACTIONS(94), 1,
      anon_sym_SLASH,
    ACTIONS(97), 1,
      sym_comment,
    STATE(31), 1,
      aux_sym_alternation_repeat1,
    ACTIONS(89), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(91), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(91), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(87), 4,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [697] = 7,
    ACTIONS(107), 1,
      anon_sym_SLASH,
    ACTIONS(109), 1,
      sym_comment,
    STATE(31), 1,
      aux_sym_alternation_repeat1,
    ACTIONS(102), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(104), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(91), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(100), 4,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [726] = 6,
    ACTIONS(119), 1,
      sym_comment,
    STATE(30), 1,
      aux_sym_concatenation_repeat1,
    ACTIONS(114), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(116), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(18), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(112), 5,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [753] = 6,
    ACTIONS(129), 1,
      sym_comment,
    STATE(33), 1,
      aux_sym_concatenation_repeat1,
    ACTIONS(124), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(126), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(18), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(122), 5,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [780] = 7,
    ACTIONS(107), 1,
      anon_sym_SLASH,
    ACTIONS(139), 1,
      sym_comment,
    STATE(32), 1,
      aux_sym_alternation_repeat1,
    ACTIONS(134), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(136), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(91), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
    ACTIONS(132), 4,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
  [809] = 2,
    ACTIONS(144), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(142), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [824] = 5,
    ACTIONS(152), 1,
      sym_comment,
    ACTIONS(146), 2,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
    ACTIONS(148), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(150), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(70), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [845] = 2,
    ACTIONS(157), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(155), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [860] = 5,
    ACTIONS(152), 1,
      sym_comment,
    ACTIONS(146), 2,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
    ACTIONS(148), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(159), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(45), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [881] = 2,
    ACTIONS(163), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(161), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [896] = 2,
    ACTIONS(167), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(165), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [911] = 2,
    ACTIONS(89), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(87), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [926] = 5,
    ACTIONS(175), 1,
      sym_comment,
    ACTIONS(169), 2,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
    ACTIONS(171), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(173), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(37), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [947] = 2,
    ACTIONS(79), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(77), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [962] = 5,
    ACTIONS(182), 1,
      sym_comment,
    ACTIONS(150), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    ACTIONS(178), 2,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
    ACTIONS(180), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    STATE(70), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [983] = 2,
    ACTIONS(187), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(185), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [998] = 2,
    ACTIONS(191), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(189), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1013] = 2,
    ACTIONS(195), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(193), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1028] = 2,
    ACTIONS(199), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(197), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1043] = 2,
    ACTIONS(203), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(201), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1058] = 2,
    ACTIONS(207), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(205), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1073] = 2,
    ACTIONS(211), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(209), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1088] = 2,
    ACTIONS(215), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(213), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1103] = 2,
    ACTIONS(219), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(217), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1118] = 2,
    ACTIONS(223), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(221), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1133] = 2,
    ACTIONS(227), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(225), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1148] = 2,
    ACTIONS(231), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(229), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1163] = 2,
    ACTIONS(235), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(233), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1178] = 2,
    ACTIONS(239), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(237), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1193] = 2,
    ACTIONS(243), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(241), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1208] = 2,
    ACTIONS(247), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(245), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1223] = 2,
    ACTIONS(251), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(249), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1238] = 2,
    ACTIONS(255), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(253), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1253] = 2,
    ACTIONS(259), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(257), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1268] = 2,
    ACTIONS(263), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(261), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1283] = 2,
    ACTIONS(267), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(265), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1298] = 2,
    ACTIONS(271), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(269), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1313] = 2,
    ACTIONS(275), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(273), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1328] = 2,
    ACTIONS(279), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(277), 8,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      anon_sym_SLASH,
      anon_sym_RPAREN,
      anon_sym_RBRACK,
      sym_comment,
  [1343] = 5,
    ACTIONS(284), 1,
      sym_comment,
    ACTIONS(63), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(68), 2,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
    ACTIONS(281), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(70), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1364] = 6,
    ACTIONS(287), 1,
      ts_builtin_sym_end,
    ACTIONS(292), 1,
      aux_sym_rulename_token1,
    ACTIONS(295), 1,
      anon_sym_SEMI,
    STATE(128), 1,
      sym_rulename,
    ACTIONS(289), 2,
      aux_sym_source_file_token1,
      sym_comment,
    STATE(71), 3,
      sym_rule,
      sym_directive,
      aux_sym_source_file_repeat1,
  [1386] = 6,
    ACTIONS(7), 1,
      aux_sym_rulename_token1,
    ACTIONS(9), 1,
      anon_sym_SEMI,
    ACTIONS(298), 1,
      ts_builtin_sym_end,
    STATE(128), 1,
      sym_rulename,
    ACTIONS(300), 2,
      aux_sym_source_file_token1,
      sym_comment,
    STATE(71), 3,
      sym_rule,
      sym_directive,
      aux_sym_source_file_repeat1,
  [1408] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(304), 1,
      anon_sym_RPAREN,
    ACTIONS(302), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(86), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1424] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(308), 1,
      anon_sym_RBRACK,
    ACTIONS(306), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(80), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1440] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(312), 1,
      anon_sym_RPAREN,
    ACTIONS(310), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(88), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1456] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(314), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1472] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(318), 1,
      anon_sym_RPAREN,
    ACTIONS(316), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(89), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1488] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(322), 1,
      anon_sym_RPAREN,
    ACTIONS(320), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(82), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1504] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(326), 1,
      anon_sym_RPAREN,
    ACTIONS(324), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(93), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1520] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(328), 1,
      anon_sym_RBRACK,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1536] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(332), 1,
      anon_sym_RBRACK,
    ACTIONS(330), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(92), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1552] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(334), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1568] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(336), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1584] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(338), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1600] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(334), 1,
      anon_sym_RPAREN,
    ACTIONS(340), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(76), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1616] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(342), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1632] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(346), 1,
      anon_sym_RPAREN,
    ACTIONS(344), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(83), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1648] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(346), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1664] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(348), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1680] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(348), 1,
      anon_sym_RPAREN,
    ACTIONS(350), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(84), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1696] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(352), 1,
      anon_sym_SLASH,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1712] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(308), 1,
      anon_sym_RBRACK,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1728] = 4,
    ACTIONS(25), 1,
      sym_comment,
    ACTIONS(304), 1,
      anon_sym_RPAREN,
    ACTIONS(43), 2,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
    STATE(28), 3,
      sym__c_wsp,
      sym__continuation,
      aux_sym_rule_repeat1,
  [1744] = 2,
    ACTIONS(73), 2,
      aux_sym_source_file_token1,
      anon_sym_SEMI,
    ACTIONS(75), 5,
      ts_builtin_sym_end,
      aux_sym_rulename_token1,
      aux_sym__c_wsp_token1,
      aux_sym__continuation_token1,
      sym_comment,
  [1756] = 2,
    ACTIONS(356), 1,
      anon_sym_SEMI,
    ACTIONS(354), 4,
      ts_builtin_sym_end,
      aux_sym_source_file_token1,
      aux_sym_rulename_token1,
      sym_comment,
  [1766] = 3,
    ACTIONS(358), 1,
      anon_sym_LPAREN,
    ACTIONS(360), 1,
      aux_sym_directive_string_token1,
    STATE(105), 3,
      sym__directive_arg,
      sym_directive_string,
      sym_directive_list,
  [1778] = 2,
    ACTIONS(364), 1,
      anon_sym_SEMI,
    ACTIONS(362), 4,
      ts_builtin_sym_end,
      aux_sym_source_file_token1,
      aux_sym_rulename_token1,
      sym_comment,
  [1788] = 3,
    ACTIONS(366), 1,
      aux_sym_rulename_token1,
    ACTIONS(368), 1,
      anon_sym_TILDE,
    STATE(125), 1,
      sym_alias_name,
  [1798] = 1,
    ACTIONS(370), 3,
      sym_bin_val,
      sym_dec_val,
      sym_hex_val,
  [1804] = 2,
    ACTIONS(366), 1,
      aux_sym_rulename_token1,
    STATE(118), 1,
      sym_alias_name,
  [1811] = 2,
    ACTIONS(372), 1,
      aux_sym_rulename_token1,
    STATE(121), 1,
      sym_field_name,
  [1818] = 2,
    ACTIONS(374), 1,
      aux_sym_source_file_token1,
    ACTIONS(376), 1,
      aux_sym_directive_token2,
  [1825] = 1,
    ACTIONS(378), 1,
      aux_sym_source_file_token1,
  [1829] = 1,
    ACTIONS(380), 1,
      anon_sym_LPAREN,
  [1833] = 1,
    ACTIONS(382), 1,
      aux_sym_source_file_token1,
  [1837] = 1,
    ACTIONS(384), 1,
      sym_directive_name,
  [1841] = 1,
    ACTIONS(386), 1,
      aux_sym_directive_string_token1,
  [1845] = 1,
    ACTIONS(388), 1,
      aux_sym_source_file_token1,
  [1849] = 1,
    ACTIONS(390), 1,
      anon_sym_RPAREN,
  [1853] = 1,
    ACTIONS(392), 1,
      aux_sym_directive_token1,
  [1857] = 1,
    ACTIONS(394), 1,
      ts_builtin_sym_end,
  [1861] = 1,
    ACTIONS(396), 1,
      anon_sym_LPAREN,
  [1865] = 1,
    ACTIONS(398), 1,
      aux_sym__c_wsp_token1,
  [1869] = 1,
    ACTIONS(400), 1,
      anon_sym_RPAREN,
  [1873] = 1,
    ACTIONS(402), 1,
      anon_sym_RPAREN,
  [1877] = 1,
    ACTIONS(404), 1,
      aux_sym_source_file_token1,
  [1881] = 1,
    ACTIONS(277), 1,
      sym_defined_as,
  [1885] = 1,
    ACTIONS(406), 1,
      anon_sym_RPAREN,
  [1889] = 1,
    ACTIONS(408), 1,
      anon_sym_LPAREN,
  [1893] = 1,
    ACTIONS(410), 1,
      anon_sym_LPAREN,
  [1897] = 1,
    ACTIONS(412), 1,
      anon_sym_RPAREN,
  [1901] = 1,
    ACTIONS(414), 1,
      anon_sym_RPAREN,
  [1905] = 1,
    ACTIONS(416), 1,
      aux_sym_source_file_token1,
  [1909] = 1,
    ACTIONS(418), 1,
      sym_prec_value,
  [1913] = 1,
    ACTIONS(420), 1,
      anon_sym_RPAREN,
  [1917] = 1,
    ACTIONS(422), 1,
      anon_sym_LPAREN,
  [1921] = 1,
    ACTIONS(424), 1,
      anon_sym_LPAREN,
  [1925] = 1,
    ACTIONS(426), 1,
      sym_defined_as,
  [1929] = 1,
    ACTIONS(428), 1,
      aux_sym__c_wsp_token1,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(19)] = 0,
  [SMALL_STATE(20)] = 66,
  [SMALL_STATE(21)] = 132,
  [SMALL_STATE(22)] = 198,
  [SMALL_STATE(23)] = 264,
  [SMALL_STATE(24)] = 330,
  [SMALL_STATE(25)] = 396,
  [SMALL_STATE(26)] = 462,
  [SMALL_STATE(27)] = 528,
  [SMALL_STATE(28)] = 582,
  [SMALL_STATE(29)] = 616,
  [SMALL_STATE(30)] = 641,
  [SMALL_STATE(31)] = 668,
  [SMALL_STATE(32)] = 697,
  [SMALL_STATE(33)] = 726,
  [SMALL_STATE(34)] = 753,
  [SMALL_STATE(35)] = 780,
  [SMALL_STATE(36)] = 809,
  [SMALL_STATE(37)] = 824,
  [SMALL_STATE(38)] = 845,
  [SMALL_STATE(39)] = 860,
  [SMALL_STATE(40)] = 881,
  [SMALL_STATE(41)] = 896,
  [SMALL_STATE(42)] = 911,
  [SMALL_STATE(43)] = 926,
  [SMALL_STATE(44)] = 947,
  [SMALL_STATE(45)] = 962,
  [SMALL_STATE(46)] = 983,
  [SMALL_STATE(47)] = 998,
  [SMALL_STATE(48)] = 1013,
  [SMALL_STATE(49)] = 1028,
  [SMALL_STATE(50)] = 1043,
  [SMALL_STATE(51)] = 1058,
  [SMALL_STATE(52)] = 1073,
  [SMALL_STATE(53)] = 1088,
  [SMALL_STATE(54)] = 1103,
  [SMALL_STATE(55)] = 1118,
  [SMALL_STATE(56)] = 1133,
  [SMALL_STATE(57)] = 1148,
  [SMALL_STATE(58)] = 1163,
  [SMALL_STATE(59)] = 1178,
  [SMALL_STATE(60)] = 1193,
  [SMALL_STATE(61)] = 1208,
  [SMALL_STATE(62)] = 1223,
  [SMALL_STATE(63)] = 1238,
  [SMALL_STATE(64)] = 1253,
  [SMALL_STATE(65)] = 1268,
  [SMALL_STATE(66)] = 1283,
  [SMALL_STATE(67)] = 1298,
  [SMALL_STATE(68)] = 1313,
  [SMALL_STATE(69)] = 1328,
  [SMALL_STATE(70)] = 1343,
  [SMALL_STATE(71)] = 1364,
  [SMALL_STATE(72)] = 1386,
  [SMALL_STATE(73)] = 1408,
  [SMALL_STATE(74)] = 1424,
  [SMALL_STATE(75)] = 1440,
  [SMALL_STATE(76)] = 1456,
  [SMALL_STATE(77)] = 1472,
  [SMALL_STATE(78)] = 1488,
  [SMALL_STATE(79)] = 1504,
  [SMALL_STATE(80)] = 1520,
  [SMALL_STATE(81)] = 1536,
  [SMALL_STATE(82)] = 1552,
  [SMALL_STATE(83)] = 1568,
  [SMALL_STATE(84)] = 1584,
  [SMALL_STATE(85)] = 1600,
  [SMALL_STATE(86)] = 1616,
  [SMALL_STATE(87)] = 1632,
  [SMALL_STATE(88)] = 1648,
  [SMALL_STATE(89)] = 1664,
  [SMALL_STATE(90)] = 1680,
  [SMALL_STATE(91)] = 1696,
  [SMALL_STATE(92)] = 1712,
  [SMALL_STATE(93)] = 1728,
  [SMALL_STATE(94)] = 1744,
  [SMALL_STATE(95)] = 1756,
  [SMALL_STATE(96)] = 1766,
  [SMALL_STATE(97)] = 1778,
  [SMALL_STATE(98)] = 1788,
  [SMALL_STATE(99)] = 1798,
  [SMALL_STATE(100)] = 1804,
  [SMALL_STATE(101)] = 1811,
  [SMALL_STATE(102)] = 1818,
  [SMALL_STATE(103)] = 1825,
  [SMALL_STATE(104)] = 1829,
  [SMALL_STATE(105)] = 1833,
  [SMALL_STATE(106)] = 1837,
  [SMALL_STATE(107)] = 1841,
  [SMALL_STATE(108)] = 1845,
  [SMALL_STATE(109)] = 1849,
  [SMALL_STATE(110)] = 1853,
  [SMALL_STATE(111)] = 1857,
  [SMALL_STATE(112)] = 1861,
  [SMALL_STATE(113)] = 1865,
  [SMALL_STATE(114)] = 1869,
  [SMALL_STATE(115)] = 1873,
  [SMALL_STATE(116)] = 1877,
  [SMALL_STATE(117)] = 1881,
  [SMALL_STATE(118)] = 1885,
  [SMALL_STATE(119)] = 1889,
  [SMALL_STATE(120)] = 1893,
  [SMALL_STATE(121)] = 1897,
  [SMALL_STATE(122)] = 1901,
  [SMALL_STATE(123)] = 1905,
  [SMALL_STATE(124)] = 1909,
  [SMALL_STATE(125)] = 1913,
  [SMALL_STATE(126)] = 1917,
  [SMALL_STATE(127)] = 1921,
  [SMALL_STATE(128)] = 1925,
  [SMALL_STATE(129)] = 1929,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(110),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(99),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [53] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [55] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [57] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [59] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [61] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [63] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0),
  [65] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [68] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0),
  [70] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0), SHIFT_REPEAT(113),
  [73] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__continuation, 2, 0, 0),
  [75] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__continuation, 2, 0, 0),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_concatenation_repeat1, 2, 0, 0),
  [79] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_concatenation_repeat1, 2, 0, 0),
  [81] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_concatenation_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [84] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_concatenation_repeat1, 2, 0, 0), SHIFT_REPEAT(113),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 2, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_alternation_repeat1, 2, 0, 0),
  [91] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 2, 0, 0), SHIFT_REPEAT(91),
  [94] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [97] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 2, 0, 0), SHIFT_REPEAT(113),
  [100] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alternation, 2, 0, 0),
  [102] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_alternation, 2, 0, 0),
  [104] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_alternation, 2, 0, 0), SHIFT(91),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [109] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_alternation, 2, 0, 0), SHIFT(113),
  [112] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_concatenation, 2, 0, 0),
  [114] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_concatenation, 2, 0, 0),
  [116] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_concatenation, 2, 0, 0), SHIFT(18),
  [119] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_concatenation, 2, 0, 0), SHIFT(113),
  [122] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_concatenation, 1, 0, 0),
  [124] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_concatenation, 1, 0, 0),
  [126] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_concatenation, 1, 0, 0), SHIFT(18),
  [129] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_concatenation, 1, 0, 0), SHIFT(113),
  [132] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alternation, 1, 0, 0),
  [134] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_alternation, 1, 0, 0),
  [136] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_alternation, 1, 0, 0), SHIFT(91),
  [139] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_alternation, 1, 0, 0), SHIFT(113),
  [142] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alias_annotation, 6, 0, 0),
  [144] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_alias_annotation, 6, 0, 0),
  [146] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rule, 4, 0, 0),
  [148] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rule, 4, 0, 0),
  [150] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [152] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_rule, 4, 0, 0), SHIFT(129),
  [155] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_element, 1, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_element, 1, 0, 0),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_group, 3, 0, 0),
  [163] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_group, 3, 0, 0),
  [165] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option, 3, 0, 0),
  [167] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_option, 3, 0, 0),
  [169] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rule, 3, 0, 0),
  [171] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rule, 3, 0, 0),
  [173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [175] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_rule, 3, 0, 0), SHIFT(129),
  [178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rule, 5, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rule, 5, 0, 0),
  [182] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_rule, 5, 0, 0), SHIFT(129),
  [185] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_repetition, 1, 0, 0),
  [187] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_repetition, 1, 0, 0),
  [189] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_group, 4, 0, 0),
  [191] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_group, 4, 0, 0),
  [193] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option, 4, 0, 0),
  [195] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_option, 4, 0, 0),
  [197] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_annotation, 1, 0, 0),
  [199] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_annotation, 1, 0, 0),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_token_annotation, 4, 0, 0),
  [203] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_token_annotation, 4, 0, 0),
  [205] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_token_annotation, 4, 0, 0),
  [207] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_immediate_token_annotation, 4, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pattern_annotation, 4, 0, 1),
  [211] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_pattern_annotation, 4, 0, 1),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 3, 0, 0),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_alternation_repeat1, 3, 0, 0),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_group, 5, 0, 0),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_group, 5, 0, 0),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option, 5, 0, 0),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_option, 5, 0, 0),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_prec_annotation, 5, 0, 0),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_prec_annotation, 5, 0, 0),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_repetition, 2, 0, 0),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_repetition, 2, 0, 0),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_annotation, 5, 0, 0),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_field_annotation, 5, 0, 0),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alias_annotation, 5, 0, 0),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_alias_annotation, 5, 0, 0),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_token_annotation, 5, 0, 0),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_token_annotation, 5, 0, 0),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_token_annotation, 5, 0, 0),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_immediate_token_annotation, 5, 0, 0),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_alternation_repeat1, 4, 0, 0),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_alternation_repeat1, 4, 0, 0),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_prec_annotation, 6, 0, 0),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_prec_annotation, 6, 0, 0),
  [257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_annotation, 6, 0, 0),
  [259] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_field_annotation, 6, 0, 0),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_num_val, 2, 0, 0),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_num_val, 2, 0, 0),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_token_annotation, 6, 0, 0),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_token_annotation, 6, 0, 0),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_token_annotation, 6, 0, 0),
  [271] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_immediate_token_annotation, 6, 0, 0),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alias_annotation, 7, 0, 0),
  [275] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_alias_annotation, 7, 0, 0),
  [277] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rulename, 1, 0, 0),
  [279] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rulename, 1, 0, 0),
  [281] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0), SHIFT_REPEAT(70),
  [284] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_rule_repeat1, 2, 0, 0), SHIFT_REPEAT(129),
  [287] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [289] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(71),
  [292] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(117),
  [295] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(110),
  [298] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [324] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [330] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [332] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [334] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [336] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [338] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [340] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [342] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [344] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [346] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [348] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [350] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [352] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [354] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 6, 0, 0),
  [356] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 6, 0, 0),
  [358] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [360] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [362] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 4, 0, 0),
  [364] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 4, 0, 0),
  [366] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [368] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [370] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [372] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [374] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [376] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [378] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_list, 5, 0, 0),
  [380] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [382] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [384] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [386] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_list, 3, 0, 0),
  [390] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [392] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [394] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [396] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [398] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [400] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [402] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_name, 1, 0, 0),
  [404] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_list, 4, 0, 0),
  [406] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [408] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [410] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [414] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_alias_name, 1, 0, 0),
  [416] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_string, 1, 0, 0),
  [418] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [420] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [422] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [426] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [428] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_yabnf(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
