# Pass 232 — Phase 1: a reference stub may marshal the x87 view the callee declares

Wall state going in: 5 groups in `notes/WALL.md` (the tail-call family closed; `fault`, `eax`, `memory` walled at
206/210/212; `pnx_frame` walled at 231 with its two fidelity rules and three reopen conditions). So this pass left the
walled cells and took the Phase 1 obligation: **judge every unit on its own body**, which means a callee that cannot
be stubbed drags the caller's real body into the link and the row stops being a test of the unit under test.

## What was blocking it, in one refusal

`tools/judge_stubs.py` refused **every** parameter whose name starts with `pnx_`:

    if pname.startswith('pnx_'):
        return None, 'x87/frame parameter %s' % pname

That was true when the caller minted scratch for a callee's x87 view. It stopped being true at pass 229, which made
the caller hand the callee **its own** `pnx_st` / `pnx_top` (`X87_VIEW_PARAMS229`, with the boundary-crossing loop
exempted at those positions), because the guest has ONE floating-point stack — the vendor proves it in
`cow_10002e80.c`: `cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1); t1 = g->ecx; d3 = cow_take_float(g);` — the callee
pushes, the caller pops the same stack. So the state the stub needs is exactly the state the caller is already
handing over, and the refusal was the last thing keeping those callees unstubbed.

## The rule

`PNX_STUB_X87VIEW232` (6 hunks, `build/patch_x87view232.py`):

* `classify()` accepts `pnx_st` / `pnx_top` / `pnx_fcw` **only at the types the station itself declares them with**
  (`double *`, `unsigned *`, `uint32_t`), read against the read-only vendor `runtime/guest.h`
  (`double st[8]; uint32_t top; uint16_t fcw;`). A right name with a wrong type is not the view and keeps the old
  refusal and its sentence; an unknown `pnx_` name still refuses with that same HEAD sentence (my first predicate arm
  asserted `'outside the vocabulary'` there and failed on a correct rule — that string belongs to the non-`pnx_`
  branch).
* The stub seeds the shared stack before the vendor call — `for (i<8) g->st[i] = pnx_st[i]; g->top = (uint32_t)*pnx_top;
  g->fcw = (uint16_t)pnx_fcw;` — and **copies it back after** (`pnx_st[i] = g->st[i]`, `*pnx_top = g->top`). The
  copy-back is not decoration: side A shares one stack, so a callee that pushed leaves the caller's view moved, and
  without it the caller's own `xi_fpop` would read a stack the callee never moved — the pass-229 defect reproduced
  on the other side of the seam.
* The pre-existing refusal that *the original uses x87 state the signature does not carry* is lifted **only** when the
  callee declares the pair that can deliver it. Everything else about the stub (helper choice, words, cleanup,
  `out_` writes) is untouched.
* The return-kind half (`f32/f64/u64/strict`) is deliberately **still refused**. Splitting it out is the point of the
  measurement below.

## Measured before shipping

`build/price_x87stub232.py` asks the **shipping** `stub_for` — never my own re-implementation — over the callees that
installed rows actually call, and then asks, per judged row, whether the x87/float reason is the *only* thing standing
between that row and judging on its own body. Result: **117 rows in the lane, and it is two rules, not one** —
39 need only this marshalling, 65 need only the return-kind decision, 13 need both. That split is why pass 226's
"one x87 lane" framing is not repeated here.

`build/control_x87view232.py`, 7 arms PASS, gated IN PROCESS, OFF = `git show HEAD:tools/judge_stubs.py` imported as a
second module **from `tools/`** (the judge derives its paths from `__file__`; a copy under `build/` sees no
`src/native` and every stub looks unbuildable — the trap that cost me two rounds at pass 231, dodged this time by
writing the copy next to the original from the start):

* population: 33 of the 34 priced callees newly build; the one that still refuses does so for its own correct reason
  (`callee pops 20 but only 4 word(s) are available`).
* attributable: 33/33 were refused by OFF — nothing gained that OFF already had.
* shape: every built stub contains the seeding and the copy-back; no built stub is inert.
* predicate: still says NO four ways (wrong-typed `pnx_st`, unknown `pnx_` name, view-less callee unchanged including
  its reason string, float return kind untouched).
* can-fail: 114 already-built stubs are **byte-identical** between the two configurations, 0 moved.
* no-drift / **exposure**: 0 of 832 gold rows call a callee that newly gains a stub — so no gold verdict can move,
  which is the arm that decides whether this can be pushed at all.
* judge: acceptance re-asked the 16 rows whose **fingerprint the change actually moved** (`build/fp232.py` derives
  that list from the shipping `verdict_fingerprint_220` rather than guessing which rows are affected; the other 36
  lane rows keep a current fingerprint because their link did not change). **0 gold**, and one row went `fail →
  nocompile` with C2198. I checked that row instead of shrugging, twice. Its callee
  `map_collision_segment_test_step_SegmentHitWithObjects` (0x10169140) declares 26 parameters in its header and
  defines the same 26 in its installed `.c`, so the new stub is not disagreeing with itself. And re-judging the row
  with **reference stubs switched off** (`PNX_REF_STUBS=0`, `build/csraw231.py`) still gives
  `tier=nocompile why=compile:C2198` — so the disagreement is the caller's stale call against a callee whose
  published list grew under the pass-231 release, i.e. a release-path row, not this rule's doing. `nocompile` is a
  `NO_ANSWER` class, so the queue re-asks it rather than stranding it.

## Choices written down instead of asked

* I pushed a judge-side rule that gained **0 gold** on its acceptance sample. That is allowed here by the goal's own
  wording (never ship a rule that gains 0 **unless it removes a proven infidelity**) — the infidelity is proven by
  the caller text pass 229 fixed and the vendor's single-stack lift, and the arms prove no gold is exposed. The gold,
  if any, comes from the drain re-asking these rows.
* I did not touch the return-kind half in the same commit. `f32/f64/u64/strict` changes what the judge compares for
  the returned value, and mixing it into this commit would have made the 0-gold reading unattributable.
* The drain is stopped for anything that writes unit files; a judge-only rule needed no stop, but the acceptance run
  took the counted store as its writer, so the workers were paused and killed for it (and only my own processes were
  killed — the two `C:\Strata` pythons were left alone, by `build/drainkill231.py` which matches command lines, not
  pid files, because a stale pid file is how you kill the wrong process).

## Board after the pass

98.5% native, **4.0% judged gold on the 32-bit judge (870 gold of 2,756 judged), pass rate 31.6%**, 859
control-trusted. x64 errors 0, pointer-width 0, x86 errors 0, DLL LINKED. Gold went 653 → 870 across passes
231–232; those are **drain gains** — the queue, running continuously on 12 workers, is still the biggest lever on the
headline, and neither rule shipped this turn was credited with them.
