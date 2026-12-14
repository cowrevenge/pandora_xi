# Pass 171 — the callee says what its OBJECT is, so a caller with no object can still hand one over (+8 native)

Class attacked: the refusal in `fill_reg_tail` (:2174), *"the callee takes an object (self) and the caller names
none"*. Nine live census rows sat on it. The arm's instinct is right — *an object we cannot name is not
something to invent* — but it asked the **wrong party**. Whether a value is the object is a fact about the
**callee**, and the callee states it.

## What the callees say, measured before any rule (`build/selfsrc171.py`)

Every instrument gets a known answer first, and here the two answers were read off the lifted text by hand
before the tool existed:

    void cow_fn_101c68e0(Guest* g, uint32_t self)   adapter: cow_fn_101c68e0(g, g->ecx)     -> ecx
    void cow_fn_102bc4c0(Guest* g, uint32_t self)    adapter: const uint32_t self = rd32(sp0 + 4u)  -> a PUSHED WORD

The survey, asserted against those two, found the two vendor conventions answering in two shapes: a **rise**
unit says it inside `cow_fn` (`const uint32_t self = g->ecx;`) and a **conveyor** unit says it in the adapter
(`cow_fn_101c68e0(g, g->ecx)`). Eight of the nine callees name **ecx**; the ninth names the word the caller
pushed at `[esp+0x4]`. All nine sites are bridges.

Then a second survey (`build/selftype171.py`) answered the question that decides the emitted C: what does the
callee *declare* for that parameter, in the header the compiler will check? **Every one of them is a pointer**
— `unsigned char *` eight times and `struct XiTextInputManager *` once — because that is how the station natives
an object, and the installed callee then uses it as a host address (`xi_ld32(self + (112))`). The value we hold
is a guest address in an integer, so the crossing had to be got right or the unit would compile and be wrong.

## The rule (`build/patch_object171.py`, two hunks)

* **`callee_object_is_register_snapshot(callee_entry)`** — module level, so the control interrogates the
  **shipping** predicate. It asks both shapes (the assignment through `callee_param_sources`, which only
  reports the callee's own declared parameter names, and the adapter call at the position the signature
  declares for the object) and accepts only a fullmatch of `g-><one of the seven GPRs>`. A compound right-hand
  side, a load, an unaligned word or an x87 register returns None and the row keeps refusing. It reports WHY,
  which pass 85 established is worth more than a bare refusal.
* **the object arm**, after the caller's own `self`/`this` lookup fails — and only then, so every unit that
  ships today keeps its exact text. Two arms, both reusing machinery that already exists rather than
  re-inventing it:
  - the register arm takes the value from **pass 57A's `_machine_reg_input` hook**, which registers
    `in_<reg>` on THIS caller and refuses if the caller declares or assigns that register anywhere in its
    body. That is the whole safety of the pass, borrowed: the only caller that gains a machine input here is one
    that demonstrably left the register alone between its entry and this call — the same claim an `in_<reg>`
    position already has to satisfy, made by the same code.
  - the frame arm is a cdecl callee whose first pushed word *is* the object. The offset comes from the
    **pass-93 authority** `callee_param_frame_offset` (admits one aligned 32-bit read of `sp0 + N`, nothing
    looser) and the value is the word **this site** pushed, at element `N/4-1` — the reading pass 58 makes for a
    name spelled `arg_0xN`, because the last word pushed is the first argument (vendor `layout/cow_call.h`).
  - then the type: the callee's own declared type from `ptypes` / `callee_param_types`, and if it is a pointer,
    `XI_CAST(T, v)` — the same crossing the station makes for a call argument at `conv_args:5973`, which adds
    the guest base exactly once.

## The defect the control caught, and the lesson it re-teaches

The first release **gained nothing**: every row came back `raised NameError("name '_is_ptr_expr' is not
defined")`. `_is_ptr_expr` is at :4612 — but *inside* the station's single giant `def` that starts near :3892,
so it is invisible to the module-level `fill_reg_tail` where my arm lives. The population arm printed the
exception only because it reports the raised text; the other arms would have called it "still held".

**Reachability is part of a rule.** A helper you cannot call from where the rule sits is not a helper, and
"it exists in the file" is not evidence. The replacement, `_obj171_plain_value`, is deliberately weaker and
honest about it: it says yes only to a plain identifier or an integer literal — the two spellings whose host
type is settled by the declaration that produced them — and a value that is already a boundary macro
(`XI_CAST(` / `XI_PTR(` / `XI_GLOBAL(`) goes over **uncast**, because re-casting a host pointer through
`XI_CAST` would add the base twice, which is exactly the failure that compiles.

Second instrument correction, same shape as the census rule: my population expectation filtered "is anything
else holding this row" against the **stale census string**, so a legitimate ship (`0x10163400`, whose
LITERAL-target clause the station no longer reports) was condemned as EXTRA. The arm now uses the **live**
OFF refusal for that test, and defines EXTRA by the one safety question that matters — *did anything ship that
no callee's text supports* — reporting stale-snapshot rows separately instead of letting them fail the pass.

## Booked

**8 units native**, all through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`CTkTrade_CTkTrade_OnTargetLost` (0x10151bc0), `Gfx_DrawSolidRect2D` (0x10163400),
`pol_viewer_api_slot_11d0_wrapper` (0x1019c580), `pol_viewer_api_slot_11f0_wrapper` (0x1019c5b0),
`FsShortcutConfigMenuSubA_do_YmSePlayBeep` (0x1019d0e0), `FsWordCompletion_SetupActive` (0x101bb740),
`XiTextInputManager_do_read_members` (0x101c6c00), `sqshQuadMeshCalcVertexIndices_logic_small_n` (0x102bc620).
`notes/PASS171_LISTED.csv` is empty; nothing was withdrawn. The registry invariant held (21,190 files == 21,190
records, 0 orphans — the lesson from pass 170's half-lost release).

The emitted lines were READ, not just compiled, because a double base is invisible to the compiler:

    CTkTrade_TradeCancel(XI_CAST(unsigned char *, in_ecx), 0u, &pnx_callee_eax);
    XiTextInputManager_XiTextInputManager_read_members(XI_CAST(struct XiTextInputManager *, in_ecx));
    (sqshQuadMeshCalcVertexIndices_logic_small_c(XI_CAST(unsigned char *, in_esi)), 0u);   // the pushed-word arm

## Control: seven arms, all OK (`build/control_object171.py`)

population 8 gained, `MISSED: none`, `EXTRA / shipped with NO callee statement: none`, one row still held;
attributable — every gained row was refused OFF by the clause itself (OFF = this patch's own hunks reversed in
memory, `build/nativeize_off171.py`, with every marker asserted in ON and absent in OFF); shape — each object
re-proved by the **shipping** helpers (`object from in_ecx proved by callee 0x10151340`, … ,
`object = pushed word at [esp+0x4] proved by callee 0x102bc4c0`), and a non-pointer crossing would have failed
it; predicate — 8 YES on hand-read callees and NO on the pushed-word callee (whose REG answer must be None while
the frame authority says 4), a missing lift, a malformed key and `None`; can-fail — 70 rows outside the family
identical; no-drift — 48 units byte-identical; compile — 8/8 ok at **both** widths.

## Kept refusing, on purpose

**0x102df604** still fails, and not here: its bridge is an indirect one with a **LITERAL** target and that is
raised before the arguments are ever converted, so the object arm is never reached (it is in the separately
measured-dead literal-target family). The arm also refuses anything it cannot type — an expression that is
neither a plain name nor already a boundary macro is refused with the reason, rather than choosing between
adding the base twice and passing an uncast guest address into a pointer.

## Queue after 171

The object clause is now cleared — zero census rows report it (as is the pass-170 clause). Fresh census:
**315 live refused rows** (was 323): 110 `callee not native yet` (re-measured dead: 0 callees render clean,
20 gating callees have no vendor lift), 44 `g->esp`, 41 still inside the `reads/writes machine registers`
wrapper, 25 runtime helper, 20 literal-target bridge, 13 writes `[sp0]`, 11 hand-written model, 9 vendor
helper, 7 not typed, 6 x87, 4 arity/over-supply, 3 no `cow_fn`, 22 other. `panel_91_ready.json` still holds the
single free ship **0x101a1580**. Next in order: (1) the **both-uses kind / overlay-union policy** in
`tools/gen_classes.py` — one gate over the 10 typing rows (KO's five both-use offsets, and the five offsets
dropped as *offset behind a previous member*), priced with the no-drift arm first because it renames members
installed units use; (2) the `arg_0xN` "no pushed word behind it / unaligned" residue inside the machine-registers
wrapper, the biggest un-tried thing in that family and a symbolic-esp question; (3) the modelled-vendor-call lane
for the crossed hand models (`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`); (4) the non-register version of
pass 162's declaration hoist for `0x101a1580`; (5) flags-as-unit-locals for the two remaining fcom rows
`1031e7e6`/`1031ea9e`; (6) the 5-unit rename backlog `build/rename_pending_133.json`; (7) the
`XI_GLOBAL`-always-`uint32_t` fidelity gap before judging.
