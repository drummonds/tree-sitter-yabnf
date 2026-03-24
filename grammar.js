/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

// YABNF grammar — superset of ABNF (RFC 5234 + RFC 7405)
// with @ annotations for tree-sitter grammar concepts.
// Accepts both LF and CRLF line endings (pragmatic deviation from RFC).

module.exports = grammar({
  name: "yabnf",

  extras: (_) => [/\r/],

  conflicts: ($) => [[$.concatenation], [$.alternation], [$.rule]],

  rules: {
    source_file: ($) => repeat(choice($.rule, $.directive, $.comment, /\n/)),

    rule: ($) =>
      seq(
        $.rulename,
        $.defined_as,
        repeat($._c_wsp),
        $.alternation,
        repeat($._c_wsp),
      ),

    // YABNF: allow underscore in rulenames (including leading _ for hidden rules)
    rulename: (_) => /[A-Za-z_][A-Za-z0-9_-]*/,

    defined_as: (_) => token(seq(/[ \t]*/, choice("=", "=/"), /[ \t]*/)),

    // RFC 5234 c-wsp: single whitespace or continuation (newline + indent).
    _c_wsp: ($) => choice(/[ \t]/, $._continuation),

    // Newline (or comment + newline) followed by whitespace = continuation
    _continuation: ($) => choice(/\n[ \t]/, seq($.comment, /[ \t]/)),

    alternation: ($) =>
      seq(
        $.concatenation,
        repeat(seq(repeat($._c_wsp), "/", repeat($._c_wsp), $.concatenation)),
      ),

    concatenation: ($) =>
      seq($.repetition, repeat(seq(repeat1($._c_wsp), $.repetition))),

    repetition: ($) => seq(optional($.repeat), $.element),

    repeat: (_) => token(choice(/[0-9]+/, seq(/[0-9]*/, "*", /[0-9]*/))),

    element: ($) =>
      choice(
        $.annotation,
        $.core_rulename,
        $.rulename,
        $.group,
        $.option,
        $.char_val,
        $.num_val,
        $.prose_val,
      ),

    group: ($) =>
      seq("(", repeat($._c_wsp), $.alternation, repeat($._c_wsp), ")"),

    option: ($) =>
      seq("[", repeat($._c_wsp), $.alternation, repeat($._c_wsp), "]"),

    // RFC 7405: case-sensitive / case-insensitive string values
    char_val: (_) =>
      token(
        choice(
          seq(optional("%i"), '"', /[^\x00-\x1f\x7f"]*/, '"'),
          seq("%s", '"', /[^\x00-\x1f\x7f"]*/, '"'),
        ),
      ),

    num_val: ($) => seq("%", choice($.bin_val, $.dec_val, $.hex_val)),

    bin_val: (_) =>
      token.immediate(
        seq("b", /[01]+/, optional(choice(/(\.[01]+)+/, seq("-", /[01]+/)))),
      ),

    dec_val: (_) =>
      token.immediate(
        seq("d", /[0-9]+/, optional(choice(/(\.[0-9]+)+/, seq("-", /[0-9]+/)))),
      ),

    hex_val: (_) =>
      token.immediate(
        seq(
          "x",
          /[0-9A-Fa-f]+/,
          optional(choice(/(\.[0-9A-Fa-f]+)+/, seq("-", /[0-9A-Fa-f]+/))),
        ),
      ),

    prose_val: (_) => token(seq("<", /[\x20-\x3D\x3F-\x7E]*/, ">")),

    comment: (_) => token(seq(";", /[\t \x21-\x3F\x41-\x7E]*/, /\n/)),

    // --- YABNF directives: grammar-level structured comments ---
    // ; @directive args\n
    directive: ($) =>
      seq(
        ";",
        /[ \t]*/,
        $.directive_name,
        optional(seq(/[ \t]+/, $._directive_arg)),
        /\n/,
      ),

    directive_name: (_) =>
      token.immediate(
        choice(
          "@grammar",
          "@word",
          "@extras",
          "@inline",
          "@conflicts",
          "@externals",
          "@supertypes",
          "@precedences",
        ),
      ),

    _directive_arg: ($) => choice($.directive_string, $.directive_list),

    directive_string: (_) => /"[^"]*"/,

    directive_list: ($) =>
      seq("(", repeat($._c_wsp), $.alternation, repeat($._c_wsp), ")"),

    // --- YABNF annotations: rule-level inline annotations ---
    annotation: ($) =>
      choice(
        $.prec_annotation,
        $.field_annotation,
        $.alias_annotation,
        $.token_annotation,
        $.immediate_token_annotation,
        $.pattern_annotation,
      ),

    // @prec(value) element, @prec-left(value) element, etc.
    prec_annotation: ($) =>
      seq($.prec_name, "(", $.prec_value, ")", repeat($._c_wsp), $.element),

    prec_name: (_) =>
      token(choice("@prec", "@prec-left", "@prec-right", "@prec-dynamic")),

    prec_value: (_) => token(choice(/-?[0-9]+/, /[A-Za-z_][A-Za-z0-9_-]*/)),

    // @field(name) element
    field_annotation: ($) =>
      seq("@field", "(", $.field_name, ")", repeat($._c_wsp), $.element),

    field_name: (_) => /[A-Za-z_][A-Za-z0-9_-]*/,

    // @alias(name) element, @alias(~name) element
    alias_annotation: ($) =>
      seq(
        "@alias",
        "(",
        optional("~"),
        $.alias_name,
        ")",
        repeat($._c_wsp),
        $.element,
      ),

    alias_name: (_) => /[A-Za-z_][A-Za-z0-9_-]*/,

    // @token(...elements...)
    token_annotation: ($) =>
      seq(
        "@token",
        "(",
        repeat($._c_wsp),
        $.alternation,
        repeat($._c_wsp),
        ")",
      ),

    // @immediate-token(...elements...)
    immediate_token_annotation: ($) =>
      seq(
        "@immediate-token",
        "(",
        repeat($._c_wsp),
        $.alternation,
        repeat($._c_wsp),
        ")",
      ),

    // @pattern("regex")
    pattern_annotation: ($) =>
      seq("@pattern", "(", alias(/"([^"\\]|\\.)*"/, $.pattern_value), ")"),

    // RFC 5234 Appendix B core rulenames — distinguished for highlighting
    core_rulename: (_) =>
      token(
        prec(
          2,
          choice(
            "ALPHA",
            "BIT",
            "CHAR",
            "CR",
            "CRLF",
            "CTL",
            "DIGIT",
            "DQUOTE",
            "HEXDIG",
            "HTAB",
            "LF",
            "LWSP",
            "OCTET",
            "SP",
            "VCHAR",
            "WSP",
          ),
        ),
      ),
  },
});
