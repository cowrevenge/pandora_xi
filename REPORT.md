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
| units on disk | 3,902 |
| native typed C | 3,843 (59 still carry a guest shape) |
| compiled x64 (0 errors, 0 pointer-width warnings) | 3,881 (21 listed in `build/x64_fails.txt`) |
| compiled x86 | 3,884 (18) |
| judged (gold **and** survived sabotage) | 3,356 of 3,382 gold |
| x64 DLL | LINKED, 3,881 objects, 0 linker errors |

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
