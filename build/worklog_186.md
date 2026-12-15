# Pass 186 - Phase 2 measured free, Phase 1's blocker named precisely

Two findings, one revert, and a clear next rule change. Nothing was shipped that makes a verdict worse.

## Phase 2: most raw-address calls convert with NO new rule

The station already has a named-call path; it emits the raw cast `((T (*)(...))(uintptr_t)0xADDR)(...)` only when
the callee is not in the registry **at the moment the unit is rendered**. The registry has grown by thousands of
units since these shipped. Re-rendering a sample of 80 raw-call units through the current station
(`build/regen_raw186.py`): **56 fully convert (70%), 10 partially, 13 unchanged**, 129 raw sites removed vs 41 kept,
and only 1 unit now refuses. Projected over 6,315 raw-call units that is ~4,400 units whose calls become real
calls - the single biggest available movement, and it needs no generator change at all, only regeneration.

## But shipping it now makes verdicts worse, so I held it

Re-shipped a 14-unit batch (`10162f00` plus 13 sample units) through the gate: all classify-clean, x64 ok, x86 ok.
Then the judge: **14/14 became `nocompile / compile_blocked`**, and judged singly they are `error / link_error` -
`107 unresolved externals`, e.g. `Frame_Render_10011a00.obj: unresolved _AppMainLoop_AppendWithSpace, _CApp_get_instance,
_CTkInputCtrl_Loop, ...`.

That is the real constraint, and it explains why these units carry raw calls at all: a raw call needs no link, a named
call makes the callee set a **link dependency**, and the harness's bounded closure (`callee_closure(depth=3, cap=24)`)
cannot satisfy a unit that calls a hundred units. So Phase 2 depends on Phase 1 - with reference stubs no callee body
needs linking, which is exactly what the brief's Phase 1 is for.

I therefore **reverted the 14** (`git checkout src/native notes/native_registry.json types/HAZARDS.csv`; registry
21,280 == units on disk 21,280, orphans 0, `10162f00` back to its 2 raw calls). Twelve of them were `fail` and three
were never judged, so nothing gold was at risk - but `fail -> error` is not progress either, and the board would have
lied about the tree's state.

## Phase 1's blocker, named precisely

`101cc4c0` was the unit that took the stub gate from 10 gold to 9. Judged **alone** (so chunk composition cannot
explain it): with stubs off **gold, blocks 14/14, clean 100**; with stubs on **fail/fault, first mismatch at state 17,
`fault 0/-1073741819`** - side A does not fault, side B does.

The reason is now identified from the generated stub and the vendor lift. Its one callee is `1009ab20`
(`player_actor_get_ground_flags_read_members_helper`) and the stub is:

```c
void player_actor_get_ground_flags_read_members_helper(uint32_t * param_1, uint32_t in_eax, uint32_t * out_eax) {
    Guest *g = pnx_ref_guest;
    g->eax = (uint32_t)in_eax;
    cow_cdecl(g, COW_IMG(0x1009ab20u), 1, (uint32_t)param_1);
    if (out_eax) *out_eax = g->eax;
    return;
}
```

The vendor lift of that same function reads `g->eax`, **`g->ecx`** and **`g->esp`**. The stub supplies only `eax`,
because `ecx` is not in the callee's declared signature - our native body never needed it, so the station never
made it a parameter. The guest, however, would have arrived with the caller's live `ecx` still in place.

**The defect in one sentence: a reference stub is built from OUR prototype, which records what our body consumed,
not what the original consumes.** The authority for what the original consumes is the vendor lift of the callee -
its adapter already marshals exactly the words and registers the original reads (`rd32(g->esp + 0x4u)`, `g->ecx`, ...),
and it is read-only and available.

## Next (pass 187), in order

1. **Widen the callee contract from the vendor lift, not from our body.** For each callee, read the vendor lift's
   adapter to learn which registers and which stack words the ORIGINAL consumes; require the named call to pass them
   (the station already passes caller live locals as `in_<reg>` / `machine_<reg>` / `argN`), and have the stub set
   `g-><reg>` for all of them before `cow_*` into the original. Fail closed: if the caller cannot supply a register the
   original reads, keep linking the real body for that callee rather than shipping a stub that silently zeroes it.
2. Re-run `build/goldcallers185.py`; flip `PNX_REF_STUBS` on only when 10 stays 10.
3. Then release the Phase 2 regeneration in tranches (it is already 70% free), with a full cross-unit compile after
   each batch (the standing lesson from pass 184).
4. Keep the judge queue draining; 9,031 never-judged remain plus 1,511 rows whose bytes changed.

## Numbers this pass

native 21,108 / 21,505 (98.2%) | judged gold 4,881 | pass rate ~39.9% | x64 errors 0, x86 0 (unchanged: no unit
files shipped this pass) | group taken: `pnx_frame x fault` (2,009 units), then Phase 2 raw calls.
