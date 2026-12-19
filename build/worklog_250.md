## Pass 250 - the shim publishing a register the unit never claimed (group taken: `raw x edx`)

**Group taken.** After pass 249 walled the two door cells, the biggest un-walled cell by bytes was
`raw x edx` - 77 rows / 894,406 B, smallest `102e1021` (452 B). `build/cellrank248.py` had to be fixed first:
it only knew whole-KIND and whole-WHY walls, so it kept offering the two cells I had walled twenty minutes
earlier. It now parses the `(kind | why)` pairs out of the `## ` headings of `notes/WALL.md` and asserts known
answers (`raw|call args` and `raw|call count` excluded, `raw|edx` not) before printing anything.

**The two raw harness lines, which is what made this worth a pass.**

```
102e1021  10 mismatch(es), first at state 10 (edx)  reg=edx 00000000/ffffffff
          in=eax:0f89f3f4,ecx:0fa16e50,edx:ffffffff,...  esp=0fbc37d4/0fbc37d4  blocks=2/2 clean=0
10011950  10 mismatch(es), first at state 5  (edx)  reg=edx 0f977940/80000000
          in=...,edx:80000000,...                       esp=0fbc37d8/0fbc37d8  blocks=12/12 clean=9
```

Same shape in both: `esp` equal, blocks fully covered, side A ends with a value the callee left in `edx` and
side B ends with the value it was **given at entry**. That is not an arithmetic disagreement - something on
our side is putting the register back.

**The mechanism, read off the three files.** `102e1021`'s vendor lift is a tail thunk:

```c
result = cow_thiscall_cdecl(g, COW_IMG(0x102e0f9cu), self, 0u);
g->edx = g->edx;                       /* a guest NO-OP: the callee's value stands */
```

Our installed unit and shim do:

```c
result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
*out_edx = in_edx;                     /* our rewrite of that no-op */
```
```c
uint32_t out_edx_v = g->edx;           /* seeded at ENTRY, before the body ran */
... body: calls the door, the callee writes g->edx ...
g->edx = out_edx_v;                    /* tools/nativeize.py:10008, for EVERY entry of `outs` */
```

So the shim republishes the entry value over what the callee legitimately left, and side A has no line that
does that. `10011950` is the same defect in its purest form: it never writes `out_edx` at all (it only reads
`(*out_edx)` to feed callees), yet the copy-back still restores it. Two shapes, one cause:

* `never` - no assignment and no pointer handed out, so the copy-back IS the restore;
* `noop-restore` - the only write is `*out_r = in_r;`, our rewrite of the lift's `g->R = g->R;`.

**Rule (gated, not released).** `build/patch_copyback250.py` adds, at the emission site, a check before each
copy-back: publish an output register only if the unit actually claims it - it assigns `*out_r` to something
other than the entry-seeded `in_r`, or it hands the pointer to a callee (which writes through it). The
predicate is **module level** (`out_claimed_250`) so a control can ask the shipping function instead of
re-solving it, which is the pass-146 / pass-246 lesson. Fail-closed: an unrecognisable shape keeps the
copy-back (today's behaviour, word for word). Only the seven GPRs are eligible, so flags/`fcw`/x87 copy-backs
are untouched. `PNX_COPYBACK250` defaults **OFF**; `PNX_COPYBACK250_DEBUG=1` prints which outputs were
skipped and with which shape, so an inert rule cannot hide.

**What was measured, before believing anything.**

* Population asked of the **shipping** predicate: **1,264 failed rows and 128 gold rows** carry the shape.
  My first instrument used its own regex and reported 2,463 / 137 - it missed the house cast form
  `(uint32_t)(uintptr_t)(in_edx)`, which the known-answer gate inside the patch script caught. A census that
  cannot see the row it was written for is the failure this grind keeps re-earning.
* **Stale render or station defect?** `build/cbstale250.py` renders the 60 smallest rows in-process with the
  switch OFF and compares: **56 station defects** (a fresh render still restores an unclaimed register - the
  rule is warranted) and **4 stale renders** (`102e1021`, `101b9610`, `1031d077`, `102f766d` - today's station
  already emits `*out_edx = (*out_edx);` and calls the callee **by name**, passing `out_edx` so the callee
  writes it). Those four belong to a release and must not be credited to a rule. `neither` was 0, which is
  the reassuring answer.
* The rule **FIRES**: in the two-sided sample of 16 rows, the ON arm's shim dropped every unclaimed copy-back
  (`keeps ecx,edx` OFF vs `keeps -` ON) with the debug line naming the shape, 16 of 16.

**Three bugs of mine, all caught before any number was quoted.**

1. `import build` - there are three `build.py` in this repo and only `vendor/cow_ffxi_disassembly/tools/build.py`
   has `msvc_env`. `status.py` legitimately imports `tools/build.py`, and because that name was already in
   `sys.modules`, `judge_native.py:1220`'s lazy `import build as upstream` reused the wrong one: every row
   died `AttributeError: module 'build' has no attribute 'msvc_env'` **in both arms** - the tell that the
   harness was broken, not the rule. `judge1()` now drops `build`/`lift_proof` from `sys.modules` and puts the
   vendor's three tool directories first, exactly as `judge_x86` does.
2. The literal `%` in my operator alternation (`|%=|`) met the `%`-formatting trap **again**; the patterns are
   now built by concatenation.
3. `build/inst_run238.py` forwards only the script name, so `--judge` never arrived and the probe silently ran
   the cheap half and reported "done". The flag is now also read from `JUDGE=1`, and the script prints which
   phase it is in.

**Choice taken and written down (never ask and wait).** Ship the rule **gated OFF this pass** and release it
next pass through the protected driver with the drain stopped, then re-ask the affected rows - the 128 gold
exposed rows plus the target rows - with a targeted pool and `XREFRESH=1`, which is how gold-stays-gold is
actually proven in this repo (a release that re-renders files changes their fingerprints, so the drain
re-asks them anyway). If any of the 128 falls, revert the release and keep the rule gated. No gold is claimed
for pass 250: the two-sided judge table was not obtained cleanly (the prover run above), and claiming gold
from a run that threw in both arms is exactly the thing the wall entries exist to prevent.

Tree state while writing this: `build/whole188.py` re-verifying 0 failures both widths with the gated rule
in, drain live at 12 workers, board to be re-run before the commit.
