# Pass 170 - a callee parameter that states `= g-><reg>` at its own entry IS a register slot (+9 native)

Class attacked: the refusal at `tools/nativeize.py:2508`, *"callee parameter %s is neither a register slot we
model nor a call argument"*. Nine live census rows sat on it and nothing else — the largest single-sentence
population I had measured this run, and the whole question was whether a name that is not one of the ones the
station recognises can be *proved* to name a register slot.

## What the rows actually were

The refused names were `eax_in`, `edx_in`, `old_esi`, `edx_after_call`, `eax0/ebx0/edi0/esi0/ebp0`, `r` and
`old_ebx`. They are **rise's own inventions** — the lifter names a saved value after what it holds, so a pattern
over the names would have been a pattern over one vendor tool's formatting habits, and it would have rotted the
first time the lifter changed its mind. `r` is the clearest case: it means *eax* in `0x1021d440`'s callee and
*eax* again in `0x101a0750`'s, and nothing in the spelling says so.

So the rule asks the callee instead, in the callee's own words. `1021d960` opens with

    const uint32_t r = g->eax;

and `0x10316675` with `const uint32_t old_ebx = g->ebx;`. That statement is the same fact the station already
uses for an `in_<reg>` position, obtained from the only source that can be trusted about a parameter's meaning —
the parameter's own unit. `build/patch_regsnapshot170.py`, four hunks:

* **`callee_param_is_register_snapshot(callee_entry, pn)`** — module-level, so the control interrogates the
  **shipping** predicate rather than a copy of it. It reads the callee's own statement out of
  `callee_param_sources(callee_entry)` (which itself only reports assignments the callee makes to its *declared*
  parameter names) and accepts it only on a fullmatch of `g->(eax|ecx|edx|ebx|esi|edi|ebp)`. It returns `None`
  unless `pn` is a plain identifier, is not `self`, is not one of the seven bare registers, and does not begin
  with `in_`, `machine_`, `saved_`, `callee_` or `entry_` — every one of those families already has an owner
  elsewhere in the station, and this arm must not steal their rows.
* **wired in `fill_reg_tail` as the third spelling**, after `_sp` and `_sp92` and only when both said nothing, so
  the pass-91 typed-zero arm and the pass-92 `saved_<reg>` arm keep precedence. It joins the big slot condition
  and emits its own note naming the callee that proved it, which is what the shape arm then checks.

The eligibility test being a shipping function is not decoration: my first draft put it inline, and the control's
predicate immediately found that `self` has the statement `g->ecx` in one callee, so the raw regex would have
admitted the object as a register slot. The exclusion list exists because the control asked a question I had not.

## Control: seven arms, all OK (`build/control_regsnapshot170.py`)

* **population** — *the rule fires EXACTLY where the evidence exists*. `winnable(e)` requires `solo(e)` (the row
  is held by nothing else: not `not native yet`, `g->esp`, `LITERAL target`, `writes [sp0]`, x87, hand-written,
  `not typed`, `no cow_fn`, vendor/runtime helper, or a row with no pushed word) **and** a callee named in the
  row proving a named parameter. Result: gained (9) equals the evidence set (9), `MISSED: none`, `EXTRA: none`.
* **attributable** — OFF is the patch's own hunks reversed in memory (`build/nativeize_off170.py`, imported as a
  second module); every gained row was refused OFF **by the clause itself**.
* **shape** — 14 admitted names across the 9 rows, each carrying *proved by callee 0x…*: `eax_in`/`edx_in` ←
  `0x1003e630`, `old_esi` ← `0x10067330`, the five `…0` names ← `0x10074a30`, `edx_after_call` ← `0x100a19b0`
  (two rows), `edx_in` ← `0x101938d0`, `r` ← `0x101be670` and ← `0x1021d960`, `old_ebx` ← `0x10316675`.
* **predicate** — 8 YES on the real callees/parameters, and it can say NO: `self`, `in_eax`, the bare `eax`, and
  the frame-reading `arg1`/`arg3` all refused.
* **can-fail** — 70 rows outside the family identical on clean flag **and** refusal sentence.
* **no-drift** — 49 units render byte-identical (the 9 gained, 0 units naming the four new callees, 40 installed).
* **compile** — 9/9 `x64: ok` and `x86: ok`.

## Booked

**9 units native**, all released through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`ElemGenerate_11YmGeneraterFP6YmElem` (0x1004e8d0), `gcPMsgDebug` (0x100669d0),
`XiActor_XiActor_SuspendAllScheduler` (0x10085820), `system_message_decode_and_put` (0x100a1860),
`system_message_show_formatted` (0x100a1ab0), `FsMiscConfigMenu_do_TestBit` (0x1019ad20),
`FsFileThreadManager_doRemove` (0x101a0750), `CXiMovie_CXiMovie_UpdateIfPresent` (0x1021d440),
`free_CallSettingFrame_103217d0` (0x103217d0). `notes/PASS170_LISTED.csv` is empty — nothing from the rule was
withdrawn.

## The release-loop bug worth keeping, because it is how gold silently goes missing

The first release fired `build/install_127.py` once per entry from a PowerShell `foreach` with a `Select-String`
pipeline in front of it. The pipeline died on a parameter-binding error, and the shell also warned that stream
draining timed out after process exit. Eight of the nine pairs of unit files had been **written**, but the
registry had gained only one record — and the reason is a placement detail: `install_127` writes the unit `.c/.h`
and the judge shim at lines 96-99 and only then does `json.dump` on the registry at line 106, so a process killed
in between leaves a unit on disk with no signature record. That is worse than a missing unit: `install_127`
refuses any entry it can already see on disk (*`already installed`*, :47-49), so **no future run would ever fix
it**, and a unit with no registry record is a unit whose signature no later transpile can look up when it is a
callee. I deleted the eight orphan pairs, re-ran them as **one** process with no pipeline (`build/rel170.py`),
and the invariant is now the release gate: units on disk == registry records (21,182 == 21,182, and
`installed-without-registry` back to 0).

## Kept refusing, on purpose

The sibling sub-family — `arg1`/`arg2`/`arg3`/`arg4` positional residue against callees `0x1031b137` (×4),
`0x100016c0`, `0x10095530`, `0x1011c1f0` — still fails, and correctly: the site pushed no words behind them
(*`[esp+0xa] needs element an unaligned offset of the 1 word(s) this site pushed`*), which is a symbolic-esp
question, not a naming one. `callee_param_proved_unused` also came back **False for every one asked**, so the
pass-91 typed-zero arm cannot fire either. Admitting those on the strength of a name would have booked rows on a
guess about the frame.

## Queue after 170 (fresh census: 323 live refused rows, was 333)

110 `callee not native yet` (re-measured dead: 0 callees render clean, 20 gating callees have no vendor lift),
49 `machine registers` (the callee declares `machine_`/`in_` positions the site does not owe), 44 `g->esp`,
25 runtime helper, 20 literal-target bridge (all exceed `OVERSUPPLY_MAX`), 13 writes `[sp0]`, 11 hand-written
model, 9 vendor helper, 7 not typed, 6 x87, 4 arity, 3 no `cow_fn`, 1 SIMD, 21 other. `panel_91_ready.json`
holds the single free ship **0x101a1580**. Next in order: (1) the **both-uses kind / overlay-union policy** in
`tools/gen_classes.py` — one gate over the 10 typing rows (KO's five both-use offsets, and the five offsets
dropped as *offset behind a previous member*), priced with the no-drift arm first because it renames members
installed units use; (2) the modelled-vendor-call lane for the four crossed hand models (`cow_call_ime_*`,
`cow_call_net_clock_tick_at_top`); (3) the non-register version of pass 162's declaration hoist for `0x101a1580`;
(4) flags-as-unit-locals for the two remaining fcom rows `1031e7e6`/`1031ea9e`; (5) the 5-unit rename backlog
`build/rename_pending_133.json`; (6) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.
