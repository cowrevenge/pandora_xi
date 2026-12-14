## Pass 148 - a float member under a bitwise operator is read as its bit pattern (+1 native, and a latent class retired)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +1 unit.**

### The class

Pass 140 found `10074380` failing x64 with

```
invalid operands to binary expression ('uint32_t' and 'float')
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & (self->field_0x10)) != edx)
```

and called it a typing question. It was not, and pass 140 also measured why the obvious fix was wrong: **239**
emitted members are typed `float` while `kinds_seen` records integer use of the same bytes, yet **0** live rows
refused on those pairs and **0** installed units put a float member in an integer operator. Re-typing 239 class
members (and re-rendering their installed units) for one unit would have been a layout claim bought with a
compiler error.

The evidence was already filed: that member's `kinds_seen` is
`float|addr|arith(&+)|load:rd32|rdf32|carried`. The machine held **four bytes in a register** and both readings
were views of them. C cannot AND a float — a conversion would change the value — so on the line where the code
ANDs it, the code wanted the **pattern**.

### The rule

Wrap only that view, at the use site:

```c
& (self->field_0x10)   ->   & (cow_f2bits(self->field_0x10))
```

I did **not** add a `xi_bits32` helper. `src/native/include/xi_native.h:291` already has `cow_f2bits`, copied
from the vendor, narrowing to float then `memcpy`-ing to `uint32_t` — the same function the judged side uses, so
a new helper would have been a second source of truth for one fact. `float → double → float` is exact, so
passing our `float` member to it is faithful. Gated `PNX_FLOAT_BITS=0` restores the old behaviour word for word.

### The defect my own control caught, before it shipped

My first version tested for a bitwise operator in a ±24-character window around the access. The render came back
with

```c
eax = (cow_f2bits(self->field_0x8));      // no bitwise operator on this line
```

because the line **above** contained a `&`. That window is a different claim: it would also wrap a genuine float
use sitting next to an integer one. I scoped the test to the **enclosing line**, and the arm then showed exactly
what it should — `field_0x8` has 4 lines in the render, 2 wrapped (the two `& 0x7fu` comparisons) and **2 left as
the float view**, including that plain assignment.

Fixing my own instrument twice in one pass (the line-scoping, then a repair script after my patch script's
escaping wrote a literal newline where a newline *character* was wanted — the same family of escaping trouble
that has bitten this project four times now, so the inserted code uses `chr(10)` and the patch script was made
authoritative and re-verified by a `--revert` / re-apply round trip: 48 insertions, nothing else).

### Proof (`build/control_floatbits_148.py`, `build/floatdrift_148.py`)

| arm | result |
| :-- | :-- |
| predicate | shipping render, `10074380`: 3 wraps, all on lines carrying a bitwise operator; switch OFF → **0** wraps; non-bitwise float uses left alone |
| attributable | in-process gate (classify + compile x64 **and** x86): `10074380` ships **only** with the rule; the other four compile-gate rows stay refused (different defects, as priced in pass 147); **0 free ships** |
| population | **76** classes have a float member, **469** such members, **1207** installed units belong to them |
| no-drift | 160 of those 1207 re-rendered both ways: **0** move, **0** judged gold |
| compile | the release gate compiled the shipped unit at x64 and x86 |

One honesty note on the drift arm: my first version joined the layout (keyed by `norm(class)`) against the raw
`src/native/<Class>/` directory names and so "verified" **21** units instead of the real **1207**. It reported
the answer I wanted from a sample 57× too small. `build/floatdrift_148.py` joins on `norm()` and is the number
quoted above.

### Booked

`10074380` (`XiSkeletonActor_fn_10074380`) — 1 unit, attributable, 4 fresh `HAZARDS.csv` rows. The latent
239-member class is now retired honestly: the layout was never wrong, the **use site** needed to say which of
the two views it wanted, and the remaining members need no change until a line actually applies an integer
operator to them.

### Choice, and why

I kept the rule line-scoped and pattern-only rather than also wrapping comparisons like `!= (self->field_0x8)`,
even though the machine compared bits there too: those lines happen to contain a bitwise operator elsewhere, so
they are wrapped today, but I did not widen the test to `!=`/`<` on its own, because a float comparison is
sometimes genuinely a value comparison in the lifted code. That is a second rule with its own evidence, not a
free extension of this one. The 32-bit judge is the referee on the semantics, and the hazard records every
wrapped access on the unit.
