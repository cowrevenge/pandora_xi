## Pass 251 - the copy-back rule RELEASED (default ON), and what it was actually worth

**What shipped.** `build/patch_copyback_on251.py` flips `PNX_COPYBACK250` to default ON in
`tools/nativeize.py` (one hunk, `=0` restores pass-249 behaviour word for word; known answers inside the
apply gate: default ON, `=0` restores it, it comes back on, a casted no-op restore is still not a claim, a
real assignment still is). The rule itself is pass 250's: the shim stopped publishing an output register the
unit never claimed, which had been resurrecting the entry value over whatever a callee legitimately left in
the Guest.

**Why a default flip is the whole release.** The fixed point (`build/runfx251.py` over `build/ent250.txt`,
1,392 rows) rendered **1,322 rows and moved 0 prototypes** - because the rule changes the generated **shim**,
not the unit text: `git diff -- src/native` after it is empty. Verified by counting the artefacts the judge
compiles: **1,322 of the 1,392 shims now drop at least one copy-back** (`uint32_t out_edx_v = g->edx;`
remains, `g->edx = out_edx_v;` is gone), 70 untouched, 0 shims missing. The only place a shim-only release
can be recorded is the station's default, so leaving the switch OFF would have let any later re-render
quietly restore the buggy shim and the drain would have re-asked those rows back to their old verdicts.

**The acceptance test, run in the open.** The 128 gold rows that carry the shape were snapshotted before the
release (`build/gold250_now.json`) and put at the head of the drain as its own pool so the answer came first
instead of last - `build/mkpool250.py` originally appended them at the END of the file, which would have
taken the whole re-ask to learn whether gold survives. With `XREFRESH=1` the drain re-asked **128 of 128 gold
and 1,264 of 1,264 failed** rows:

```
exposed gold rows 128 -> still gold 128 ; LOST 0 ; no record yet 0
release population 1264 ; re-asked so far 1264 ; NEW GOLD 1
```

So the release is pushed under the goal's own clause: it removes a **proven** infidelity (the two raw harness
lines from pass 250 are the proof), it added gold (1, not zero), and **no gold went non-gold**. Counted store
after it: 3,249 gold of 11,576 judged.

**What it did NOT do, said plainly so nobody re-sells it.** The 1,264 rows did not turn gold. Their reasons
after the fix are `fault` 928, `eax` 99, `edx` 56, `memory` 48, `call count` 33, `call args` 30,
`callee-saved register` 28, `out-of-region write` 13. Most of that is already walled territory, and the
honest reading is that these units were never blocked on this one line - the copy-back was a real defect that
the shape made visible, and fixing it exposed the next divergence underneath rather than clearing the row.
The interesting residue is `edx` 56: those rows no longer restore `edx` from the entry and **still** disagree
on it, which is the next thing to read (pass 252's starting point, with this explanation now removed).

**Ops notes from this pass.** I stopped the drain for the release and restarted it on `pool250gold.json`
first (a lesson recorded in the commit, not just here); after the acceptance read it went back to its standing
pools with `XREFRESH` cleared, so it is not re-asking rows whose bytes never moved. `build/cellrank248.py`'s
new pair-wall parsing means `raw|call args` and `raw|call count` no longer come back as open groups.
