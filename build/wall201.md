
### Update - pass 201 (2026-12-16): the ordinary-call seam WORKED, did not earn its keep, and was reverted

This is the group's biggest negative result, recorded with the numbers so nobody re-spends a day on it.

**The mechanism (proven, not assumed).** Side A's instrumented original routes a stubbed call through the
vendor's own `cow_stub_call` (`vendor/tools/cow/cowdiff.c:717`: `if (cow_call_stub(g,target)) return; if
(auto_stub(g,target)) return; real(g);`), whose comment says it is "what side B's bridges call under judge
v4". Side B, for an ORDINARY call to an installed void callee, just called the real unit. That asymmetry is
why the whole `makes_calls x fault` cell (354 rows, 213 of them at zero coverage) cannot be fixed by a
better unit: the two sides do not even make the same calls. I routed side B's ordinary calls through the
same seam (a shim wrapper `pnx_call_<target>_<entry>_<n>`).

**Measured on the smallest row of the cell, 10015290.** `COWDIFF CALLS` went from `A made 1, B made 0` to
`A made 1, B made 1`, esp became equal, and the row's first mismatch moved `fault` -> `eax`. The asymmetry
was real and the seam closed it.

**Measured across the cell.** Control: 193 of 354 rows moved, 0 unexplained; predicate 8/8 able to say no;
compile 40/40 at both widths; can-fail 51/150 outside rows moved; no-drift 3 of 120 installed gold moved.

**What it cost.** Released 216 rows, re-judged: **+1 gold** (10002c00), **9 rows booked `error /
link_error`**, and **one gold row went non-gold** (10003640) - a real double-pop: seaming an ordinary call
on a TAIL entry popped twice because pass 188 already adds `g->esp += 4u` for a `jmp` entry
(`first at state 48 (esp) ... reg=esp 0fbc37d4/0fbc37d8`, side B four bytes ABOVE side A). Fixed with
`ordinary_call_seam_ok_201` (decline `no epilogue|TAIL CALL` entries and the entry's own jmp target), and
that row is gold again - but the balance sheet was one gold against nine new errors.

**Decision (never ask and wait).** Reverted the station rule per "never ship a rule that gains 0"; kept the
two strictly-correct judge fixes (`link_files_for` compiles the shim when the unit names either wrapper;
`callee_closure` follows the registry's `call_seams`), which are data-gated and inert while no row carries
`call_seams` - verified: 0 registry rows do, and `src/native` has 0 `pnx_call_`.

**Reopen this seam only when:** the link-closure depth is fixed. The remaining `link_error`s are not the
rule's defect, they are the seamed CALLEE's own dependencies that the prover never linked - e.g.
`cow_100013c0.obj : error LNK2019: unresolved external symbol _CApp_CApp_start_main_loop_flag referenced in
function _CApp_ctor` (+ `_nt_game_shutdown_if_running`, `_operator_delete`, `_Acter_ShutdownGlobals`,
`fatal error LNK1120: 4 unresolved externals`). Until `link_closure` reaches a seamed callee's globals and
callees, the seam buys coverage and pays in link errors, and 9-for-1 is a bad trade.

**Also from this pass - the arity break is now the release path's job, not the station's.** Reverting the
rule left three installed callers disagreeing with two callees whose headers had grown `in_*` machine-register
inputs (10011a00, 100149b0, 10014a30 against 10014120 and 10014c90; `expected 8, have 4` / `expected 10,
have 5`). CHOICE AND WHY: I did NOT extend the pass-199 guard to the `in_*` route. That guard protects an
old render by refusing a signature the vendor lift proves the callee reads - fidelity traded for staleness.
Instead `build/reship_184.py` now runs a **caller closure**: a release that changes a unit's header re-renders
the installed rows that call it, to a bounded depth, and the full cross-unit build is still the proof.
`build/caller_sync.py` is the same check standalone (its known-answer control: it finds exactly the three
rows the compiler flagged). Tree after: x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail, pointer-width 0,
units on disk 21,280 == registry 21,280 with 0 orphans.
