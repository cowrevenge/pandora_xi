# REPORT

The three numbers the goal insists on keeping separate, plus what is typed and what is listed.
Everything here is produced by a tool in `tools/` on the current tree - nothing is remembered.

Run them with:

```
python tools/build.py --link      # native / compiled x64 / compiled x86 / judged / dll_linked
python tools/nativeize.py --all   # rewrite what it can, list the rest with a reason
python tools/mine_fields.py       # types/fields.csv
python tools/gen_classes.py       # types/classes.h, types/check32.c, types/UNKNOWN.csv
```

## Where the tree stands

| number | meaning | how it is measured |
|---|---|---|
| units on disk | native typed-C files in `src/native` | `tools/build.py` |
| native typed C | no `Guest*`, no `rd*/wr*`, no `sp0`, no `g->`, no `COW_IMG`, no guest call helper | `classify()` in `tools/build.py` |
| compiled x64 | compiles with **zero errors and zero pointer-width warnings**, the family promoted to errors | `compile_unit(path,'x64')` with `PTRW_AS_ERROR` |
| compiled x86 | the same source as 32-bit (the target where a game address is a real pointer) | `compile_unit(path,'x86')` |
| judged | proven equal to the ORIGINAL by the vendor's own prover, **and survived sabotage** | `tools/judge_native.py` + `build/judge/verified.json` |
| dll_linked | the x64 DLL links from those objects with 0 linker errors | `build/link_only.py` |

### Measured on the current tree

| number | value |
|---|---|
| units on disk | 4,777 |
| native typed C | 4,652 (125 still carry a guest shape) |
| compiled x64 (0 errors, 0 pointer-width warnings) | 4,756 (21 listed in `build/x64_fails.txt`) |
| compiled x86 | 4,759 (18) |
| judged (gold **and** survived sabotage) | 3,773 of 3,799 gold |
| x64 DLL | LINKED, 4,756 objects, 0 linker errors |

This pass took three classes that blocked the most units: the mid-function **block entries**
(3,487 rows - rise's `COW_BLOCK_ENTRY` switch is now translated, including the cases that restore
callee-saved registers and the cases that re-point `self`, which go through `XI_CAST` and are logged
to `types/HAZARDS.csv`), the **non-const machine bindings** (4,075 rows - rise writes
`uint32_t self = g->ecx;` without `const`, and the binding regexes required it), and
**literal scaled indices** (~900 rows - Ghidra's `base + 4u * (uint32_t)(1)` is a constant offset once
`const_int` folds the integer cast). It also fixed the four x64 defects those releases exposed:
a register write whose value is a pointer, a void callee used as a value, callee argument types not
honoured on the bridge path, and locals the lift used without declaring.

A fifth class was found by measuring my own gate: an `assignment to a cast` refusal added for 14
units was filing 8,061. The lines it named were guest **frame-to-frame copies** that the frame pass
had rendered as `... = ...` instead of a store, and they sit inside rise's one-statement-per-line
block-entry cases, so the fix had to match at statement level - `xi_st32(slot, xi_ld32(slot))`, the
house style the tree already uses. That gate now refuses nothing it cannot name, and the rows moved
to the gates that actually describe them (bridge targets not native yet, `COW_IMG` globals, x87).

## Pass: generated bridge calls (the class blocking the most, by blast radius)

`build/block_radius.py` ranks classes by the units blocked BEHIND them, not the bucket size, because
a root cause that ten units wait on blocks eleven. That put generated bridge calls first. Taking it
needed four fixes, each found by measuring rather than guessing:

| defect | how it was found |
|---|---|
| the matcher counted the bridge's forwarded `ecx/edx/eax` slots as arguments, so a native callee with **no** parameters failed the count | `build/why_bridge_survives.py` printed the callee's registry signature next to the call site |
| a bridge that **pushes** arguments was dropped in silence | `build/bridge_shapes.py` grouped the real shapes: `npush=1u` with `(const CowU32[]){ g->esi }` and `cleanup=4u` |
| `split_args` tracked parentheses but not braces, so a two-word array literal became two arguments | the patch's own known-answer control failed (2 of 3 shapes matched) |
| the matcher required the vendor's `CowU32`, but **our own earlier pass** had already rewritten it to `uint32_t` | `build/probe_bridge_text.py` printed the text the matcher is actually offered |

and the two x64 defects that class then exposed:

| defect | symptom |
|---|---|
| `arg_types` was built with `rsplit(' ', 1)[0]`, which **loses the star** of `uint32_t *param_2` | 45 units: 'incompatible integer to pointer conversion passing uint32_t to uint32_t *' - every caller skipped the address conversion for a pointer parameter |
| a rewritten bridge call dropped its `;` (the span ends past `)` and the code then skipped `out[e]`) | 13 units: 'expected ; after expression' |

x64 failures went 87 -> 15 across those two, and the opaque 3,470-row `guest plumbing` bucket is now
attributed to named causes.

## Pass: `COW_IMG` used as a VALUE (the biggest root cause: 1,526 units)

The vendor defines `COW_IMG(va)` as `((CowAddr)((uint32_t)(va) + RD))` (layout/cow.h:31) — a
guest-address-to-host-address **boundary**. `deref()` already handled it as the base of a load or
store; what refused these units was `COW_IMG` appearing as a VALUE (compared, stored, forwarded). In
a native unit a guest address is an integer until it crosses a boundary macro, so the value form is
simply the address, and `COW_ADDR_LIFT_<hex>` becomes that literal (the suffix-equals-address
convention is proven over all 48,900 defines). Only a plain hex literal or a `COW_ADDR_LIFT_` name is
converted; anything else stays and keeps the unit refused, because then we do not know what address it
names. Each conversion is logged to `types/HAZARDS.csv`.

**+643 native units in one step** (3,980 -> 4,623), and it cost almost nothing at the x64 gate: 16
failures before, 16 after — the long tail of individually broken units, not a new class of error.
This is what the goal's ordering buys: `build/block_radius.py` ranks by the units blocked BEHIND a
cause, and this cause was sitting at the root of most of the tree.

## Pass: the x87 model (the largest root cause, 1,239 units)

The census (`build/x87_census.py`) turned a scary bucket into two calls: `fr(g, x)` 12,621 times and
`fpush(g, v)` 1,265 times, both defined in `runtime/guest.h:199-217` and touching only `g->fcw`,
`g->st[]`, `g->top`. Rule 2 of `docs/FLOAT_RULE.md` already said the register stack is not the
contract for a native unit - the store and the return value are - so the unit keeps an ordinary local
stack and the shim seeds it and copies it back:

```
fr(g, x)      -> xi_fr(pnx_fcw, x)                     (the vendor's PC=00 single-precision rule)
fpush(g, v)   -> xi_fpush(pnx_st, pnx_top, v)
g->top        -> (*pnx_top)                            (already a pointer: the shim owns it)
```

The model is **proved against the vendor**, not assumed: `build/x87_equivalence.c` compiles my helpers
next to transcriptions of `runtime/guest.h` and requires bit-identical results for four control words
(including the `0x007F` / `0x027F` the judge plants) and push/pop order from every starting `top`.

It also closed a class of bug I had been shipping: `xi_native.h` is the only header a native unit
includes by right, and it was **missing five helpers the lifts still name** (`cow_f2bits`, `cow_bits2f`,
`cow_bits2d`, `cow_i64`, `cow_i64d`) and `math.h`, which the float code needs. They are transcribed
from `layout/cow_rise.h` rather than re-derived, so we cannot disagree with the side we are judged
against, and the block is guarded by a real sentinel - `#ifndef cow_f2bits` guards nothing, because a
function definition defines no macro. `rdf80`/`wrf80` is refused by name per rule 5 (there is no
80-bit long double on this target), and a lift's tail-jump `return;` in a non-void function now claims
`eax` **and logs that it is a claim**, so the judge decides instead of us hiding it.

**Honest state:** `compiled` moved 4,612 -> 4,756 and `judged` 3,726 -> **3,773** (gold 3,799).

The x87 rows were initially filed `nocompile / compile_blocked` by the prover, and the fresh evidence
(`build/prover_stdout.py`, which prints the log the prover named but could not attribute) showed it was
**our bug, not the prover's**:

```
judge_tree\xi_native.h(192): error C2084: function 'uint32_t cow_f2bits(double)' already has a body
```

Every judge shim includes the vendor's `layout/cow_rise.h` before our unit, and that header already
defines those five helpers. My `#ifndef XI_NATIVE_BIT_HELPERS` sentinel could not see them - **a
function definition defines no macro** - so MSVC saw two bodies and the prover gave up on the row. It
was standing down behind the vendor's own include guard (`COW_LAYOUT_RISE_H`) that fixed it, the same
device this file already uses for `cow_mulu`. Verified with a known-answer control: a row that was gold
comes back gold, and the x87 rows now return real verdicts instead of `nocompile`.

That collision was live for every unit the moment I added the helpers, which is why the re-queue was
`NO_ANSWER` only (`nocompile`/`error`/`timeout` - the vendor's own phrase is "the machinery did not
answer"), never a gold: a proved unit cannot be downgraded by a re-ask.

Still open on this class: the x87 rows that judge now report `fail / st0` - a genuine float-fidelity
disagreement on the compared register, which is the next thing to work, not a tooling problem. The
remaining `nocompile`/`error` rows are in `notes/NOT_SHIPPED.csv` with their reasons.

## Pass: identifying the unit's own function, and STEP1 output 4

`split_body`, the signature read and `orig_fn` all hard-coded `cow_(fn|lift)_[0-9a-f]+`, so 298 units
that name their function after the real symbol (`void OnKeyDown_9CTkDrawMessageWindow(Guest* g)`) were
refused as having no body at all. The function is now identified by what it *is* - the definition
taking `Guest *g` first, outside the adapter block, that is not one of the vendor's helpers - with the
known prefixes still preferred and **ambiguity refused rather than guessed**.

`tools/gen_fixups.py` produces `types/FIXUPS.csv` (goal step 5, the pointers that come from file
bytes): it takes the literal image addresses our native units hand to the boundary macros, reads the
4 bytes the PE actually carries at each one, and keeps only what is proven - 1,247 rows, **27 of them
pointers whose stored word points back into the image** (those are the ones a 64-bit load must repair),
94 that are plainly integers, and 1,126 listed as `unknown` with `action=NOT-IN-FILE` because the
packed image carries no bytes there. Unknowns are listed, never guessed, and a vendor name is attached
only where a define's value is exactly that address.

`judged` is never folded into `compiled`. A unit can compile and not be proved; it cannot be
counted as proved unless the poisoned build fails.

## Typing (STEP1)

| thing | count | source |
|---|---|---|
| field facts | 4,847 over 428 classes | `types/fields.csv`, mined from the vendor's own units (read only) |
| kinds | 2,947 int / 1,245 conflict / 339 float / 316 pointer | decided by **use**, not by opcode |
| structs emitted | 428 in `types/classes.h` | real pointer types, padding, `#pragma pack` |
| layout assertions | one `_Static_assert` per emitted member in `types/check32.c` | `offsetof` always; `sizeof` only where PS2 DWARF covers the layout |
| unknowns listed, not guessed | 1,619 rows in `types/UNKNOWN.csv` | per-field, with the reason it was omitted |

`conflict` means the same offset is used as an address *and* as a value. Those stay untyped until
the evidence says which it is - shipping them as `void *` is how `XiSkeletonActor.field_0x840` once
went out typed as a pointer that another unit XORed.

A field typed `pointer` requires an observed **4-byte** access; otherwise the claim is dropped to the
width we actually saw, with the reason recorded. PS2 DWARF and the Ashita SDK are **priors**: a name
is only used when class, offset, width and kind all agree, and Ashita is carried as a scored
candidate column, never as a name.

## What is still refused, and why (the next levers, largest first)

From `build/native_refusals.csv`, which every unit that was not rewritten lands in with a reason:

1. **guest call left after rewrite** (~6,800) - the unit still calls a `cow_bridge_*` / register
   helper because its **callee is not native yet**. This is a fixed point, not a bug: real-call
   rewriting for the register helpers (`cow_thiscall`/`cow_fastcall`/`cow_call_regs`) with arguments
   mapped through `notes/native_registry.json` is the lever.
2. **mid-function block entries** (~3,487) - `COW_BLOCK_ENTRY`: the unit can be entered at several
   addresses, which needs a block switch in the native function and a block parameter in the shim.
3. **uses the guest frame after the bindings** (~1,338) - frame uses the buffer pass does not cover.
4. **x87 helpers** (~664) - refused on purpose until `docs/FLOAT_RULE.md`'s model is implemented; a
   float stack modelled by luck is worse than no unit.
5. **reads g-> outside the bindings** (~584), **ambiguous this** (~453).

## Honest caveats

- `judged` counts only rows that are **still shipped**: a verdict for a unit the generator withdrew
  is dropped before it can inflate the number.
- A small number of gold rows have never survived the sabotage control, so they are excluded from
  `judged` and stay listed; the control, not the prover, is what publishes a number.
- The `check32.c` layouts are **evidence about the 32-bit original**, not the product layout. The
  product is the x64 DLL; see `docs/GOAL_VS_THEIRS.md`.
- `XI_PTR` / `XI_CAST` / `XI_GLOBAL` inside a native unit are transition debt by construction, and
  every use is logged to `types/HAZARDS.csv`.
