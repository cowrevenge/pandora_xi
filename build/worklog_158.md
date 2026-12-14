## Pass 158 — model the two x87 helpers that are pure functions of the control word (+5 native)

**The class this pass took.** `guest plumbing left after rewrite`, and inside it the station-gap
subset pass 157 isolated. Grouped by the tell the station reports (build/gap_158.py,
build/gap_158.json), the 20 rows are: `cow_frame` 5, unconverted guest-call helpers
(`cow_stdcall` / `cow_cdecl` / `cow_thiscall` / `cow_tailcall`) 8, `COW_IMG` on a named global 4,
and the **x87 family 6** — rows whose only remaining tell is a helper called through the Guest:

```
10311c6c   q2 = fist64(g, xin0);                       *out_edx = cow_qhi(q2);  return cow_qlo(q2);
10312ec5   if (frnd(g, xin0) < xin0 || frnd(g, xin0) > xin0) goto L_10312eea;
1031ae9e   d3 = xi_fr(pnx_fcw, xin0 - frnd(g, xin0));  xi_fpush(pnx_st, pnx_top, frnd(g, xin0));
10321ee0   d1 = frnd(g, arg_0x4);
```

**The rule, with the vendor as the authority.** The station's x87 rewrite table
(`tools/nativeize.py` `x87_rewrite`, :2861-2868) models `fr`, `fist32` and `fpush`. The runtime
defines the rest of that family the same way and two of them still reach the leftover gate:

```
runtime/guest.h:247   RT_INLINE double  frnd  (Guest* g, double x) { return frnd_cw(g->fcw, x); }
runtime/guest.h:267   RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }
```

Both take the Guest **only to reach `g->fcw`**, which a native unit already owns as `pnx_fcw` (the
parameter the shim seeds from `g->fcw`). So the two entries go into the table beside the shipped
`fist32` row. `xi_frnd_cw` was already transcribed into `src/native/include/xi_native.h` (:215 —
it is what `xi_fist32` calls); what was missing is its int64 twin, so `xi_fist64` is copied **line
for line** from `guest.h:260-263`, integer-INDEFINITE case included. That case is the reason the
helper exists at all: past the range a plain C cast is undefined, while the runtime's answer is a
specific bit pattern the judge compares. Note the top boundary is `>=`, not `>` — 2^63 is not
representable as `int64`, so it takes the INDEFINITE value too.

**Scope kept narrow on purpose.** `X87_USE` (:2960) and the leftover report (:2943-2945) were NOT
touched. `X87_USE` does two jobs: it sets `x87_state` AND it is a hard refusal at :5202 over text
whose comments are still in it. Folding a new name into it would let a lift that merely *quotes*
`frnd(` in a comment — the vendor's comments quote the guest disassembly — lose its unit, which is
exactly why the file already keeps `X87_COW_NAMES` separate (:2949-2959). Nothing here needs it:
all six rows already enter the x87 path, because each also uses `fr`, `fpush` or `ST(0)`, and that
is what gives them `pnx_st` / `pnx_top` / `pnx_fcw`. A `frnd` the rule cannot match stays in the
text and is still refused, because the `g` it carries is a tell of its own.

**Measured before shipping.** Population from the LIVE census, not the stale snapshot
(build/pop2_158.py, build/pop3_158.py): 6 rows carry `frnd(g,` or `fist64(g,` — and the vendor
scan says that is the whole universe (5 files with `frnd(g,`, 1 with `fist64(g,`, 0 with
`fist16(g,`). Seven control arms (build/control_frnd158.py, all pass, results in
build/control_frnd158.json):

| arm | result |
| :-- | :-- |
| population | 6 live-census rows |
| attributable | **gained 5**, free 0, held 1 (`1031b180`, by `cow_fscale`, a different helper). OFF is built by removing THIS rule from its own function in memory — its collector loses the two names, its table loses the two entries, `X87_SUPPORTED` loses them too — and all 6 OFF refusals verify as the pre-pass `guest plumbing left` sentence, which is what proves OFF really is the pre-pass station |
| shape | only the helper calls changed; e.g. `q2 = xi_fist64(pnx_fcw, xin0);`, `xi_fr(pnx_fcw, xin0 - xi_frnd_cw(pnx_fcw, xin0))` |
| predicate | asked the SHIPPING `x87_rewrite`. YES `frnd(g, x)` → `xi_frnd_cw(pnx_fcw, x)`; NO `frnd(cw, x)` stays in the text so the gate can still refuse it — the predicate can say no |
| can-fail | 40 census rows sampled, 1 shipped clean with the rule OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 5/5 at **x64 AND x86**, classify clean, include-ok |

**The arm bug worth remembering.** My first compile arm wrote a bare `.c` with an invented
`#include "xi_native.h"` line and no sibling header, and reported all five rows `x64=fail` — for a
reason the release gate never sees. It also crashed printing a *list* of error lines as if it were
a string. Fixed by routing the arm through install_127's own path (write `<stem>.h` and `<stem>.c`
into `build/t127w/<e>/` and compile that TU). Same lesson pass 154 taught: **an arm must measure
the gate that actually holds the row.**

**Shipped.** `released 5 ['10311c6c','10312ec5','1031ae9e','1031aee1','10321ee0']`, `listed 0`;
HAZARDS.csv keeps 382,528 rows and writes 31 fresh. `1031b180` stays listed with its cause named
(`cow_fscale`) rather than being forced by inventing a scale model — that helper is a
`docs/FLOAT_RULE.md` item, not this rule's claim.

**Next.** (1) the two one-row gate holds: 101a1580 `use of undeclared identifier dest`, 102d2840
array-as-value (`_ptr_arith_to_int` at nativeize.py:173 skips names containing `[`). (2) the
`cow_frame` 5 and the unconverted guest-call 8 inside the station gap — each needs its own
mechanism priced against the census before a rule is written. (3) `cow_fscale` / `cow_fxam` (3
rows) are FLOAT_RULE items. (4) the 25-row contract ask and the 22-row literal-target class stand
as measured refusals. (5) the 5-unit rename backlog. DO NOT re-take: the 9 no-vendor-lift callees
(64 rows), `machine registers` as one rule (22 causes; the GPR-only sub-rule moves 3), the
`[sp0]` write guard (esp is AT sp0 in 12/13), the 22-row literal-target bridge class.
