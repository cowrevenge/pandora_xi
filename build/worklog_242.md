# Pandora XI — pass 242 worklog (REGWORD + ARGWORD, the user's kit)

**Group / lane taken:** the user-assigned kit pass `BRIEF_REGWORD_ARGWORD.md` (the two storage rules), run to a
fixed point across the whole tree, then made to compile at BOTH widths. Two rules shipped (commits `1688fe526`
and `55bfc25b2`); the release is this commit.

## What the kit changes (verified before installing)

Base check first, because copying a file over the station deletes whatever the sandbox never had:
`tools/nativeize.py` in the working tree equalled `HEAD` and equalled the brief's stated base
`sha256 02d5e70aa5d60ac986f9e493c4e64c713f228b9e688bca2677195905a710811c`, and `git apply --check` on
`pass_regword_argword.patch` returned 0. Kit vs HEAD is 9 regions, net +50 lines (the brief said '52 changed
lines'), and every rule shipped since pass 184 is still present in the kit file (thunk 184, shim order 202,
name collide 203, narrow word 209, float global 211, float store 212, bridge entry-align and mixed-ceil, the
over-supply bound, `callee_param_frame_offset`, in-register 181). So the copy route was safe and is what the
brief asked for.

**REGWORD** (`PNX_REGWORD`, default on): a machine register the unit itself writes — `out_<reg>`, or `ecx`/`edx`
read after a call — is kept in ONE word `(*out_<reg>)` instead of being copied from an `in_<reg>` parameter and
then overwritten. `tail_outs` is extended with a shared `out_<reg>` when the callee declares it, and
`_INT_OK_LOAD` accepts `(*out_eax|ecx|edx)`. Why it matters: side A reaches the callee through the vendor's own
bridge, which really writes `g->edx`; our unit wrote a C local and then read the *incoming* parameter, so the
callee saw the caller's old value. The brief's example `0x10057c00 YmSchedulerTask_IncTag`: vendor
`g->edx = self; stdcall; t3 = g->edx;`, ours was `*out_edx = self; call; t3 = in_edx;` — with the rule it reads
`(*out_edx)`.

**ARGWORD** (`PNX_ARGWORD`, default on): `frame_input_197()` may now add a parameter even when the unit already
has installed callers, and returns the parameter for a slot the unit *writes* (the old code refused both). A
parameter whose type is not `uint32_t` still returns `None` so the frame buffer keeps it. The brief's example
`0x10028700 YmFreeMem_prefixed`: side A stores `[sp0+4]-4` and tail-jumps; ours passed `0` to `free` because the
word was a buffer read the shim never seeds. Now the emitted call passes `arg_0x4`.

## Controls (mine, not in the brief), gated IN PROCESS against the shipping `transpile()`

Kit rules, 7 arms, population 400 rows of the release set (kind != machine, not held), OFF and ON as separate
module instances (the switches are read at import; HEAD's station is dumped to `tools/nativeize_head242.py`,
which must live in `tools/` because the module derives `ROOT` from `__file__`):

| arm | result |
|---|---|
| OFF == HEAD | 400 / 400 renders identical |
| attributable | 246 / 400 movers; 230 read `(*out_reg)`; the kit-OFF form was `in_<reg>` in all 246 |
| shape | 0 violations |
| predicate | both brief known answers reproduce (`10057c00` `*out_edx` vs `in_edx`; `10028700` `arg_0x4` vs `xi_ld32(pnx_sp0 + (4))`); NO-cases 4/4 non-`uint32_t` slot types keep the buffer, 12/12 real lifts that read `eax` after a call *without* writing it are untouched |
| can-fail | 149 unchanged units carry neither form |
| no-drift | 11 / 80 installed gold rows move, every one explained, 0 unexplained |
| compile | RELATIVE on 40 movers: 39 ok at both widths both ways, 0 failures attributable to the rule, 1 already failing with the rule off |

Arm 7 needed three fixes before it measured anything: the temp compile dir must be on the same drive as the
repo; each sibling callee header must be copied next to the temp `.c` (clang resolves quoted includes from the
file's own directory); machine rows must be filtered *before* the slice (they cluster at low entries, so every
sampled mover was one); and the gate is relative OFF/ON, because two rows fail at HEAD too — their callee is a
`kind='machine'` row whose header declares only a `PnxMach` adapter. That last observation is what the next
section is about.

## The finding that decided the pass: a native unit must not call a machine-tier callee by name

`build/undeclared242.py` resolved every `call to undeclared function '<name>'` failure to a registry row: all
87 distinct names are `kind='machine'` rows (pass 237), filed under `src/native/machine/` and defined as
`pnxm_u<e>_cow_fn_<e>(PnxMach*, ...)`. Nothing in this tree defines the plain C name, so REGWORD/ARGWORD — which
pushes calls from raw-address casts into typed by-name calls — had walked **233 units** into the machine-callee
CROSSING lane and left them uncompilable. `tools/nativeize.py` had no notion of `kind` at all, and the brief's
sandbox could not have seen this: it was cut from main at pass 236, before the machine tier existed.

**Shipped (`55bfc25b2`): `PNX_MCALLEE243`.** At every place a call target is resolved to an installed callee, a
registry row whose `kind` is `machine` is *not* an installed callee; the row falls back to the shape the station
gave it at HEAD, which compiles. Control `build/control_mcallee243.py` gates IN PROCESS and takes its population
from the compiler's own verdict (`build/restorecallers242.json`), not from a remembered list: 35 rows asked,
**35 movers, 0 unexplained** — each mover prints the machine target the guard blocked (`100dc120`, `100da580`,
`10110f00`, `10080dc0`, ...); 35 rows outside the population move **0** times; the predicate says NO as well as
YES (ON blocks `10001520`, allows `10001000`; OFF is `git show HEAD:tools/nativeize.py` and has no guard at
all); the 15 rows the ON arm ships are classify-clean.

Two instrument mistakes on the way, both worth keeping: matching the machine rows' *C names* in the vendor text
found 8 of 21,505 rows and then called a real mover 'unexplained' — the caller's text names the callee by
**address**, and the proof of attribution is the guard's own `_MCALLEE_SEEN_243` record, not my text guess. And
the population scan first ran 21,505 files against a 270-name loop (then an 810-alternation regex) and never
finished: one compiled question, asked of the authority.

## Fixed point (`build/fx242.py`, my driver around the kit's `tools/pnx_fixpoint.py`)

The kit's driver renders, diffs header prototypes, re-renders by-name callers, repeats. It knows nothing of the
machine tier or the frozen rows, so the driver holds them out of every queue and deletes a stale `.c/.h` pair
only when the BASENAME disagrees with the registry's own `header`/`file`.

| round | rendered | prototypes moved | callers next round | brief's claim |
|---|---|---|---|---|
| 1 | 21,224 | 13,716 | 14,401 (7 frozen callers left alone) | 13,767 / 14,460 callers, 433 moved |
| 2 | 14,401 | 471 | 1,251 (1 frozen left alone) | 1,226 callers, 6 moved |
| 3 | 1,251 | 10 | 15 | 0 |
| 4 | 15 | 0 | — | fixed point |

## Getting the tree green: the pass-203 withhold, made transitive

After the fixed point `build/whole188.py` said **x64 ok 21,138 fail 284** (x86 the same), in three shapes:
`'<...>.h' file not found` and `call to undeclared function` (a refused callee deleted or renamed while a
survivor names it) and `too many / too few arguments to function call` (a HELD row kept its body while its
callee grew `out_<reg>` parameters).

- **Refusals.** `build/refusals242.py` first said *171 removable / 0 kept* — the shape of an arm that never
  fires. `build/refdanger242.py` showed 288 non-refused units still #include a header about to be deleted, so
  `renders(caller)` was the wrong predicate (pass 203's bug in new clothing). With a name/include gate: 83
  removed, 88 kept. Then the compiler overruled me: `build/paircheck242.py` found that **every one of the
  removed files was still needed by a surviving unit**, so deleting them made the tree red and they went back to
  HEAD. The honest state is therefore *installed with the earlier station's text, refused by the current one*,
  which is a recorded condition: `build/refuserecords242.py` appended **113 new rows** to `notes/BLOCKED.csv`
  (406 lines now) quoting the station's own refusal sentence. `build/refwhy242.py` grouped the refusals by the
  station's last clause: `bridge target 0xX declares N input(s), the bridge hands N` 33, the same arity refusal
  for `cow_thiscall` 9, `arg_0xN has no pushed word behind it` (the frame-word decision) ~25, `vendor helper
  call (not modelled)` for the net-clock helpers ~11, `the bridge pushes N ...` 5.
- **The withhold, on the callee side.** `build/fixred242.py` + `build/withhold242.py` restore the callee's HEAD
  pair and HEAD record whenever a held row includes it and its header moved, and *prove* each restore by parsing
  the returned header and requiring its parameter count to equal the record's (272 of 272 proven). The first
  version used the registry's `header` field as a path — it is a bare file name — so every
  `git checkout HEAD -- <header>` failed with 'pathspec did not match' while the record WAS reverted: a
  half-applied withhold (HEAD's record over the release's bytes). That is the failure
  `build/frozenrestore207.py` exists to avoid; the fix derives the path from the installed `.c` and deletes the
  release's pair when the basename disagrees, and `build/regalign242.py` re-derives it from `git ls-tree` to
  make the record describe the file (21,101 agree, 19 disagreed, 16 repaired, 3 unresolvable where HEAD
  disagrees with itself).
- **The freeze has to be transitive.** The loop oscillated (54 failures → withhold 242 callees → re-render
  2,409 callers → 321 failures) because a withhold was one level deep. Pass 208 had already written the rule
  down: a frozen row's HEAD text is load-bearing, so its callees must be frozen too. `build/freeclose242.py`
  closes it over the include graph (seeding refusals, the machine tier, the frozen files and the ledger) and
  **closed at 2,816 rows**; the remaining 18,689 free rows were then regenerated, so the free part of the graph
  is internally consistent and the frozen part is HEAD all the way down.
- **The compiler is the only arbiter.** `build/fixloop242.py` re-renders the rows the compiler names and stops
  when a held row is the blocker — and it had to be fixed first: it drove `status.full_build`, which CAPS
  `failures` at 40 per arch, so it was repairing 40 of 392 failing units while printing a confident number. With
  its own ThreadPool sweep it reported the truth and finished **GREEN at round 1: x64 ok 21,505 fail 0
  unmeasured 0; x86 ok 21,505 fail 0**, pointer-width 0. The last single failure (`102f6c31`, `too few arguments
  to function call, expected 7, have 4`) was a refused row whose own header had been re-rendered;
  `build/restoreone242.py` put HEAD's pair and record back and PROVED it (header 19 params = record 19).

## Numbers on the board (counted judge = the goal's number)

- before the release: **2,387 gold of 8,659** rows on the counted 32-bit judge (`build/pre242.json`)
- at this commit: still **2,387 of 8,659** — the drain was stopped for the release, so nothing has been
  re-judged and no gold is claimed for it
- queued for the drain: `build/pool242.json` **18,249 rows** = 12,840 never judged on the counted judge (2,384
  of them gold on the x64 backlog, first, per the goal's order) + 5,409 whose verdict sits under bytes that are
  no longer the bytes they were judged from (366 recorded gold here; they will be re-proved and may move down —
  the pass-220 choice, taken deliberately). 2,975 rows whose fingerprint is still current were left alone.
- measured on the tree, not quoted from the brief: **11,351** installed units read `(*out_<reg>)`; **12,274**
  entries have a header that differs from HEAD; 21,505 units on disk; 2,816 rows frozen at HEAD.

## Named lanes this pass opened or re-priced

- **Machine-callee crossing: 233 rows** (not the 48 in `build/machine237_deferred.json`). `PNX_MCALLEE243` is
  the stopgap that keeps the tree green; the real rule declares the callee's C form once from the vendor lift of
  the target and links it, so the call can be typed and the x64 link goes honestly unresolved.
- The 46 read-before-write units the kit expected to reach zero (non-`uint32_t` slots, byte/half-word reads,
  name clashes) — the ARGWORD residue.
- The 122 stale-render-refused rows: each needs the lane named in its `notes/BLOCKED.csv` row (mostly the
  frame-word decision and the bridge-arity cell).
- 258 import-table calls through `XI_GLOBAL`; the `link_error` / `no_adapter` residue; raw-address calls.
- seam stub `PNX_STUB_SEAM222` still off (pass 240); machine 'fault' cell still needs a side-B trace (pass 241).
