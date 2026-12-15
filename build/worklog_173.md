# Pass 173 — two lanes priced and closed with evidence; two free ships; no rule shipped at zero gains

Standing rule that governed this pass: **never ship a rule that gains 0** — it either releases rows or the
candidate stays listed. Pass 173 investigated the two lanes the pass-172 census pointed at, found both to be
decisions rather than naming rules, and shipped **no change to `tools/nativeize.py`** (verified: the file is
byte-identical to HEAD). It booked **two** units from the census READY list and turned two guesses into measurements.

## Booked

**0x1015dd50 and 0x10007860 — 2 units native**, both released through the station's own gate
(`tells=[] x64=ok x86=ok include-ok=True -> SHIP`). Both were in `panel_91_ready.json`, so these are free ships
the station already rendered clean, not gains to credit to a rule. Registry invariant held:
**21,207 files == 21,207 records, 0 orphans**.

**0x101a1580 — LISTED, not shipped.** It is also in READY, and it failed the release gate exactly where pass 169
predicted: `use of undeclared identifier 'dest'` — declared in one block, used in a later one. That produces a
**correction to how READY is read**: the panel's READY means *classify-clean*, not *compile-clean*, so a READY
entry is a candidate for the gate, never a ship. Two rows went in, one came out.

## Lane A — the hand-written models that die on a vendor call wrapper (4 rows): a semantic decision, not a rule

`0x101b40d0`, `0x101b4140`, `0x101b41f0` refuse with `call to undeclared function 'cow_call_ime_get_context_at'`
and `0x100dc210` with `'cow_call_net_clock_tick_at_top'`. Read the wrappers from the vendor instead of assuming
they are thin:

    CowU32 cow_call_ime_get_context_at(CowAddr hwnd, CowAddr retaddr, CowU32 eax_in)
    {   return guest_call_at(COW_IMG(COW_ADDR_IME_GET_CONTEXT_THUNK), 1u,
                             &(uint32_t){ (uint32_t)hwnd }, retaddr, eax_in); }   vendor layout/calls.c

That is a call into a **one-instruction guest thunk** (an `ImmGetContext` / `timeGetTime` jmp to an import), and
the call carries a **return address** the thunk's `ret` pops and an `eax` the callee reads. A C call cannot
deliver a return address in a stack word, so making this native means deciding which import the thunk jumps to,
what its `ret N` is, and what happens to the popped word — a fidelity decision about the shim, with **no
precedent in this tree** (no installed unit calls `cow_call_*` today). The vendor comment even records that the
return-address word is *what cowdiff compares byte for byte*. That is a decision to take deliberately with the
judge in view, not a pattern to add at 4 rows. Priced, left closed.

## Lane B — the `which one is the entry` family (6 rows): not entry selection at all

I wrote the rule I believed: the adapter's `rt_return(g, VAR, ...)` names the value the entry hands back, so the
entry is the definition whose call assigned `VAR` in the same statement. Built as
`build/patch_handentry173.py`, applied, and tested against the six rows.

Two bugs of mine came out of the test (both worth keeping): the patch block was not a raw string, so `\b` was
swallowed as a literal backspace and the rule silently matched nothing (the trap is on record and I still walked
into it), and the first filter asked its two conditions **separately** — `= name(` and, somewhere in the adapter,
`TYPE var =` — so every definition passed the global test. Tightened to one statement pattern, it settled
**0x101b3f70**, whose real shape is:

    const uint32_t hwnd = cow_ime_owner_hwnd(owner_addr);
    const uint32_t eax  = cow_ime_query_composition(hwnd, scratch, owner_addr);
    rt_return(g, eax, 0);

and 0x101b3f70 then moved on to its genuine next blocker (a `COW_IMG` tell surviving the crossing).

The other **five still refused**, and reading their adapters says why the family label was wrong. For
`0x102d7c47` the six definitions are `cow_102d7c47_fcw_of` and five math helpers — **all helpers, none is the
entry**: the entry's model is written **inline in the adapter**, with `g->ebp`, `rd32`, `wr32`, `wrf32`, `g->c2`
and `g->df ? -4 : 4` doing the work. Same for `0x102d8019`, `0x102d8161`, `0x102da1d8`, `0x102e7f5a` (their
`rt_return(g, g->eax, ...)` returns a register the adapter itself wrote, and no called definition passes `g`).

So this is not the entry-selection lane; it is the **crossing applied to the adapter body** — a bigger lane than
the region-only crossing that pass 167 extended. Per the standing rule I reverted rather than ship a rule with
zero releases. The patch is kept at `build/patch_handentry173.py`: it is correct, it is narrow (it runs only
where the existing narrowing already gave up), and when the adapter-body lane is taken this will already have
settled 0x101b3f70 on the way.

## Also closed, from pass 172, so it is not re-opened

The 32-row `arg_0xN has no pushed word behind it` family is not a rule today: 18 want an unaligned word, 3 have
an ambiguous esp, and all 11 locatable ones want a word **above `sp0`** in the caller's own incoming-argument
area — state belonging to this unit's caller, which the native model's `memset`-to-zero `pnx_frame` cannot
represent (`build/esp172.py`, `build/esp2_172.py`). Same lane as the 44 `g->esp` rows: a shim-frame snapshot
decision, not naming.

## Queue after 173

Fresh census: **299 live refused rows** — 108 `callee not native yet` (measured dead), 44 `g->esp` and 32 `no pushed word` (the shim-frame lane, priced this pass and the last), 21 other, 20 literal-target bridge, 14 hand-written (the five adapter-inline models + the four vendor-wrapper rows + 5 crossing-tell/typing), 13 writes `[sp0]`, 9 each in the machine-registers wrapper / `rt_cpuid` / vendor helper, 7 `not typed`, 4 arity, 3 undeclared-register, 3 x87, 3 no `cow_fn`. READY holds 0x101a1580 (the gate-withdrawn `dest` row). The un-tried candidates, in the order I will take them: (1) the **crossing of the adapter
body** for the five adapter-inline hand models (the rule for the easy half is already written and tested);
(2) the both-uses kind / **overlay-union policy** in `tools/gen_classes.py` (7 `not typed` rows behind it; price
the no-drift arm FIRST, it renames members installed units use); (3) the non-register version of the pass-162
declaration hoist, which would release `0x101a1580` (it is READY and fails only that); (4) the 3 undeclared-
register rows; (5) the 5-unit rename backlog; (6) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.
Left closed with evidence: the dependency lane, `g->esp`, no-pushed-word, literal-target bridge, writes-`[sp0]`,
`rt_cpuid`, and now the vendor-call-wrapper lane.

