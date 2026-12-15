# Pass 182 - where the unit WRITES [sp0], the slot travels its own frame buffer: +9 native

Class: the 13 rows the census blamed on `writes [sp0], the return address`. The guard was ours, not the vendor's
- `tools/nativeize.py:5119` - and pass 103 had left its reason on record:

    PASS 103: only the WRITE still refuses. Repointing the return is something the original did to the real
    frame; this unit would be writing a parameter copy and the change would be lost rather than recorded, which
    is what the refusal protected.

That reason is true **only while the slot travels the parameter route** (`frame_args[0]`, seeded by the shim with
`rd32(g->esp + 0x0u)`). The emitted unit also owns a real frame buffer - `unsigned char pnx_frame[...]` with
`pnx_sp0` pointing inside it - and that is already the route the accesses below `sp0` use. So pass 103 had
refused the write for a reason that stops applying the moment the write goes to the buffer.

## The rule

Decide once, over the whole text, before any rewrite: if the unit writes `[sp0]` **and no read of `[sp0]`
precedes the first write**, then offset-0 accesses at `sp` take the buffer route
(`xi_st32(pnx_sp0 + (0), v)` / `xi_ld32(...)`); otherwise the refusal stands, sentence unchanged. The condition
is exactly the one that makes the two routes consistent: a read that comes first needs the entry word - the
return address the caller left - which a zeroed buffer cannot give, and those units stay listed. Where the buffer
route is taken, the write is recorded and a later read sees it, which is what the guest did.

The pre-scan uses the station's own `find_accesses` and `_frame_addr`, so the classification is the same one the
rewrite makes, and `PNX_SP0_182_DEBUG=1` prints the write line, the first read line and the verdict per row.

## What the control says - `build/control_sp0buffer182.py`, seven arms, PASS

OFF is `git show HEAD:tools/nativeize.py` imported as a second module (HEAD is pass 181), so OFF is the pre-pass
station by construction.

    population   10 GAIN / 3 same / 0 worse of 13
    predicate    the three rows that read [sp0] before writing it STILL carry the refusal sentence -
                 10317730 (write line 22, read line 1), 10327b03 (29/23), 103280f5 (34/22)
    shape        the write became a buffer access (`xi_st32(pnx_sp0 + (0), ...)`) and NOT an assignment to the
                 shim parameter (`arg_0x0 =` absent), one hazard each, classify-clean with comments blanked
    no-drift     40 installed units byte-identical and none gained the route's hazard
    can-fail     16 rows outside the family identical in flag and sentence
    compile      9 gate-clean (x64 ok, x86 ok, no tells); 1 WITHDRAWN by the gate

Released 9 units: `10019530`, `10071dc0`, `10095610`, `100eb040`, `1015af60`, `10204660`, `10274020`,
`102bc760`, `102e2293`. Units on disk **21,224** == registry **21,224**, no orphans; `types/HAZARDS.csv` +126
rows. The full build (the board, run before this commit) is the cross-caller check.

## The row the gate withdrew is a DIFFERENT class, and it is now priced

`101d6850` renders but fails to compile:

    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);      error: expression is not assignable

That is not this pass's route - it is a store through a typed member with the crossing cast left on the TARGET,
and `fix_cast_lvalue` exists precisely to move it. Reading its pattern explains the miss: it matches
`(uint32_t)(uintptr_t)X->field_0xNNN =` but these lines wrap the member in parentheses,
`(uint32_t)(uintptr_t)(self->field_0x5c)`, which the pattern does not allow. `types/fields.csv` says
`menu_roomlist` 0x5c and 0x60 are `kind=int`, so the right output is to drop the crossing entirely - an integer
field needs no crossing at all. And the no-drift position is unusually strong: **zero installed units contain
that pattern** (`build/price_castlvalue_182.py` walks all 21,224), so widening the pattern cannot move anything
already shipped. That is the next pass.

## What I measured before choosing, and closed

I first went for the bigger block - the 31 `arg_0xN has no pushed word behind it` rows - on the hypothesis that
pass 172's verdict ("the memset-to-zero pnx_frame cannot represent words above sp0") applied to the wrong route,
since the station does carry words above `sp0` via `frame_args`. `build/measure_frameword182b.py` tested it
against the caller's own `COW_CONTRACT stack_args`, with the arithmetic written down (call pushes the return
address; the site pushed P words; so callee `[esp+M]` is this unit's `[sp0 + (M-4-4P)]`). **The hypothesis
failed**: in 9 of the 10 parseable rows the needed word is at `[sp0]` itself - the return-address slot - which is
outside the window the caller declares, and the station's own `callee_param_frame_offset` has **no proof** of the
offset for any of them (the `M` comes from our own `arg_0xN` naming, not from a statement the callee makes). So
that class needs a shim/contract decision, not a rule, and it stays listed with these numbers attached. I also
found my first measurement asked the wrong question ('does the caller read that word') and replaced it with the
one that matters ('does the caller declare it').

## Next

(1) `fix_cast_lvalue`: allow a parenthesised target, and honour `kind=int` by dropping the crossing (1 known row,
`101d6850`, zero installed units affected). (2) the comment-marker lane for `101a1580`. (3) the adapter-body
crossing for the five adapter-inline hand models (`build/patch_handentry173.py`). (4) the vendor-only helpers
`cow_call_ime_get_context_at` / `cow_call_net_clock_tick_at_top` (11 rows) - a crossing decision, since a native
unit may not call a `cow_call_*` helper at all. (5) list uncorroborated far offsets in `UNKNOWN.csv`. (6) the
5-unit rename backlog.
