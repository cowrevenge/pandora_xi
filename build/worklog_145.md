## Pass 145 - the board was quoting a stale census and overstating the biggest class 7×

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units (a measurement fix, not a release).**

### What was wrong

The board's `Biggest blockers` line said, for hours:

```
guest call: bridge target not native yet 309 | esp used beyond a push or a slot 58 | guest plumbing ... 57 | ...
```

The brief promises *"every number comes from the files on disk; nothing hand-typed."* It did — from the wrong
file. `tools/status.py:blocker_classes()` read `build/native_refusals.csv`, which `tools/nativeize.py`'s own
sweep writes **as each row was asked**. After passes 132–144 released the machinery that unblocked hundreds of
rows, that file kept blaming classes that no longer gate those rows. The re-asked census
(`build/live_refusals_91.csv`, written by `build/panel_91.py --reset`, which sends every not-installed unit
through the **shipping** transpiler) had the truth the whole time and was 9 hours fresher.

Same label, same code path, wrong vintage: the live census says **44**, the board was printing **309** — the
largest class on the board was overstated **sevenfold**, and every pass that picked its target from that line
was steering by it.

### The fix

`tools/status.py` now picks the **fresher** census, prefers the live panel on a tie (it is the re-asked one, not
a snapshot), reads both schemas (`why` in the snapshot, `live_why` in the panel), skips rows the panel marks
`SHIPS`, and **prints which file it used** in the line itself:

```
Biggest blockers (top 6, units each, from live_refusals_91.csv): guest plumbing left after rewrite 61 |
esp used beyond a push or a slot 58 | guest call: bridge target not native yet 44 | callee 0x1006adb0 not
native yet (cow_tailcall) 43 | writes [sp0], the return address 13 | ...
```

Provenance in the printed line is the point: a board number that cannot say where it came from is a number you
have to trust, and trusting it is what cost me this pass.

### Control (`build/control_blockers_145.py`)

This is a provenance change, so the requirement is that **nothing else moves**:

- old committed `status.py` vs new, run the **same** way (`--no-build`, so the measurement mode is held constant
  — the mistake pass 143's first layout control made), same 31 board lines;
- **every non-blocker line identical**: `True` (native, judged gold, typed, hazards, DLL, compiled — unmoved);
- the blocker line names `live_refusals_91.csv` and no longer `native_refusals.csv`;
- and because a provenance fix can be cosmetic while still wrong, the printed counts are checked against an
  **independent tally of the census file done in the control itself**, not by the code under test: all six
  top counts appear.

### What the corrected board changes for the grind

The target order changes, which was the whole point. The real top classes are now **guest plumbing 61** and
**esp 58** — not a phantom 309-row callee lane. That matches the dependency map from pass 141 exactly: most of
those 309 were rows already gated by something else, or by targets with **no vendor lift** at all (20 targets /
75 row-blockers), which is a subsystem decision and not a queue item. Both remaining heads are the two things
this worklog has already named as needing a *design*: the `g->esp`-as-a-value redesign, and the shim-hoisting
**contract** for `rt_call_indirect` / `rt_cpuid` in the guest-plumbing class.

### Choice made without asking, and why

I made the board prefer the fresher file rather than deleting `native_refusals.csv` or forcing every pass to
re-run the panel first, because both files are legitimate records with different meanings — one is "what the
sweep saw", the other "what the station says today" — and the board should use the one that answers the question
it is asking. Printing the source means the next reader sees the vintage instead of discovering it the way I did.
The vendor stayed read only and no measured number moved.
