# YABNF Roadmap

## Phase 1: Specification (current)
- [x] Audit tree-sitter2abnf extensions against real grammars
- [ ] Write formal YABNF grammar in ABNF-of-ABNF style ([issue #1](https://codeberg.org/hum3/yabnf/issues/1))
- [ ] Define shared terminals, directive syntax, annotation syntax
- [ ] Document delta from standard ABNF (RFC 5234 + RFC 7405)
- [ ] Address `precedences` gap (no directive for ordered precedence tiers)

## Phase 2: Adoption
- [ ] tree-sitter2abnf adds `-format yabnf` output option ([tree-sitter2abnf#2](https://codeberg.org/hum3/tree-sitter2abnf/issues/2))
- [ ] tree-sitter ABNF grammar extended to parse YABNF

## Phase 3: Tooling
- [ ] YABNF validation tool (parse and check conformance)
- [ ] Documentation site
