## Pass 128 - two classes priced, neither shipped

Panel refreshed to 0 h age first (the last census had lied about the pass-127 class), then every candidate class
was grouped by the reason the station recorded, not by the class sentence - the rule this session has now had to
apply five times.

### Released from the fresh panel

Two units, both free (they rendered classify-clean with no new rule): `100a6240`, `102330b0`. The four known
compile-failure singletons (`10074380, 100ef4c0, 101a1580, 102d2840`) withdrew at the compile gate again and are
listed; the panel keeps calling them SHIPS because it only asks the classifier, which is exactly why the install
gate re-checks both widths.

Native 20,745 -> 20,747.

### Class 1: `callee reads/writes machine registers` (57 rows) - not one rule

Grouped by the reason `conv_args` recorded, the 57 rows split into a real arity question and a name game:

| rows | what the station actually says |
| --: | :--- |
| 10 | `callee parameter argN is neither a register slot we model nor a call argument` - the callee declares `arg1..arg8` the call site never supplies (pass 96 territory: the pushed words) |
| 6 | the parameter name is register-shaped: `eax_in`, `edx_in`, `eax0` ×2, `edx_after_call` ×2 |
| 5 | the parameter name is arbitrary Ghidra text: `old_ebx`, `old_esi`, `target_byte`, `r` |

The tempting move is to bind the register-shaped names to this unit's value of that register. **Not shipped**:
for `old_ebx` / `target_byte` / `r` there is no such mapping, so a name-matching rule would be a guess about
what the callee reads - and pass 124 already shows the honest way to answer this (ask the callee's own unit:
`callee_param_written_first` / `callee_param_proved_unused`), which covers a *dead* parameter, not one whose
value flows. 21 rows total carry that complaint; none of its three sub-families is big enough to be the class.

### Class 2: `guest plumbing left after rewrite` (61 rows) - one shape, but it is a semantic crossing

| rows | tell shape |
| --: | :--- |
| 20 | bare `Guest *g` left, from a `rt_call_indirect(...)` the unit still calls |
| 7 | `rd/wr field access` left |
| 5 | bare `Guest *g` left, no helper named |
| 4 | vendor helper call (not modelled) |
| 4 | `XI_GLOBAL(...)` plus a bare `g` |

Token counts across the class: `rt_call_indirect` 48, `rt_cpuid` 27, `cow_frame` 25. So the class is dominated by
**two runtime helpers the native world has no equivalent for yet**. This is not a knob (pass 121's lesson was a
hand-typed list where a header was the authority; that fixed the *predicate*, not a missing callee): crossing
`rt_call_indirect(g, target, args...)` means reproducing the vendor's indirect-call semantics (runtime/runtime.c)
in the spelling the classifier tolerates, and `rt_cpuid` means a shim-side helper that must match what the judged
side reports - the same CPUID-fidelity question the disassembly side still has open. Both are real work with a
control each, not a rule to rush at the end of a window. Recorded here so the next pass starts from these numbers
instead of re-deriving them.

### Also still standing from earlier in the window

`esp used beyond a push or a slot` 58 (needs the esp-as-a-value redesign; sub-classified in pass 122, do not
re-price), `indirect bridge unresolvable target` 34, `bridge/callee arity` 31, `no cow_fn body` 16, `writes
[sp0]` 13, `negative offset on self` 7. Judge queue: 55 `error` and 35 `nocompile` rows remain.
