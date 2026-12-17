# Pass 226 — the reference stub now marshals the guest state a callee declares; it bought fidelity, not gold

Group taken: **the biggest failed cell**, `why=fault, clean=0` (717 rows), under notes/WALL.md's own reopen rule —
that wall says 'do not spend another pass on a call-shape rule for this family without first saying which of the
three sub-populations the rule is aimed at'. I named it first, with the shipping decision, not a re-implementation.

## What the cell actually is (build/faultsplit226.py, build/whyfault226.py, build/price226.py)

Splitting the 1,121 `why=fault` rows the way the wall demands:

| sub-population | rows |
|---|--:|
| clean = 0 — side B faults on every state | 717 |
| clean low but nonzero | 269 |
| clean high, blocks PARTIAL (a coverage group) | 97 |
| clean high, blocks FULL (a real divergence to localise) | 38 |

Then I asked the **shipping** stub decision why those rows' callees are not stubbed, and priced rules at ROW level
(a rule only helps a row when it answers EVERY refusal in that row):

- `parameter in_fswx / in_df / in_af / in_zf / in_cf is outside the vocabulary` — **26 rows** blocked by nothing else
- `no rt_return cleanup in the shim` — 57 rows, and **candidate B is dead**: those callees are TAIL entries
  (`TAIL CALL: this entry ends in jmp 0x…`, `no epilogue`), so neither our shim nor the vendor text states a cleanup.
  The tail lane is already walled; I did not reopen it.
- the rest sit behind `x87/frame parameter pnx_st` (72), `return kind strict` (57), `return kind f64` (19) and
  `original reads g->reg which the signature does not supply` — the x87/float lane and the register-supply lane.

## The rule (tools/judge_stubs.py, via build/patch_statein226.py)

A reference stub may now marshal scalar **guest state**, not only registers: a callee parameter named
`in_<field>` where `<field>` is a scalar member of the vendor `Guest` struct becomes, before the vendor call,
`g-><field> = (uint32_t)<param>;`. That is pass 221's mechanism for registers, read over the state the struct
actually has — and the caller's own shim proves the direction, because it already writes
`const uint32_t in_df = g->df;`.

Fail-closed, in layers:

- the field list is **parsed from the read-only vendor `runtime/guest.h`**, not remembered: comment-stripped, taking
  the last `} Guest;` whose body has a stack pointer (`} GuestXmm;` also starts with `} Guest`), keeping only scalar
  `uint8/16/32/64` members. `st[8]`, `mm[8]`, `xmm[8]` stay refused — assigning an array is a type error and a stub
  that guesses the shape of guest state produces a verdict that looks real.
- registers are left to their own path, and `esp`/`eip` are excluded: the vendor helper owns the callee frame, so a
  stub writing `g->esp` would fight the very frame the call stands in.
- `in_st`, `in_eip`, `in_bogus`, and a non-integer ctype still refuse with the sentence they used before;
  `PNX_STUB_STATE_IN226=0` restores the pre-pass decision word for word.
- if `guest.h` cannot be parsed the set is EMPTY and the rule is inert — an unavailable authority is not a licence
  to guess.

Control build/control_statein226.py, OFF = `tools/judge_stubs.py.bak226` imported as a second module. Seven arms
PASS: population 16 of 26 rows become fully stubbable (the other 10 are held by a second, named reason —
`out_df`, `stack word arg_0xc is float`, `x87/frame parameter pnx_st`); attributable 16/16; shape 0 violations over
98 callee decisions (an existing stub's text must not move); predicate 6/6 including the NO cases; can-fail 80 rows
outside, 6 moved and **all 6 explained**; no-drift **0 of 632 gold rows** changed their decision and **0 gold stub
texts moved** (the rule can only ADD a stub, never edit one, because a callee that already declared such a parameter
was refused before); product files moved `""` (it is judge-side, so no unit byte changed).

## What it earned, said honestly

Acceptance run (build/pool226g.json, `XREFRESH=1`, one row per chunk, drain stopped): **gold gained 0, gold lost 0**
— the 12 control gold rows came back gold (`3/3`, `36/36`, `11/11`, clean=100). The store is flat at **632 gold of
2,269 judged, 624 control-trusted**. Two of the 16 moved `fail -> error / no_row_output`, which is a
`NO_ANSWER` machinery class, not a verdict — the stale queue re-asks them.

So this pass is booked as **Phase 1 fidelity, not gold**: 16 more rows now judge on their own body instead of
running another native unit's body next to them, which is the exact property the goal asked for in Phase 1. It is
the same call I made in pass 224 with the narrow-global rule: shipped as a proven infidelity removed, with the
number it did not move printed next to it.

## Instruments that needed a known answer before I believed them

- build/price226.py first parsed the Guest struct with `[^}]*` and found **four** fields, then a brace walk that a
  `{` inside a comment unbalanced and found **zero**. Both times it reported `CANDIDATE A answers 0 rows` — an
  authority that silently disappeared. It now asserts the eight registers are present and refuses to be trusted
  below 12 fields.
- build/whyfault226.py counted `stubbed <name> via <helper>` (the SUCCESS reason string) as a refusal, so 'rows
  where every callee is stubbable' printed 0 and the cell looked hopeless in the wrong way.
- My can-fail arm first demanded that a moved row GAIN a stub; when removing one gate exposed the next gate
  (`callee pops 8 but only 1 word(s) are available`) it scored that as unexplained. The honest invariant is 'every
  change is explained by the rule', not 'nothing changes'.
- My predicate arm asserted `in_esp` should be accepted; the design (and pass 221's own comment) says the helper
  owns esp, so the rule was right and the arm was wrong.

## Next, in this cell

`no rt_return cleanup` is dead without the tail lane; `x87/frame parameter pnx_st` (72) and `return kind strict/f64`
(76) are the next two named clusters and both are the x87/float lane, which is one mechanism with a decision to
make, not three rules. The 38 `clean high / blocks FULL` rows are the cheapest place to find a single generator
defect, because coverage is complete and only one state disagrees.
