# Pass 190 - the seam's one-call guard was counting the frame memset as a rival call

## Group

Still the Phase 3 group **'clean callers whose callees are all gold'**, worked through the 678-entry tail-call
family. Pass 188 (esp) added 0 gold; pass 189 (the harness call seam) added the family's first gold (52 on the
32-bit judge, 43 control-trusted). The wall rule needs 20+ gold to keep the group, so this pass finishes the
family instead of moving on: 230 of 678 rows had been **declined** by the rule, and `build/decline190.py` named
every reason.

## What the declines said

```
the body calls cow_bridge_tail_10316337, the adapter names 10316337   100 rows  (+ ~10 more such callees)
body has 2 call statement(s), not 1                                    78 rows
body has 3..7 call statement(s), not 1                                 21 rows
callee has no registry record / adapter names no jmp target            ~10 rows
```

Two of those are my guard, not the guest:

- `body has N call statements, not 1` is **wrong arithmetic**. The other "calls" are
  `memset(pnx_frame, 0, sizeof pnx_frame);` (the frame buffer the station itself emits) and macro lines like
  `XI_GLOBAL(uint32_t, 0x103d3c88u) = (uint32_t)(0);`. A unit whose only *callee* call is the tail was declined
  because a `memset` looked like a rival. ~99 rows.
- `the body calls cow_bridge_tail_<target>` is **real**, and deliberately left alone: taking a generated bridge
  apart (`g, target, retaddr, npush, args[], ecx, edx, eax, cleanup`) is the raw-call problem, not this guard,
  and reading the push array here would be a guess that produces a wrong call. ~110 rows listed for their own
  rule.

## The rule (step 3)

`tools/nativeize.py`, inside the pass-189 block: the requirement is about the **callee**, not about the file.

```python
_mine190  = [m for m in _calls if m.group(1) == _cname]     # the calls that could be the tail
_other190 = [m for m in _calls if m.group(1) != _cname]
_ok189 = bool(_cname and len(_mine190) == 1)                # exactly ONE call to the tail callee
if _ok189 and _other190:                                    # and nothing installed runs AFTER it
    _pos190 = native.find(_mine190[0].group(0))
    for _o in _other190:
        if any((x or {}).get('name') == _o.group(1) for x in (registry or {}).values()) \
           and native.find(_o.group(0)) > _pos190:
            _ok189 = False; break
```

so: exactly one call to that callee, it is the last call to it in the body, and a rival call to **another
installed unit** after it still refuses the row (then the tail is not last). Everything else is unchanged - the
tail shape, the adapter must name the jmp target, the target must be a registry callee whose recorded name is
what we call, the argument count must equal the callee's recorded positional types, and every type must be an
integer or a pointer. `PNX_TAILSEAM189=0` still restores pass 188's shim.

## Control (gated IN PROCESS, OFF = `git show HEAD:tools/nativeize.py`, which is pass 189)

```
tail rows asked          : 678
GAINED by the relaxation : 202
LOST (must be 0)         : 0
unchanged                : 476
SHAPE violations         : 0
UNEXPLAINED              : 0
no-drift over 120 installed non-tail rows: 0 moved
```

The family is now **650 of 678 seamed**. For every gained row the shape arm asks the shipping function (the
registry record it returns is what says 'seamed' - the guard is never re-implemented in the probe) and then
checks the emitted text: wrapper call present in the unit, seam call present in the shim, `classify` still
clean, **at most one** esp advance, declaration in the header, and no other call line disturbed.

Regression gate before releasing: 0 of the 202 gained rows is gold on either store (67 of them have verdicts,
none gold), so the relaxation can only add.

## Release and measurement

`build/rel190.py` re-rendered all 202 through the release gate: 202 reshipped, 0 kept-old, each
`tells=[] x64=ok x86=ok include-ok=True`. Invariants: units on disk 21,280 == registry 21,280, 0 orphans. Then
the standing rule after a batch - a full cross-unit compile, not just the per-unit gate.

## DECISION: reverted, on value, with the evidence kept

The rule was **correct** and it was still taken back out. Of the 78 gained rows judged on the 32-bit judge:
**2 went gold and 50 came back `error / link_error`**. The link failure is judge machinery, not the unit:

```
MathVector_ReturnThis_on_static_object_a_10010340.obj : error LNK2019:
    unresolved external symbol _pnx_tail_10027990_10010340 referenced in function
    _MathVector_ReturnThis_on_static_object_a
```

Pass 189 put the wrapper in the SHIM (right place for anything that reaches for the harness), but the prover
compiles a shim only for the rows UNDER TEST. A seamed unit linked in as somebody else's callee brings only its
unit source, which calls a wrapper nobody defines. Two attempts to fix that in `tools/judge_native.py`
(`link_files_for()`, then a version that keeps the entry's sibling .c files) are written in
`build/patch_shimlink190.py` / `build/patch_shimlink190b.py`; neither is shipped, because the second fix in a
row at ~2 gold after a 50-gold fix is the wall, and spending the next passes on prover plumbing so a rule can
ship is the wrong order.

So: `build/patch_seamguard190.py --revert`, the 202 rows re-rendered back to the **pass-189** output (all 202
gated clean), their provisional verdicts cleared from the 32-bit store, and the group written to
`notes/WALL.md` with what reopening needs (the judge link fix measured FIRST, then re-apply this rule and its
passing control). The ~110 `cow_bridge_tail_<target>` rows stay in that entry as Phase 2's raw-call work.

## Why this is the right next thing rather than a new group

The brief says take the group worth the most units and fix the generator rule. This group is 678 rows, it was
at 0 gold before two passes ago, and the blocker for the remaining rows was a counting bug in my own guard -
the cheapest kind of gold there is. The ~110 `cow_bridge_tail_*` rows stay in this group's list, and the next
group after that is `pnx_frame x fault` (2,009 units) from `build/groups186.json`.
