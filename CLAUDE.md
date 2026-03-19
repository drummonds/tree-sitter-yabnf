# tree-sitter-yabnf - LLM Reference

## What is tree-sitter-yabnf

A tree-sitter grammar for YABNF (Yet Another ABNF) — a superset of ABNF (RFC 5234 + RFC 7405) with `@` annotations for tree-sitter concepts. This is a JavaScript/Node project — not Go.

## Project structure

```
tree-sitter-yabnf/
  grammar.js          # Grammar definition (the main source file)
  src/                # Generated parser (C code, do not edit)
    parser.c
    grammar.json
    node-types.json
  queries/
    highlights.scm    # Syntax highlighting queries
  test/
    corpus/           # Tree-sitter test cases (text files with expected parse trees)
  examples/           # Example YABNF files for manual testing
  tree-sitter.json    # Language metadata and binding config
  package.json        # Node dependencies (tree-sitter-cli)
```

## Development workflow

```bash
task generate    # Regenerate parser from grammar.js (npx tree-sitter generate)
task test        # Run tree-sitter test corpus
task check       # fmt + vet + generate + test
task fmt         # Format grammar.js (prettier)
task vet         # Lint grammar.js (prettier --check)
```

## Key design decisions

- YABNF is a strict superset of ABNF — all valid ABNF parses as YABNF
- Uses `token()` and `token.immediate()` to flatten parse trees (inherited from tree-sitter-abnf)
- Accepts both LF and CRLF (pragmatic deviation from RFC's strict CRLF)
- `_continuation` token (`\n[ \t]`) handles line continuations at the lexer level
- `core_rulename` node type with `prec(2)` for syntax highlighting of RFC 5234 Appendix B names
- `extras: [/\r/]` — only carriage return is implicit; whitespace is handled explicitly via `_c_wsp`
- Directives (`; @grammar`, `; @extras`, etc.) are structured comments — valid ABNF comments with semantic meaning
- Annotations (`@prec`, `@field`, etc.) appear within rule bodies as wrappers or prefixes on elements
- Rulenames allow underscores (`_hidden_rule`) for tree-sitter hidden-rule convention

## Documentation

- `task docs:build` renders README.md and index.md to docs/ via `task-plus md2html`
- Deployed to statichost: h3-tree-sitter-yabnf
- `tp pages` for local preview
