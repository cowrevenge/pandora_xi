## Pass 252 - a by-name callee's register input was handed `0u` while the caller held the value

**Group taken: `edx` as the first mismatch** - 442 rows, the largest un-walled `why` family once pass 250/251
took the copy-back cases out. Following the goal's procedure, I took its smallest unit and read it against its
own vendor lift.

**The defect, from the smallest row (100749e0, 686 B).**

```c
/* vendor lift, the lines just above the call:                            */
g->edx = in_edx;                     /* the guest's edx AT THE CALL is this unit's edx */
t1 = cow_thiscall(g, COW_IMG(0x10075060u), rd32(COW_IMG(0x1047d140u)), 1, self);

/* callee's generated header:                                              */
uint32_t YmTask_...(struct YmTask *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx);

/* our emitted call (before this pass):                                    */
YmTask_...(XI_CAST(struct YmTask *, XI_GLOBAL(uint32_t,0x1047d140u)), self, 0u, 0u);
                                                                        /* ^^  ^^ in_eax in_edx */
```

The callee's shim seeds `g->eax/g->edx` from those parameters, so side B ran the callee with registers the
guest never had in them. The station *knows* the value: it models the unit's live registers as the words
`(*out_edx)` / `in_edx`, and this very body reads them. `fill_reg_tail` (:2821) already names a callee's
`in_<reg>` from `regvals` (what the call helper recorded) and from a caller LOCAL that happens to be named
`edx` (:3022) - it never consulted the spelling the file actually uses. So this is a gap in an existing rule,
not a new one, and the fix is one `elif` in that ladder.

**Rule** (`build/patch_livereg252.py`, released by `build/patch_livereg_on252.py`): publish a register word
when the body uses it - `(*out_<reg>)` if the body reads that word, or `in_<reg>` if the body uses it and
never assigns `*out_<reg>` (so the live value cannot have moved since entry). The name must be USED in this
body, which proves it is in scope; the compile gate stays the arbiter; a pointer-typed `in_<reg>` is not
satisfied by a uint32_t word (the same guard the `fcw` branch above already applies); anything else falls
through to today's typed zero untouched. `PNX_LIVEREG252=0` restores pass-249 word for word.

**Measured (7 arms, station called IN PROCESS because install_127/reship SKIP installed rows):**

```
1 population     PASS 957 rows reachable - asked of the SHIPPING predicate
2 attributable   PASS 34 of 40 sampled rows changed; both rows the rule was written from fire
3 shape          PASS 0 unexpected changed lines (every added line is a call argument carrying the word)
4 can-fail       PASS 29/30 rows outside the population identical (identity OR an explained change)
6 no-drift       PASS 119 GOLD rows rendered both ways: 0 moved
7 compile        PASS the ON render compiles x64 AND x86, 12 of 12
```

**Release:** protected fixed point (`build/runfx251.py` with `ENTRIES=build/ent252.txt`) rendered **880 units**
(859 asked + 21 callers), **28 prototypes moved** in round 1 and 0 by round 3, **98 frozen rows held**, 270
machine-tier rows excluded, 0 stale files. Because 28 prototypes moved, the cross-unit compile is the real
arbiter (pass 184's lesson): `build/whole188.py` says **x64 21,505 ok / 0 fail and x86 21,505 ok / 0 fail,
pointer-width 0**. Acceptance: the only gold row in the population (`100933c0`) came back **gold, clean 100,
blocks 38/38, sabotage-verified**, and relative to the committed mirror **0 gold rows fell**. Counted store
3,247 gold of 11,735 judged (2 earlier gold claims came down under re-ask, before this release, which is the
pass-220 choice: a stale claim is not evidence).

**Three bugs of mine, each caught before a number was quoted.**
1. The predicate first demanded the *declaration* (`uint32_t *out_edx`) although the ladder receives the
   **body only** - so it was inert on 40 of 40 rows. `build/livewhy252.py` wraps `fill_reg_tail` and prints
   the tail it was asked about, the regvals it was given, and what the predicate answered; that is how an
   inert rule is told apart from a rule that was never consulted (pass 150's lesson).
2. `build/regzero252.py` reported a confident 107 while missing the row I had just read by eye: a by-name call
   names the **function**, not the file, so scanning for a call ending in `_<entry>` found nothing; and headers
   live in the **callee's** class directory, so they must be indexed by entry. Both fixed, and the known answer
   is now an `assert` **inside** the scan - a fifth time this grind that a counter without a known answer lies.
3. The rule initially also fired on **flag** parameters (`in_df`), which my census had never priced, so arm 4
   correctly called the change unexplained. I **narrowed the rule to the seven GPRs** rather than relax the
   arm, and left the flag case as a named follow-up (`REG_WORDS_252` in the code carries the reason).

**Not claimed:** no gold is credited to pass 252 in the record - the release's job here was to remove a proven
infidelity (a callee run with registers its caller never gave it) and the drain is re-asking the 956 non-gold
rows now; any gold that appears will be booked to the drain, and the two-sided arms are what authorise the
release.
