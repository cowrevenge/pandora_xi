# Pass 172 — the station could not see the vendor's own spelling of an indirect call (+15 native)

Class attacked: the 16 census rows refused with *"runtime helper rt_call_indirect (the guest model, not our
code)"*. The cause is a wiring gap, not a missing capability — and it is a gap this file has been bitten by
before.

## What was actually wrong

The station rewrites a guest call when `find_call_sites` **sees** it (:9078), and that function walks a tuple of
helper **names**: the `cow_*` family. `rt_call_indirect` was not in it, so the site was never seen, **no cause was
recorded**, and the gate at :8025 refused the unit by name — the same failure that hid `cow_fastcall` /
`cow_call_regs` until pass 8, and the one `build/attribute_plan_87.py` documents for the orphaned residue.

What the helper is, read from the vendor rather than assumed:

    void rt_call_indirect(Guest* g, uint32_t target)            vendor/runtime/runtime.c
    {  ... GuestFn fn = rt_lookup_any(target); if (fn) { fn(g); } ...  }

It carries **nothing but the target**: no pushed words and no named register values, because the guest had those
in registers. So the only thing that can travel through a C call is the target itself — which is exactly the
situation pass 82 already solved for a computed target, and the renderer already has the sanctioned answer.

## The rule (`build/patch_rtcall172.py`, four hunks)

* **`REG_HELPER_FALLBACK`** gains the name, so the renderer can plan it. Deliberately **not** added to
  `VTABLE_HELPERS`: that tuple also drives the sweep at :1086, and adding it there would move behaviour this
  pass has not measured.
* **`raw_helper_plan`**: for this helper, a site carrying values is not the shape → `None` (the unit keeps
  today's refusal). With nothing to pass it returns `([], [])`, and the renderer emits the pass-82 form —
  a call through a function pointer — with the hazard that says what did not travel, the same compromise the
  tree already accepted for a non-native constant address (pass 34) and an indirect bridge (pass 80):

      ((uint32_t (*)(void))(uintptr_t)(target))();

* **`call_site_indirect_plan`**: admit a **two**-argument site whose target the **shipping** predicate
  (`call_through_target`) can name as a value this unit owns — a vtable slot, an image word, or a name the body
  DECLARES. It refuses a literal target (the literal path owns constants), anything still carrying guest
  plumbing, the wrong arity, and a unit still carrying the vendor's `REGS_DECL/LOAD/STORE` scaffold. It does
  **not** defer to pass 49, for the reason the function's own comment gives: the deferral stands down when
  pass 49 claims the site, and pass 49 sweeps `VTABLE_HELPERS` — the `cow_*` family — so for this spelling it
  never had a turn. Deferring to a path that never ran is how a site is orphaned with the helper still in the body.
* **`find_call_sites`** walks the name.

## Three bugs in my own control, each caught by an arm — the instrument, not the rule

1. **shape** counted `rt_call_indirect` as a surviving tell when the only occurrences were in **comments**
   (`* Preserve both compared registers. rt_call_indirect has already left…`). `classify()` blanks comments; my
   test did not. Fixed: blank comments before searching.
2. **shape** then found *zero* function-pointer calls while the line was plainly there, because I matched
   `uint32_t (*(` and the emitted text is `uint32_t (*)(void)` — the star is **after** the paren. Third pass in
   a row where a pattern I wrote from memory contradicted the text in front of me: **print the real line before
   pattern-guessing it.**
3. **population** condemned five legitimate ships as EXTRA because it asked the shipping predicate against the
   **raw vendor text**. By the time the rule sees a site, another pass has already rewritten
   `rd32(COW_IMG(0x103cc4ec))` into `XI_GLOBAL(uint32_t, 0x103cc4ec)`, so the raw-text plumbing test calls it
   unprovable. And a unit can hold a second site that belongs to a *different* pass: `0x102d8f9b` is a
   `jmp dword ptr [0x103cc4ec]` thunk whose other block the tail-jump machinery renders away. The proof is
   therefore per **emitted** call — every function-pointer call in the unit must be named by a hazard claim —
   which is the direction that cannot be fooled.

The **compile** arm also earned something: `0x10260880` came back `use of undeclared identifier 'REGS_DECL'` at
both widths. That is the vendor's register-save scaffold around an indirect call (`REGS_DECL; … REGS_LOAD;
REGS_STORE;`, vendor/runtime/guest.h:145-157), which this file has no rule for. Rather than ship a unit the
release gate withdraws, the rule now refuses a site in a unit that still carries it — asked against the **live**
text, so a scaffold another pass already rendered does not block the row.

## Booked

**15 units native**, all through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`1006cc40`, `1006cc50` (both `CMoProcessor_*`), `100964d0`, `101185c0` (`CTkMenuCtrlData_*`), `10118f30`,
`1013f0d0` (`CTkLoot_*`), `1025cb00`, `10285870`, `102cd450`, `102d6280`, `102d715f`, `102d7d49`, `102d8a7c`,
`102d8f9b` (`D3DXQuaternionLn`), `102d902c`. `notes/PASS172_LISTED.csv` is empty; the registry invariant held
(21,205 files == 21,205 records, 0 orphans).

## Control: seven arms, all OK (`build/control_rtcall172.py`)

population 15 gained, `MISSED: none`, `EXTRA / shipped without a claim or with a tell left: none`, one row still
held; attributable — every gained row refused OFF by the helper itself (OFF = this patch's four hunks reversed in
memory, `build/nativeize_off172.py`, markers asserted in ON and absent in OFF); shape — no tell after comment
stripping, one function-pointer call, one hazard claim per row; predicate — YES on `['g','target']` where the
body declares it, and NO on an undeclared name, a third argument, a literal, `rd32(g->eax)`, a missing target, an
empty target, and **the same good site in a body carrying the `REGS_` scaffold**; can-fail — 70 rows outside the
family identical; no-drift — 59 units byte-identical; compile — 15/15 ok at x64 and x86.

## Lane closed with evidence, so nobody re-opens it

The **32-row `arg_0xN has no pushed word behind it`** family is **not** a rule today. `build/esp172.py` located
11 of them (the callee's `[sp0+N]` maps to a computable caller-frame offset using the caller's own
`g->esp = sp0 - D` statement, extending pass 78's tail reading to a call that pushed). Then `build/esp2_172.py`
applied the condition that makes it a statement rather than an assumption — the native unit's `pnx_frame` is
`memset` to zero, so the word must be one the caller itself reads or writes — and **all 11 want a word the caller
never touches**: it sits above `sp0`, in the caller's own incoming-argument area, i.e. state that belongs to
this unit's caller and has no representation in the model. The remaining 21 are 18 unaligned reads and 3
ambiguous esp. That is the **shim-frame snapshot** question (the same lane as the 44 `g->esp` rows), not a naming
rule, and it should not be attacked by hand again until that decision is taken.

## Queue after 172

Fresh census: **300 live refused rows** (was 315). The `rt_call_indirect` family is down to the **one** row the
rule refuses on the vendor scaffold (`0x10260880`). Remaining: 109 `callee not native yet` (re-measured dead),
44 `g->esp` + 32 `no pushed word` (both the shim-frame lane, now priced — do not hand-attack), 20
literal-target bridge, 14 hand-written model (the `cow_call_ime_*` / `cow_call_net_clock_tick_at_top` wrappers —
the **modelled-vendor-call lane**, now the biggest un-tried single mechanism with a known list), 13 writes
`[sp0]`, 9 `rt_cpuid` (the EFLAGS/CPUID contract), 9 still inside the machine-registers wrapper, 9 vendor helper,
7 not typed (the **both-uses / overlay layout policy** in `tools/gen_classes.py`), 4 arity, 3 with an undeclared
register, 3 x87, 3 no `cow_fn` body, 20 other. `panel_91_ready.json` now holds **two** free ships:
**0x1015dd50** (new) and **0x101a1580**. Next in order: (1) the modelled-vendor-call lane for the crossed hand
models; (2) the both-uses kind / overlay-union policy in `gen_classes` (price the no-drift arm FIRST, it renames
members installed units use); (3) the non-register version of the pass-162 declaration hoist for `0x101a1580`;
(4) the rename backlog; (5) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.
