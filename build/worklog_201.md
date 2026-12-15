# Pass 201 - the ordinary-call seam (Phase 3, group `makes_calls x fault`, 354 rows): mechanism proven, reverted for not earning its keep

Repo D:\Projects\Working\cowrevenge\pandora_xi. Started from HEAD da2e1cc0 with the pass-200 grouping
(`build/kind200.json`) naming `makes_calls x fault` (354 rows, 213 at zero coverage) as the biggest cell, its
smallest unit `src/native/free/YmDB_SetProjection_10015290.c`.

## The question, asked of the harness rather than of the unit

Pass 200 had read the harness log and found `COWDIFF CALLS ... A made 1, B made 0`. Before writing a rule I
went to the vendor source for the authority on what side A does with a stubbed call, because guessing here is
how a "fix" ends up answering a call that the original never answered. It is
`vendor/tools/cow/cowdiff.c:717`:

```c
void cow_stub_call(Guest* g, uint32_t target, GuestFn real)
{ if (cow_call_stub(g,target)) return; if (auto_stub(g,target)) return; real(g); }
```

with its own comment: "what tools/cow/cowdiff.py rewrites a stubbed `f_<target>(g)` to in side A's instrumented
body, and what side B's bridges call under judge v4". `auto_stub` answers with seed-derived eax and
`s.pop = g_row_stubs[i+1]`. So side A may NOT execute the callee at all on a row that has a stub, while side B
(always, for an ordinary call) executes our unit. Pass 189 already routes `jmp` tails through this seam; nothing
routed ordinary calls. That is the asymmetry, and it is the reason the cell is `fault` at zero coverage rather
than a value disagreement.

## The rule, its control, and the measurement that justified it

Applied via `build/patch_callseam201.py` + `build/patch_ordinaryonly201.py` (station only; `nativeize.py` is
CRLF so anchors are translated). An ordinary call to an INSTALLED void callee is routed through
`cow_stub_call` from a shim wrapper `pnx_call_<target>_<entry>_<n>`, whose `real()` calls the callee; the
registry records `call_seams`. Switch `PNX_CALLSEAM201=0` restores the old behaviour word for word.

`build/control_callseam201.py`, gated IN PROCESS (the release gate skips installed rows, so it cannot be an arm):
population **193 of 354 moved, 0 unexplained**; predicate **8/8** (including rows it must refuse); can-fail
51/150 outside rows moved; no-drift 3 of 120 installed gold moved; compile **40/40** at x64 and x86.

On the group's smallest row the mechanism did what it claimed: `COWDIFF CALLS` `A made 1, B made 0` ->
`A made 1, B made 1`, esp equal, first mismatch `fault` -> `eax`. Released 216 rows
(`build/rel201.py`, TAG 201), re-judged through `build/queue32.py` with `build/pool201.json`.

## Why it was reverted

Scoreboard of the release: **+1 gold** (10002c00), **9 rows booked `error / link_error`**, and **one gold row
went non-gold** (10003640).

The gold loss was a real defect of mine and is fixed and understood: seaming an ordinary call on a TAIL entry
popped twice, because pass 188 already adds `g->esp += 4u` for an entry that ends in `jmp`. The harness said it
plainly - `first at state 48 (esp) ... reg=esp 0fbc37d4/0fbc37d8`, side B four bytes ABOVE side A - and
`ordinary_call_seam_ok_201` now declines a row whose adapter says `no epilogue|TAIL CALL: this entry ends in`
and declines the entry's own jmp target. With that guard 10003640 is gold again.

The 9 link errors are NOT the rule's defect and that is what killed it. They are the seamed callee's own
dependencies that the prover never linked:

```
cow_100013c0.obj : error LNK2019: unresolved external symbol _CApp_CApp_start_main_loop_flag referenced in function _CApp_ctor
  (+ _nt_game_shutdown_if_running, _operator_delete, _Acter_ShutdownGlobals; fatal error LNK1120: 4 unresolved externals)
```

I fixed the half that was mine: two strictly-correct judge fixes are KEPT (`build/patch_judgethru201.py` -
`callee_closure` also links the registry's `call_seams`; `build/patch_shimcall201.py` - `link_files_for`
compiles the shim when the unit names either wrapper, `pnx_tail_` or `pnx_call_`). Errors went 15 -> 9. The rest
is link-closure DEPTH, and until it is closed the seam buys coverage and pays in errors. 1 gold for 9 errors is
not a trade, so the station rule was reverted (`--revert` newest first) and the 216 rows re-rendered back
(`build/rel201back.py`: 216 reshipped, 0 listed, 0 `pnx_call_` left in `src/native`, 0 registry rows carrying
`call_seams`, units on disk 21,280 == registry 21,280). The kept judge patches are data-gated and inert with no
`call_seams` in the registry, which is verified.

Recorded so it is not re-litigated: the reopening condition is in `notes/WALL.md`.

## Two instrument bugs of mine that this pass caught before they could lie

1. `build/patch_calleralias201.py` (index the on-disk `<stem>_<entry>.c` names as aliases so a caller can be
   found) was written on the theory that my caller index missed renamed rows. Measured, the index already saw
   them - the break was elsewhere - so the patch is HELD, not applied, and still carries a junk `_ms = re.match(...)`
   line. An instrument that "fixes" a problem you have not located is not a fix.
2. `build/post188.py` still reads `res['per_arch']`, a key `full_build` does not return, so it prints "x64
   failures: 0" unconditionally. `build/whole188.py` (written in pass 199 with the correct keys) is the
   authority; `post188.py` is now retired rather than trusted.

## The arity break, and the choice about whose job it is

Reverting left three installed callers disagreeing with two callees whose headers had grown `in_*`
machine-register inputs - `free/Frame_Render_10011a00.c` (`expected 8, have 4`),
`MainFlow/MainFlow_fn_100149b0_100149b0.c` and `MainFlow/MainFlow_MainFlow_pol_message_update_10014a30.c`
(`expected 10, have 5`) - against callees `10014120` and `10014c90`. `installed_callers_197` reports 3 and 1
callers for them, so the index is right and the pass-199 guard is simply incomplete: it guards only
`frame_input_197`, not the `in_*` route.

CHOICE, and why (vendor read only, numbers honest): I did **not** extend the guard to `in_*`. The guard's job is
to stop a rule adding a parameter behind a caller's back; here the callee genuinely reads those registers, which
is what the pass-180 `in_<reg>` registration exists to say faithfully. Refusing them would protect an old render
by making the unit less true - fidelity traded for staleness. Instead the release path now carries the
responsibility: `build/reship_184.py` gained a **caller closure** (a release that changes a header re-renders the
installed rows that call it, to a bounded depth of 6 rounds, re-reading the tree between rounds and never
re-rendering the callee itself), and `build/caller_sync.py` is the same check standalone. Its known-answer
control: on `--from-git` it names exactly the three rows the compiler flagged, plus three that were already
synced. The three callers were re-rendered (`TAG=201callers`, all `tells=[] x64=ok x86=ok include-ok=True`) and
now hand the full arity, with typed zeros where the caller cannot name a register (the pass-91 authority, not a
guess).

Tree after the pass: **x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail, pointer-width 0**, units on disk
21,280 == registry 21,280 with 0 orphans and 0 missing.
