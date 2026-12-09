# The float rule

PLAN.md makes this a prerequisite: *"Write down what 'equal' means for float results before mass
output."* It is written here, before any unit was rewritten, and the judge enforces exactly this.

## Why it is not just `==`

The original is 32-bit and does its arithmetic on **x87**: 80-bit registers, rounded to the field
width only when a value is stored, and rounded by the **FPU control word**, which the judge fuzzes
(`--pin-st fcw=...`, `cowdiff.c:2801`). A 64-bit build uses **SSE**: no control word, and a `float`
local is 32 bits end to end. D3D8 additionally puts the FPU into single precision unless the device
was created with `FPU_PRESERVE`. So the two sides can legitimately differ in the last mantissa bits
unless we say which differences are allowed.

The vendor's own judge already splits this into two grades, and we keep its split:

| grade | what it compares | where |
| :-- | :-- | :-- |
| contract | value, with **two NaNs treated as equal whatever their payload bits** - "which operand's payload survives an SSE operation is the host compiler's register choice" | `cowdiff.c:4153-4159` |
| exact | `st0` bits and the x87 `top` | `cowdiff.c:4027` |

`layout/x87.h` carries the rest of the contract: the **form** of the second operand survives
(`fmul [m]` is not `fmul st(n)`), and when both operands are NaN x87 returns the **first source**
operand quieted, which is not reproducible by reordering a C expression - so the additions name the
rule explicitly there.

## The rule for native units

1. **Keep intermediates in `double`, round only at a store.** A native unit holds a float computation
   in `double` and narrows to `float32` exactly where the original had a store to a float field or an
   explicit rounding instruction (`fst`, `fstp`, `fist`). That reproduces "80-bit stack, rounded at
   the store" without needing x87. Narrowing early is the bug class this rule exists to prevent.
2. **The store is the contract; the register stack is not.** We compare the value written to the
   field and the return value. We do **not** compare an x87 stack depth or `top` in native code - a
   native unit has no stack to have. A unit is judged on: return value, dirty memory (per store), and
   the call log.
3. **NaN payloads are forgiven, NaN-ness is not.** Two quiet NaNs are equal. A NaN where the other
   side has a number is a failure. Comparisons compare the **predicate** (and an unordered compare is
   evaluated with x87 semantics, i.e. both-NaN takes the `jp` arm).
4. **fcw-invariance is a gate, not a tolerance.** A native unit may ship only if its float results are
   identical under every control word the judge plants (`0x007F`, `0x027F`, and the ones a seed names
   via `--pin-st`). If a result moves when the control word moves, the unit depends on extended
   precision that will not exist on x64 - it is **listed**, not shipped, and the vendor lift stays as
   the reference. This is the honest way to catch the `0x102d9502` class early instead of discovering
   it in the judge months later.
5. **No x87-only instructions are modelled by luck.** `ficom/fist/fstp` with a non-float destination,
   `fscale`, `fprem`, and the x87 transcendental forms need an explicit model; a unit that needs them
   is refused by the transpiler and listed with the opcode named. (Measured before this rule was
   written, in the disassembly: the `x87_not_modelled` refusal classes are the same wall.)
6. **Float fields are typed `float`, never `uint32_t`.** `rdf32`/`rdf64` sites decide this; 218 float
   fields are already in `types/fields.csv`. A float stored through an integer-typed field is a
   pointer-width-adjacent hazard and goes in `HAZARDS.csv`.

## What the native judge actually does about it

`tools/judge_native.py` runs each side over the same input world, then for every float field written
compares **after** rounding both to the field's width, applies rule 3, and requires rule 4 by running
the unit under each control word the judge plants. Verdicts land in `build/judge/verdicts.json`;
`tools/build.py` prints `judged` as its own number, separate from `compiled`.

## Known measured basis

`src/lifted` contains 54,059 `rdf32` and 1,413 `rdf64` call sites over 21,505 units, so this is not a
corner case: any mass rewrite hits it immediately. Two units in the vendor are the cautionary tales
cited in its own notes: `0x102d9502` (float fidelity, x87 vs the translator) and `0x102d2440`
(an x87 chain whose stored `edx` disagreed) - both were openers, not quick fixes.
