# Pass 231 — pnx_frame / callee-saved register: the bridge threw away the registers it was carrying

Group taken (user's named group, still the biggest): **pnx_frame** (9,962 units). Cell: `fail` on
**callee-saved register** — 13 rows with a fingerprint that still matches the bytes on disk
(`build/framepop230.py` refuses fossils; that filter is why this cell is 13 and not 19).

## The first point side B leaves side A

The smallest rows in the cell are 10014cb0 (1,184 B) and 10014c60 (1,196 B), both callers of the same callee
`YmMcb_DeleteLowPriority` (0x10029390). The store said `callee-saved register`; the unmasked harness line
(`build/csraw231.py`, one row per `judge_x86` call in a private scratch so the drain never stopped) said something
else entirely:

    10 mismatch(es), first at state 1 (fault) fault 0/-1073741819 @00000000 ...
    esp=0fbc37d4/0fbc37d0 clean=77 ... blocks=5/14 samecrash=0 judge=2

Side B faults executing address 0 with esp one word below side A — a call through a value that was zeroed. So the
label was the harness's summary, not the divergence, and reading the raw line is what made the mechanism findable.

The vendor callee body (read-only) is four generated bridges:

    cow_bridge_10028c70(g, COW_IMG(COW_ADDR_LIFT_1002939B), 1u, (const CowU32[]){ g->esi }, g->ecx, g->edx, g->eax, 0u);

and the callee's own published header declares `void YmMcb_fn_10028c70(uint32_t param_1, uint32_t in_eax,
uint32_t in_ecx, uint32_t in_edx)`. Our unit emitted:

    (YmMcb_fn_10028c70(in_esi, 0u, 0u, 0u), 0u);

Three registers the guest handed to that call, replaced by zeros — in a unit that *has* them, as its own declared
`in_eax / in_ecx / in_edx` parameters.

## The generator defect, in one line of the station

`bridge_sub` calls `conv_args` for the bridge path (tools/nativeize.py:8265) and was the **only** `conv_args` caller
that never passed `regvals`, although the same function reads the bridge's `(ecx, edx, eax)` slots twenty lines above
for the positional parameters. The direct call path has passed them since pass 91 (`cow_call_regs`, `cow_fastcall`,
`cow_tailcall` each build `regvals` from their own slots). So this file has now recorded the same class of omission
three times — pass 85 "the bridge path was the ONLY conv_args caller not handed the machine-input hook", pass 96 "a
CALL bridge has the pushed words in hand and never handed them over", and this pass.

Rule (`PNX_BRIDGEREGS231`, 2 hunks, `build/patch_bridgereg231.py`): hand the filler the site's own register slots;
a slot the site itself writes as `0u` is left alone (the filler would put `0u` there anyway, so no row can move for
the wrong reason) and for a method the `ecx` slot IS the object already handed, so it is not also passed as a
register input. A hazard records the claim per call site.

With the rule: `(YmMcb_fn_10028c70(in_esi, in_eax, in_ecx, in_edx), 0u)`.

## Measurement before shipping

* `build/regzero231.py` asks the **shipping** `find_bridge_sites` and `callee_params` (never my own re-implementation):
  **2,071 installed units** call an installed native callee with `0u` in a position the callee declares as a register
  input while the site names the register. **0 of them are gold on the counted 32-bit judge**, 3 on the x64 prover;
  206 are judged `fail` and 1,856 have never been judged. The gold control is the reason this was worth writing at
  all: a signature/argument rule that moved a third of the tree would have been a different decision.
* `build/sweep_bridgereg231.py` renders every candidate OFF and ON with the station itself: **2,037 change text,
  131 do not, and 0 rows that ship today get refused by the rule.** The 23 rows in `bad` are rows the station could
  not render even with the rule OFF (listed with their OFF-side reason), not damage from the rule.
* `build/control_bridgereg231.py`, 7 arms PASS, gated IN PROCESS, OFF = `git show HEAD:tools/nativeize.py` imported
  as a second module: population 197/200 gained; attributable 197/197 explained by a site naming a register into a
  declared input; shape 0 problems (the call multiset — callee and arity — is IDENTICAL, so only argument
  expressions moved, and every changed line is a call line); predicate 190 NO cases sampled 120, 0 moved anyway;
  can-fail 150 outside rows, 6 moved and all 6 explained by the same predicate (the census missed them because it
  pairs a site with a call by name); no-drift 80 gold rows byte-identical and 0 census rows gold; compile 25/25 ok
  at x64 AND x86.

## Two instrument bugs of mine, both caught by measurement rather than reading

1. The OFF module (and the probe's patched copy) must be loaded **from `tools/`**: the station derives `ROOT` from
   `__file__`, so a copy under `build/` looks for `src/native` in `build/`, every callee-header read comes back
   missing, and the control reported "the rule fires on none of the rows it was written for" while the rule worked.
   The same trap made the first probe print a bogus `no parameter list` refusal.
2. `BD.compile_unit` returns `(status, errors, warnings)`, not a status — the first compile arm compared a tuple to
   `'ok'` and failed 25 rows that compiled. Also `pnx_tail_<callee>_<caller>` was not recognised as a call to an
   installed unit (a callee's own name can END in eight hex digits, e.g. `fn_10010350`), so the shape arm blamed the
   rule for the unit's own tail-seam lines.

## Choices written down instead of asked

* The store's `why` is a summary, not evidence: this cell is filed `callee-saved register` and diverges as
  `fault @00000000`. I worked the raw line. (`build/csraw231.py` is now the standing instrument for that.)
* I released the whole 2,037-row population rather than the 13-row cell, because the rule is one line of wiring and
  the defect is identical in every row; the release goes through the compiler-as-arbiter driver (`build/rel225.py`,
  baseline whole-tree compile, then rounds that re-render exactly the rows the compiler names), so an arity surprise
  is caught before the push rather than after.
* The drain stays paused for the release (it writes unit files) and resumes after it; the re-ask of these rows is
  then automatic — the ones already judged move to `XPOOL=stale` because their fingerprint moved, and the
  never-judged ones are in `pool195.json`.
