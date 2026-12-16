## Pass 222 - the seam stub now really fires (58 of 72), and what it exposed is the composition group

**Group taken:** Phase 1 continued - the named next rule from pass 221 ('feed the seam target into the stub
decision'), which gates the biggest Phase 3 group (`frame x fault`, 453 rows). **Machinery shipped:** three patches
in `tools/judge_native.py` (`build/patch_stubseam222.py`, `build/patch_stubpaste222b.py`,
`build/patch_stubseamoff222c.py`), one switch `PNX_STUB_SEAM222`, **measured and left OFF by default**.
Judged gold **631 of 2,269** on the 32-bit judge, 621 control-trusted, 253 gold rows re-proved against the bytes on
disk; x64 0 errors, x86 0 errors, pointer-width 0.

### What was wrong, and the two halves that had to be fixed before anything could fire

Pass 221's composition sample still said `stub arm did not fire` on all 21 rows. `build/why221.py` showed why: those
rows are **tail-seam** units (pass 189). For `0x100299e0` the product is

```c
unit:  void MathVector_Nop_on_static_object_e(...) { pnx_tail_100279a0_100299e0(); return; }
shim:  static void pnx_seam_real_100299e0(Guest *g){ MathVector_Nop(); g->esp += 4u; }
       void pnx_tail_100279a0_100299e0(){ cow_stub_call(pnx_seam_g_100299e0, 0x100279a0u, pnx_seam_real); }
```

so the call to the callee lives in the **shim**, while `_ref_stub_block(e, caller_text, ...)` was handed the **unit**
text. Two independent blockers followed from that:

1. **the decision could not see the dependency.** Fixed by reading the field the station already wrote for exactly
   this reason - the registry row says `'tail_seam': '100279a0'` - the same field `link_closure` has read since pass
   189. No new authority, no guess.
2. **the paste silently gave up.** `_paste_stubs` looks for `cow_fn_<entry>` to bind `pnx_ref_guest = g;`, and a seam
   shim has no such function - the station writes the marshalling function under the vendor's name
   `cow_lift_<entry>`. That is why `build/seamdrift222.py` first reported `pasted=[]` on every row. Fixed by letting
   the paste bind at either spelling (`_paste_alt()`), fail closed as before.

**A trap that nearly made me revert a correct rule:** my first paste test passed a synthetic stub block with no
trailing newline, which glued it onto the entry function's line so the `^`-anchored pattern could not reach it, and
the known answer reported `None`. The real block from `_ref_stub_block` always ends with a newline. Read the
function's own source and assert on the artifact (`build/pastestep222.py`), not on a hand-written imitation.

### What it bought, measured on the whole population it touches

`build/seamdrift222.py` re-judged **all 72 gold rows on the counted judge that have a recorded `tail_seam`**, one row
per `judge_x86` call, with the seam path on, reading the evidence from the shim the prover was actually handed (the
tree copy and the `JUDGE_SRC` copy, because `assemble()` runs more than once inside a row):

* **the reference stub replaced the callee in 58 of 72 rows** - before this pass, 0;
* **three rows stopped being gold**: `10043e40` (fail, callee-saved register), `1005e300` (fail, callee-saved
  register), `1011d970` (fail, fault). Each is gold in the store and fails once its callee is replaced by a stub that
  runs the vendor's proven version - which is the definition of *that row was gold only because its callee's real
  body was linked next to it*;
* two more (`101c49a0`, `101c49b0`) came back `link_error`, and they are the CRT `wctomb` collision already booked
  in `notes/BLOCKED.csv` at pass 221 - counted separately instead of being charged to this rule.

### The decision, written down instead of asked

The goal wants these failures surfaced (they are what the composition check is *for*), and the standing rule says a
change that turns gold non-gold does not get pushed until the rule is fixed. Both are honoured: **the machinery is
shipped behind one switch, default OFF** - the same way pass 215 shipped reference stubs - the failures are recorded
in **`notes/COMPOSITION.csv`** (72 tail-seam rows plus the 21 by-name rows from pass 220, with the lane, the callee,
the stub arm's tier/why/blocks and the verdict), and the re-run in the shipped configuration confirms
**`not gold: []` and `stub fired: 0`** - the drain is judging exactly what it judged before, so no gold was lost to
get this measurement. Reopen condition: work the three composition rows (their first mismatch is `callee-saved
register` twice, which is the sibling project's named rise/lift family), then flip `PNX_STUB_SEAM222=1`.

### Instruments added (committed)

`build/patch_stubseam222.py`, `build/patch_stubpaste222b.py`, `build/patch_stubseamoff222c.py` (each with its known
answers inside the apply gate and `--revert` handled first), `build/seamwhy222.py` (+ json),
`build/pastewhy222.py`, `build/pastestep222.py`, `build/seq222.py`, `build/seamdrift222.py` (+
`build/seamdrift222_rule_on.json`, the evidence for the rule-on run), `build/comp222.py`.

### Next, in order

1. **Work the composition group** - `10043e40` and `1005e300` both fail `callee-saved register` once their callee is
   stubbed, so the first thing to find is which callee-saved register the stub path leaves unrestored; that is a
   generator rule, not a unit edit. Then re-judge and flip the switch.
2. Extend pass 220's `XPOOL=stale` to non-gold rows too (a `fail` booked on vanished bytes is not a real number).
3. Phase 4: the next of the seven fully-typable classes; the object-carrier VARIABLE rule still waits on the single
   site that owns local declarations (pass 218).
4. Phase 2: `0x10152ef0` (1,129 waiting sites) and the pass-205 reopen condition - a release closure that reaches a
   fixed point on header changes.
