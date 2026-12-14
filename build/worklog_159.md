## Pass 159 — the cow_frame matcher was narrower than the rule around it (+4 native)

**The class this pass took.** The remaining station-gap subset of `guest plumbing left after
rewrite`, priced by the mechanism the station reports (pass 157's split gave 20 station-gap rows;
grouping them gave `cow_frame` 5, unconverted guest-call helpers 8, `COW_IMG` on a named global 4,
x87 6 — the x87 six became pass 158).

**How it was measured, not guessed.** The obvious reading was that the base had already been
rewritten and the matcher missed it. To find out what is actually true,
`build/cfspy_159.py` copied the station, put a spy **immediately before** the pass-69 loop
(`tools/nativeize.py:4500`), and printed every line containing `cow_frame` as that loop really sees
it — with a flag for whether the loop's own pattern matches. All five rows report
`matcher-matches=False`, and the lines are still in the vendor's own words:

```
const uint32_t buf        = cow_frame(g, g->esp, 0x400u);
const uint32_t buf        = cow_frame(g, g->esp, 4u);
const uint32_t local_addr = cow_frame(g, sp0, 4u);    /* [ebp-4] equivalent: the local float buffer */
const uint32_t buf        = cow_frame(g, sp0, 0x54u); /* ebp - 0x50 == sp0 - 4 - 0x50 */
stack_addr                = cow_frame(g, sp0, count * 4u);
```

The loop demands the literal word `sp0` as the second argument and that the line **end** at the
semicolon. Both of those facts are already accepted elsewhere in the same file — and that is what
makes this a gap rather than a new model:

- `_ESP_FRAME` (:2603) takes **either base**, and its comment says the lift writes
  `cow_frame(g, sp0, N)` and `cow_frame(g, g->esp, N)` as *"the same move, spelled with either
  base"*. This loop never got that.
- `_ESP_WRITE` (:2595) already tolerates a trailing `/* ... */`. This loop's `\s*$` did not, so a
  documented lift was refused by a comment.

**The rule.** Widen exactly those two things. For the `g->esp` case the offset is **not** assumed:
`g->esp` is the *current* esp while `sp0` is the *entry* one, so the base comes from the station's
own per-line esp table `_esp_at` — the same source hunk 2 of this very function already uses at
:4485. The `sp0` branch keeps emitting precisely what it always emitted (`pnx_sp0 - (n)`), so no
installed unit can drift; only the `g->esp` branch is new text (`pnx_sp0 + (_esp_at[line] - n)`).

**Kept refused on purpose, so the rule stays fail-closed.** `1010e730` is *not* released: it has a
non-constant `below` (`count * 4u`) **and** captures into a pre-declared local with no type, so it
never even reaches `const_int`. A dynamic reservation below a *local* array is not a constant
displacement — pretending otherwise indexes memory the compiler never gave us. It stays listed with
its cause named, rather than shipping half-modelled.

**Seven arms, all pass** (build/control_cowframe159.py, results in
build/control_cowframe159.json):

| arm | result |
| :-- | :-- |
| population | 5 live-census rows blamed on `cow_frame` |
| attributable | **gained 4** (`10067b70, 1011dfa0, 102afcb0, 102ef28c`), free 0, held 1. OFF is **not** a monkeypatch guess: the shipped file with THIS patch's own hunks reversed in memory, written to `build/nativeize_off159.py` and imported as a second module — the pre-pass station *by construction*. Verified: every OFF refusal names `cow_frame` or the plumbing gate |
| shape | `const unsigned char *buf = pnx_sp0 + (-1024);` (the `g->esp` rows) and `pnx_sp0 - (4)` / `- (84)` (the `sp0` rows, unchanged text) |
| predicate | asked the **shipping** pattern: `sp0` + trailing comment matches, `g->esp` matches, a third base (`ebp`) says **NO**, and the runtime-size/bare-capture row is rejected — the pattern can say no in both directions |
| can-fail | 40 census rows, 2 shipped clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 4/4 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 4 ['10067b70','1011dfa0','102afcb0','102ef28c']`, `listed 0`; HAZARDS.csv
keeps 382,559 rows and writes 72 fresh.

**Method worth keeping.** When a rule "obviously" fails to match, do not theorise about what the
text looks like — put a spy at the match site and print the line **plus whether the rule's own
pattern matches it**. My first reading (the base was rewritten early) was wrong; the real cause was
two spellings the file already accepts a few lines away.

**Next.** (1) the unconverted guest-call helpers in the station gap (`cow_stdcall` 23 sites / 3
rows, `cow_cdecl` 11 / 3, `cow_tailcall` 4 / 4, `cow_thiscall` 3 / 2) — but check first whether the
target resolves to an installed native unit or to a missing callee, because the 43-row
`0x1006adb0` lane and the 9 no-vendor-lift callees are already measured dead. (2) `COW_IMG` on a
**named** global (`WSA_FD_IS_SET`, `SQGX_LOG`, `SELECT...`, `COW_TEXT_VTABLE`) — 4 rows: name the
symbol via the names table or the PE import directory, do not guess. (3) `101a1580`
`use of undeclared identifier dest`, `102d2840` array-as-value. (4) `cow_fscale` / `cow_fxam`
(FLOAT_RULE). (5) the 25-row contract ask and the 22-row literal-target class stand as measured
refusals; the 5-unit rename backlog.
