# Pass 192 - the walled tail-call group reopened at its step 2: the seam guard now seams 202 more rows, +6 gold

## Group

**Tail-call family inside 'clean callers whose callees are all gold'** - reopened exactly in the order
`notes/WALL.md` demanded: step 1 (land and MEASURE the judge link fix) was pass 191; this pass is step 2,
re-apply `build/patch_seamguard190.py` with its control, release, and count gold.

The relaxation makes the seam guard ask about the **callee** instead of the file: `build/decline190.py` had
shown the guard refusing 202 rows because it counted the station's own emitted lines - the frame
`memset(pnx_frame, 0, sizeof pnx_frame);` and a macro store like `XI_GLOBAL(uint32_t, 0x..u) = (uint32_t)(0);` -
as rival calls. The rule still refuses when an *installed* callee is called after the tail callee, because
the seam moves only one call into the harness.

## Control (re-run after the link fix, not carried over)

`build/gain190.py`, gated IN PROCESS with OFF = `git show HEAD:tools/nativeize.py` as a second module, over
the whole 678-row family:

```
tail rows asked          : 678
GAINED by the relaxation : 202
LOST (must be 0)         : 0 []
unchanged                : 476
SHAPE violations         : 0 []
UNEXPLAINED              : 0 []
no-drift over 200 installed non-tail rows: 0 moved []
VERDICT: PASS
```

## Release

`build/rel192.py` (single hidden process over `build/reship_184.py --write`, TAG=192, the release gate on
every row): **reshipped 202 of 202, kept old 0, listed 0**. Invariants after the batch: units on disk 21,280
== registry 21,280, orphan 0, missing 0; of the 678 tail rows 664 shims carry exactly one esp advance, 0
carry two, 0 have no shim. HAZARDS.csv +2,325 fresh rows.

## Result on the number the goal counts

`build/seam192.py` judged the 202 rows **one row per call** (pass 191's measurement: the extra-source set is
only correct for the entry list the prover links) and then certified each new gold row individually:

```
this family: gold 6, fail 146, error 50
new gold   : 1002f1c0 4/4, 1014d8a0 4/4, 101c4800 3/3, 101c4900 3/3, 101c49a0 3/3, 101c49b0 3/3   (clean 100 each)
32-bit judge: judged 170 -> 371 rows | gold 56 -> 62 | control-trusted 51 -> 53
LOST: []     (checked against both the live store and the committed notes/judged_x86.json)
```

Four of the six (`101c4800`, `101c4900`, `101c49a0`, `101c49b0` - one function and its three shared steps)
**survived the poison**, so they are gold on the judge but not control-trusted: their shims' native call is
not reachable for the states that pass, which is exactly the case the control exists to refuse to vouch for.
They stay on the books as gold-without-certification, and the board prints the two numbers separately
(62 gold, 53 trusted).

## What the 50 remaining `error` rows say

All 50 are `link_error`, in the same family, i.e. the wall's own known gap and not a new one: a unit that is
itself **seamed** and is also pulled in as a CALLEE is compiled from its unit .c, where the tail call names
`pnx_tail_<target>_<entry>` - a wrapper that exists only in that entry's **shim**. `build/patch_shimlink190.py`
and its sibling-preserving follow-up `build/patch_shimlink190b.py` (drop exactly the .c the shim includes, put
the shim in front, keep the siblings the station emits for shared steps) are written and are the next thing to
land and measure. They were not shipped in pass 190 because the first version also replaced the *scanned*
text and cost a gold row; the sibling fix addresses precisely that.

## Wall status

Two fixes in a row on this group after the +52 of pass 189 have now added 0 and +6, which is under the wall
rule's 20. The group stays in `notes/WALL.md` with this pass recorded. The one exception is the seamed-callee
shim fix, because the WALL entry itself lists it as the prerequisite (step 1's remaining half), so it gets one
measured attempt in the next pass; if it does not move the number, the group is closed and Phase 3 takes
**pnx_frame x fault (2,009 units)** from `build/groups186.json`.

## Also this pass

`build/post188.py` still prints `compiled: ok None fail None` - it reads the key `tools/status.py full_build`
does not return (`per_arch`), the same mistake the worklog already records; `build/whole188.py` is the
corrected instrument and is what the board commit is made against.
