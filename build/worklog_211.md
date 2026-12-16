## Pass 211 - the float image-global width (Phase 3, `memory` group): rule + 1,171-unit release, first verified gold

**Phase 3 step 1** came from `build/groups210.py` -> `notes/GROUPS.csv` (the table now exists on disk, so no pass
re-derives it; it shares the board's kind definitions and `build.py:units()`). The largest group not in
`notes/WALL.md` was **`memory` as the first mismatch: 61 failed rows**. `build/mem211.py` ordered it
smallest-first with the things that decide whether a rule can reach a row at all: 61/61 have a unit, 31 have no
callee to blame, 13 have `clean = 0` (a fidelity gap) and 42 complete but do not go everywhere (a coverage gap),
and 22 of the coverage rows have no callee at all.

**Phase 3 step 2, the smallest unit and the first divergence.** `0x10036050`, 844 B, kind `pnx_frame|x87`,
blocks 6/6, clean=1. The store carries no `raw` text for it (my `build/memraw211.py` printed 0 rows and its
known-answer control on `1000d2e0` said so - the raw line only lives in `build/judge/proof_x86.json`, which holds
the last chunk), so the row was re-judged through `judge_native --x86` to get the unmasked line:

    10 mismatch(es), first at state 0 (memory) fault 0/0 @10351704 1081eb1c/00000000 x1 image
    store=missing A:1/1081eb1c B:0/00000000

Side A stores a word side B never stores. Reading the two texts said why, and this is the whole finding:

    vendor  d1 = fr(g, fr(g,(double)rdf32(COW_IMG(0x103516fcu)) * (double)rdf32(COW_IMG(0x103516f8u)))
                          * (double)rdf32(sp0 + 4u));
              wrf32(COW_IMG(0x10351704u), (float)d1);
    ours    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103516fcu)) * ...));
              XI_GLOBAL(uint32_t, 0x10351704u) = (float)d1;

`XI_GLOBAL(type, addr)` is `*(volatile type *)(XI_BASE + addr)` (`src/native/include/xi_native.h`), so the TYPE
ARGUMENT *is* the access. Pass 207 gave `rd8/rd16/wr8/wr16` their guest width and left every other op
`uint32_t` - right for integers, wrong for the float spellings. On a read it reinterprets a float's bit pattern
as a huge integer (1.0f becomes 1065353216); on a store it writes **C's conversion of the float to uint32_t**, so
the 0.7f volume this function computes is stored as 0. The store half is exactly why the row is filed `memory`
and not `eax`.

**Phase 3 step 3, the generator rule.** `FLOAT_GLOBAL_OPS211 = {rdf32: float, wrf32: float, rdf64: double,
wrf64: double}` at module level, consulted in the `COW_IMG` branch of `deref()` immediately after pass 207's
narrow map. `PNX_FLOATGLOBAL211=0` restores the pre-pass text word for word. Scope is deliberately narrow:
`rdf80/wrf80` are absent because this file already owns the 80-bit form (`_F80_LOAD` at :822, the loaders map at
:5061 naming `rdf80 -> xi_ld80`, and the comment at :5814 recording why a broad `f?80` sweep collides); non-image
bases already route through the loaders map. No new helper, no macro - the type argument of the existing one.

**Census first, and an instrument that lied.** `build/floatcensus211.py` over all 21,505 vendor lifts, image
bases only: `rdf32` 10,547 accesses in 1,142 rows, `wrf32` 357 in 63, `rdf64` 704 in 134, `rdf80` 17 in 9, and
**no `wrf64`/`wrf80` at all**. Of the rows we ship, 1,177 emit `XI_GLOBAL(uint32_t, ...)` while their lift
performs a float-width image access; on the counted 32-bit judge 0 of them were gold, 158 fail, 996 never judged.
The first run of that census reported **0 installed rows** - the entry was sliced as `fn[9:17]` from
`cow_XXXXXXXX.c`, which returns `'6050.c'`, so every membership test silently failed while the row sat installed
on disk. A census that prints zero for a case you can see is an instrument bug, and it is only visible because
the population was expected to be large.

**Seven-arm control** `build/control_floatglobal211.py`, gated IN PROCESS (OFF is the rule's own switch inside
the shipping function; both arms ask the station), over 300 rows of the population, VERDICT PASS:
- population: 294 rows changed, all 294 name a float/double `XI_GLOBAL`, and the KNOWN ANSWER row `10036050`
  writes `XI_GLOBAL(uint32_t, 0x10351704u)` with the rule off and `XI_GLOBAL(float, 0x10351704u)` on;
- attributable: 150 rows outside the population, 0 moved;
- shape: 12 converted rows, line count unchanged, every added line is an image-global access, `classify` clean;
- predicate: the map is as designed and 2/300 rows still legitimately name `uint32_t`, so the branch can say NO;
- no-drift: 140 judged-gold rows byte-identical, and the 3 x64-backlog gold rows inside the population move, so
  they were judged explicitly rather than assumed;
- compile: 296 ok / 4 not ok at x64 **and** x86, header written at the include name.

**Phase 3 step 4, regenerate + rejudge + count.** Release: 1,171 of the 1,177 asked rows shipped, 6 refused for
reasons unrelated to this rule (the machine-register and guest-plumbing lanes, already listed) and those kept
their previous text, so nothing regressed; fixed point reached with the frozen guard active (the 9 frozen rows
stayed frozen). `build/whole188.py` afterwards: **x64 ok 21,280 fail 0 unmeasured 0 pointer-width 0, and the same
at x86**. Then, before the board and before the long re-judge, the three x64-backlog gold rows named by the
control were re-judged: `TIERS gold 3` with the new text and `poison control: 0 of 3 still gold after sabotage`,
i.e. gold stayed gold and all three are genuinely sensitive to the callee.

**Judged gold, the number that counts.** The standing 32-bit drain is pointed at `build/pool211.json` (the 1,177
touched rows, with `XREFRESH=1`) so the release is measured and the queue keeps draining at the same time. In
the first rows judged, **5 of the pool went gold, each with `verified=True`** - survived the per-row sabotage
control on that judge: `10002db0, 10002dd0, 10002df0, 10002e10` (each `blocks 3/3, clean 100`) and `1000add0`
(`28/28, clean 100`). My first read of this said 'trusted 0' because I asked for a `trusted` field the store does
not have - the field is `verified` (queue32.py:183), and the board counts that. Fourth time this session that
reading a field instead of guessing its name was the difference.

**Honest scope.** This rule reaches 10 of the 61 rows in the `memory` group (`build/overlap211.py`), the
x87-flavoured ones; the other 51 need their own mechanism, so the group is not closed and its wall clock has not
yet reached two consecutive sub-20 fixes. The remaining coverage rows split into 22 with no callee at all, 9
whose callees are not gold yet (Phase 1 territory), 6 whose callees are all gold (the goal's signature that the
call is wrong), and 5 with some gold callees.

**Chosen, with the reason, rather than asked.** The drain was stopped for three windows only - the release, the
whole188 cross-unit compile, and the board - because all three compile the whole tree and a judge batch running
beside them produces timeouts that land as NO_ANSWER and can cost gold. It is restarted on the touched rows
immediately after each, so the queue is draining whenever the CPU is not being spent re-compiling the same tree.
