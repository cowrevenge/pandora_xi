# Pandora XI — pass 243 worklog (machine tier: the 'fault' cell traced, then walled)

**Group taken:** the machine-model tier (registry `kind='machine'`, 270 rows under `src/native/machine/`), its
biggest failed cell = first mismatch `fault`.

Measured against the counted 32-bit store (`build/machtrace243.py`, which reads the store and the registry and
buckets the machine rows by `why`): **fault 64, eax 23, edx 15, call count 13, memory 9, out-of-region write 9,
no clean state 5, callee-saved register 2.** The cell is 64 of the 145 failing machine rows.

## What the standing note demanded, and what it produced

Pass 241 spent attempt 1 on this cell: the import-thunk theory, refuted with numbers (2 of 63 rows call an
`ff 25` import thunk; 33 all-code; 10 no target), and the note said the next attempt must **trace side B to the
faulting instruction**, not guess again. That is what this pass did.

`build/machrun243.py` runs ONE row through `judge_native.judge_x86` — the counted harness, on the **TABLE path**
(the lesson that a trace run on the `--entry` path collects nothing and its PASS/FAIL is not a verdict) — with a
**private tag and a private build dir** so the live drain is never disturbed, and `COWDIFF_TRACE_STATE` set to
the blamed state. The numbers come from the harness's own `run_<tag>c000.log`, because the record's line in the
store is masked (`fault 0/-# @#`).

Smallest row in the cell, `1011df80` `CMoMsbRes_register_shape_sheet` (1,494 B, blocks=10/10, clean=40, judge 2):

    COWDIFF TRACESTATE 48  A clean esp=0fbc37d4 eax=0f897498 last=0fbc37cc
                           B fault   esp=0fbc37a0 eax=0f5817d8 last=0fbc3ffd
    trace: 1011df80: entry / push ecx / add ecx, 0x30 / lea eax, [esp] / mov dword ptr [esp], ecx
           / push eax / mov ecx, 0x104e1bf8 / call 0x10120290 / pop ecx / ret

Second row, `10228c10` (2,193 B, blocks=25/25, clean=69), blamed state 56:

    COWDIFF TRACESTATE 56  A clean esp=0fbc37d4 eax=0f89638c last=0fbc37cc / B fault esp=0fbc3784
                           eax=0f89638c last=0000005d
    COWDIFF TRACESTATE 56  x87 in top=4, A top=4 st0=63639.154296875 / B top=4 st0=63639.154296875
    trace: 10228c10: entry / push ecx / push esi / push 0xe / push 0 / push 0 / push 0x10229180
           / mov esi, ecx / call 0x10221900 / push 0 / push 0xe / mov ecx, esi / call 0x10221a80
           / lea eax, [esp + 4] / push eax / call 0x100e47a0 / mov eax, [esp+8] / add esp, 4 ...

**Same signature, two rows.** `eax` agrees, the x87 stack agrees, and the only divergence is `esp` sitting
**below** side A (0fbc37d4 vs 0fbc37a0 / 0fbc3784) with side B's last site off-image (a stack address, or
`0000005d`): it walked off the frame and then called nothing. Both entries push a RUN of words and then call
other guest functions that pop them, and both units model the call with `pnxm_cow_frame(...)` +
`pnxm_cow_thiscall(...)` — the pushes become frame slots instead of movements of `pnx_m->esp`, so the callee's
own `ret N` lands the machine somewhere else. The targets are plain `.text`, and `pnxm_cow_frame` /
`pnxm_cow_thiscall` were re-read against the vendor `layout/cow_call.h:158` and `:87` this pass and are
faithful ports including the `edx` slot — so the suspect is named and it is not the target, not an import, and
not the helper.

## Wall rule applied, not dodged

Two attempts in a row on this group added 0 gold (the bar is 20), so the group goes to `notes/WALL.md` with the
evidence and the reopen condition instead of consuming a third guess. `build/wall_machfault243.py` +
`build/wall_machfault243b.py` write the section; **notes/WALL.md now has 7 level-2 groups.**

The reopen condition is specific: the change belongs to **`tools/pnx_mach_gen.py`'s push discipline** (the
generator that renames the vendor `Guest` to `PnxMach`), never to a unit and never to the shim; prove it on the
whole 270-row population, with the 47 machine rows already gold required to stay byte-identical, then re-judge
`build/machine237.json` with `XREFRESH=1`.

**No rule was shipped this pass** (`rule changed: none`), which is the honest outcome: the alternative was a
third guess touching 270 rows for a cell that has produced zero gold twice.

## Drain and numbers

The drain was stopped for the probes (a single-row harness run shares the prover scratch) and restarted
immediately after, now with `build/pool242.json` first: supervisor + workers on
`pool242,pool239,repair238,noanswer,machine237,stale,pool195`, and the two `C:\Strata` image servers were left
alone every time (`build/procscan242.py` matches command lines, not pid files).

Before this pass: **2,387 gold of 8,659** judged on the counted 32-bit judge (pass rate 27.6%, 2,323
control-trusted), native **100.0%** (21,497 / 21,505), x64 0 errors, x86 0 errors, DLL LINKED. The queue moved
gold to **2,405** during the pass — that is drain gain on the pass-242 rows, not a rule, and it is reported as
such.

Instruments added: `build/machtrace243.py` (the cell table + the smallest-first queue), `build/machrun243.py`
(the private-tag trace runner that reads the harness's own run log), `build/wall_machfault243.py`,
`build/wall_machfault243b.py`, `build/fix_machtrace.py`.
