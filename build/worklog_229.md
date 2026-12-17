# Pass 229 - the machine has one floating-point stack, and the station was giving callees a private one

## The group, and why this one

Phase 3 by cause, biggest first. The store's non-verdict and failed population was re-pointed at the goal queue in
pass 228, and the named cluster left standing in every commit since is the x87 lane: `x87/frame parameter pnx_st`,
`return kind strict`, `return kind f64`, `return kind f32`, `original uses x87 state`. I priced it before writing
anything (`build/price_x87_229.py`, `build/x87shape229.py`, `build/channel229.py`) and it is ONE mechanism, exactly
as the standing note said - not five rules:

```
distinct lane callees: 276   by ret kind: strict 37, void 104, u32 62, u8 13, f64 52, u64 4, f32 3
pnx_st  = double *    236     pnx_top = unsigned *   236     pnx_fcw = uint32_t   236
Guest.st : double[8]   Guest.top : uint32_t   Guest.fcw : uint16_t
```

and the row-level price on the counted judge:

```
sampled 1387 rows with callees; rows whose ONLY stub refusal is this lane: 60
gold rows sampled 72, of which 0 would newly gain a stub (blast radius 0)
```

## What the price did not tell me, and the vendor did

The obvious rule was a judge-side one: let the reference stub marshal `pnx_st`/`pnx_top`/`pnx_fcw`. Before writing
it I looked at an actual caller's emitted text (`build/callsite229.py`) and found the real defect was not in the
stub at all. Our unit for 0x10002e80:

```c
double pnx_callee_st = 0.0;  unsigned pnx_callee_top = 0u;
Gfx_GetAspectTableB(arg1, &pnx_callee_st, &pnx_callee_top, 0u);   /* callee writes a scratch */
d3 = xi_fpop(pnx_st, pnx_top);                                     /* caller pops its OWN array */
```

and the read-only vendor lift of the same address (`vendor/.../src/lifted/cow_10002e80.c`):

```c
cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1);   /* the callee fld's its result onto THE stack */
d3 = cow_take_float(g);                          /* the caller pops that same stack */
```

One FPU stack in the guest. Our unit hands the callee a **private scratch that nobody reads** and then pops words
the callee never wrote. `pnx_callee_st` is written and never read in those units - the value is thrown away. So the
stub was refusing to marshal a state the station had already thrown away: fixing the stub would have hidden a
station defect behind a plausible-looking verdict. **A generator rule was the right half; the stub lane waits for
it.** This is the same shape of lesson as pass 226 (the x87 helpers failed two gold units and fixed nothing): read
the emitted text before writing a rule about it.

## The rule (tools/nativeize.py, switch PNX_X87_SHARE229)

When this unit is on the x87 path - the SAME flag that decides whether its signature carries
`double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw` - and the callee declares `pnx_st`/`pnx_top` at textually the
same type, hand the callee **our own parameter** (already a pointer, so no `&`) instead of minting a scratch, and
exempt that position from the boundary-crossing loop, which would otherwise invent a cast the types do not need.
Fail closed: any other declared shape keeps today's scratch route; anything the scratch cannot name still refuses
with today's sentence.

No new authority, and one vocabulary: `X87_VIEW_PARAMS229` is the single source of that spelling and is read by
both the emitter (`_a.append(...)` for a unit on the x87 path) and the sharing arm - the pass-141 lesson that two
vocabularies for one fact are how a release silently loses a parameter.

## Population and safety, measured before shipping (build/sharepop229.py, build/control_x87share229.py)

```
rows with the scratch-and-pop split: 611 of 21,280   all 611 declare their own x87 view
admission on their call sites: 2,812 sites declare the callee slots at exactly the type our own view has
population rows gold on EITHER judge: 0
```

Seven arms, all PASS, gated IN PROCESS (`install_127` skips installed rows so it cannot be an arm):
**population** 608 gained / 0 worse / 3 unchanged; **attributable** `PNX_X87_SHARE229=0` equals
`git show HEAD:tools/nativeize.py` on all 611; **shape** 150 changed rows diffed as *line multisets* (a positional
zip reported 72,539 problems because this rule DELETES scratch declarations and misaligns the comparison - my
instrument, not the rule), every added line names the view, every removed line is a scratch, `classify` clean;
**predicate** asked of the shipping function and it says NO (`float *pnx_st` keeps the scratch, `uint32_t *pnx_top`
keeps the scratch, a caller without the view never shares, and `pnx_fcw` - not this rule's business - renders
identically on and off); **can-fail** 40 outside rows, 0 moved; **no-drift** 60 installed gold rows, 0 moved;
**compile** 25 changed rows ok at x64 AND x86 through `install_127`'s own gate shape.

Two instrument bugs the arms caught before the rule could lie: my temp tree was on `C:` while the repo is on `D:`
and `tools/build.py` calls `os.path.relpath(path, NATIVE)`, which raised `path is on mount C:, start on mount D:`
and looked exactly like a compile failure; and the `pnx_fcw` predicate case was asked without a callee, so the
answer it produced was my fixture's, not the rule's.

## Two more bugs of mine, both the same family

`build/price_x87_229.py` first printed `sampled 0 rows` and I nearly took that for 'the lane is empty'. It was
blind twice over: it sampled in tier order so every row in the budget was a leaf, and it scanned only the UNIT text
for callees - which misses the 72 gold rows that reach a callee through the shim's `pnx_tail_<callee>_<caller>`. An
instrument that silently selects an empty sample is the most expensive kind, because it confirms the theory. The
fix is the same each time: count what you skipped, and put a known answer inside.

And I deleted a block of my own patch script twice by passing `content` where the tool wants `after` - so the rule
is now written once with `write`, never stacked with partial edits.

## Standing

Native 98.5% (21,184 / 21,505). The release of these 611 units runs through `build/rel225.py`, the converging
driver whose arbiter is the compiler over the whole tree at both arches, with the 9 frozen rows held and 2 of the
611 in that frozen set left as they are. The drain was stopped for the release (a verdict booked against a
mid-release tree is a fossil with a timestamp) and comes back on the stale queue, which re-asks exactly the rows
whose bytes moved - then returns to `pool195.json`, the 4,318 x64-gold rows never judged on the counted judge.

Next named lanes, unchanged: the stub side of this lane is now open (`pnx_st`/`pnx_top`/`pnx_fcw` marshalling in
`tools/judge_stubs.py` becomes honest once the caller supplies the state) for the 60 rows priced above; the frame-word
decision (22+9 `arg_0xN has no pushed word behind it`); guest plumbing / `vendor helper call (not modelled)`; and the
composition check, due.
