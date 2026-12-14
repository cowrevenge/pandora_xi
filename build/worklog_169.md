# Pass 169 - an array local is a pointer by C's own rule, so the call crossing must see its name (+1 native)

Class attacked: the one-row compile holds the standing queue named — `101a1580` (`use of undeclared identifier
dest`) and `102d2840` (array-as-value). The brief's own instruction for a class this small is the one I held
myself to: each must be a gap in an EXISTING rule, not a new idea.

## 0x102d2840 — shipped

The station declares the guest's stack buffer `uint8_t local_58[84];` and then hands it to two callees:

    CD3DXImage_Load(0u, XI_CAST(unsigned char *, 0u), local_58, ...)   <- parameter declared uint32_t
    CD3DXImage_dtor(XI_CAST(unsigned char *, local_58), ...)           <- parameter declared a pointer

clang rejects both at **both widths**: `incompatible pointer to integer conversion passing uint8_t[84]` and
`cast to smaller integer type uint32_t from uint8_t *`. Those are precisely the two pointer-width decisions the
call crossing exists to make — and it cannot see the name, because every set that decides them is built from
pointer locals, pointer parameters, the object, the type map, and a harvest of body declarations that **requires
a star** (:5807). That block's own comment explains why the star harvest is there at all: *"which is how
Mdl_GetEntryTable(arg1_addr, 0u) passed a pointer into a parameter declared uint32_t"*. An array declaration is
the same mistake in the other spelling, because an array name decays to a pointer in every expression C has.

`build/patch_arrayarg169.py`, five hunks:

* **`array_declared_names(text)`** — a module-level helper, so the control can interrogate the **shipping**
  pattern instead of a copy of it. It accepts only a simple `TYPE name[ ... ];` local statement: an initialiser,
  a parameter list, or a declaration that does not end the line is left alone, so a refused row keeps its
  refusal rather than gaining a crossing.
* **two placements**, because the fact is consumed twice. The positional loop (:5871) decides how a *value*
  reaches a parameter and has the two branches that need it (unknown declared type, and a declared integer
  type). `_ptr_arith_to_int` (:8287) is the pass that swaps `XI_CAST` → `XI_PTRP` when a name is the whole
  argument of a boundary macro (:320-322) — it builds its **own** name set, so it needs the name too or the
  second error line survives. That second site is the one an earlier draft of this pass missed, which is why
  it shipped nothing.

## The near-miss that decided the shape of the rule

The first draft did the obvious thing — `_ptr_arg_names.update(array_declared_names(out))` — and the **no-drift
arm caught it reaching into the installed unit 0x10136e60**, whose call passes `args[0]`:

    - CTkSpoolMsg_StoreMsg(..., args[0], args[0], ...)
    + CTkSpoolMsg_StoreMsg(..., (uint32_t)(uintptr_t)(args[0]), (uint32_t)(uintptr_t)(args[0]), ...)

`args[0]` is one **element** of an array — a value — while `args` on its own is the buffer, a pointer. A
substring test on the name cannot tell those apart, so the broad set was wrong even though it released the row
I wanted. The shipped rule keeps its own set and tests the **whole argument** (`_a.strip() in _arr169`);
`_ptr_arith_to_int` is safe by construction because its own pattern already refuses a name followed by a
subscript (`(?!\s*(?:->|\[|::))` at :214). `build/drift169.py` is the instrument that showed it, and it is the
reason the no-drift arm pulls in *installed units that declare an array local* rather than any 40 units.

## Booked

**0x102d2840 `D3DXGetImageInfoFromFileInMemory` — 1 unit native** (`tells=[] x64=ok x86=ok include-ok=True ->
SHIP`). Control `build/control_arrayarg169.py`, seven arms, all OK: population 3 (the two named holds + every
census row whose lift declares an array local), attributable (the row rendered clean **both** ways and OFF
failed the install gate — so the rule, not the station, is what closed it), shape (**2 changed lines, 0 stray**,
both the array name and nothing else), predicate (the shipping helper says YES to `uint8_t local_58[84];` and NO
to a scalar, to an array **with an initialiser**, and to a parameter-list declaration), can-fail (60 rows outside
the family identical), no-drift (47 units byte-identical including the 6 installed array units), compile (ok at
x64 and x86).

## Listed, not forced

* **0x101a1580** — still fails: `dest` is declared inside one block and used in a later one, and clang says
  *did you mean `dst`*. That is the pass-162 family (a use above its declaration) for a **non-register** name:
  my 162 hoist is deliberately limited to the seven GPRs and requires a fingerprint proving *our* rewrite moved
  the use. Nothing here proves that, so it stays a named one-row hold rather than a widened hoist. It is the
  next thing in that lane.
* **0x102e7f5a** — the hand-written entry-selection class (the adapter names 2 of 2 definitions), unchanged by
  this pass.

## Queue after 169

(1) the **both-uses kind** policy in `gen_classes` — 10 rows are waiting on it (KO's five both-use offsets, and
the five overlay offsets `gen_classes` drops as *offset behind a previous member*); (2) the
modelled-vendor-call lane for the four crossed hand models (`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`);
(3) the non-register version of pass 162's declaration hoist, for `0x101a1580`; (4) flags-as-unit-locals for the
two remaining fcom rows; (5) `arg_0xN` has no pushed word behind it (9 rows, a symbolic-esp question); (6) the
5-unit rename backlog; (7) the `XI_GLOBAL`-always-`uint32_t` fidelity gap before judging. Closed, re-measured
today, do not re-take: the dependency lane (0 winnable even after passes 162-168), the 44-row `g->esp` class,
the 22-row literal-target bridge, the 13-row `[sp0]` class.
