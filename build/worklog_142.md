## Pass 142 - the bridge surplus bound stopped refusing headers it could actually answer (+13 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +13 units.**

### The class

After pass 141, 11 rows advanced only to the next named blocker:

```
an indirect bridge with a LITERAL target (COW_IMG(0x1025b6e0u)) survived: the site disagrees with
the callee by more than the over-supply bound, so this is a mis-read of the pushes
```

Pass 112 already owns that question: `bridge_surplus_ceiling(hdr)` reads the callee's **own** declared
parameter names and returns the highest pushed word the callee could possibly read, so a surplus beyond it is
proof the site was mis-parsed. `build/litbridge_142.py` measured who could use it: of the 36 rows in this class
whose callee header can be read, **6** got a ceiling and **30** were refused for one reason -

```python
if n_plain and positions:
    return None, 'mixes %d plain parameter(s) with %s, so which pushed word each parameter reads
                  is not determined by the declaration'
```

### Why the refusal was over-cautious

The ceiling is not asking **which** word each parameter reads. It is asking the **highest** word that could be
read, and the two spellings answer that independently, from this file's own contract:

- a plain positional parameter consumes the **next** word in order, so it can reach at most word `n_plain`;
- an `arg_0xN` parameter resolves to the **absolute** `pushed[N/4 - 1]`.

So `ceiling = max(n_plain, max(off/4))` is the smallest bound consistent with the declaration - no mapping
needed, and nothing is invented. A genuinely undetermined case (an offset that isn't a word position, or no
header at all) still returns `(None, reason)`. `PNX_BRIDGE_MIXED_CEIL=0` restores the refusal word for word.

Result: **36 of 36** now answer (was 6), and the literal-target class fell **36 → 20** in the census - the 20
that remain are cases where the surplus exceeds even this bound, which is exactly what the bound is for.

### Proof (`build/control_mixedceil_142.py`)

| arm | result |
| :-- | :-- |
| predicate | the arithmetic is right (`arg_0x20,arg1` → 8, `arg1,arg2,arg_0x10` → 4, `arg_0x8,arg_0xc` → 3) and the bound **still refuses 104** headers elsewhere in the tree, so it did not become a rubber stamp |
| attributable | **12 of 13** released units ship only with the rule; **1 (`100293f0`) is a FREE ship** and is credited to the pass, not the rule |
| nodrift | **0 of 70** sampled installed units change render, and **0** judged-gold among them |
| positive control | 3 of 4 released rows **do** differ between the two switch states - the drift comparison can see a change, so its zero means something |
| compile | all 13 passed the release gate at x64 **and** x86 |

### The instrument lied once, and I caught it before believing it

My first `attributable` arm printed `ship ONLY with the rule: 0 ... every released unit is a unit the rule
moved`. Both numbers cannot be true. It drove `build/install_127.py`, which **skips rows already installed** -
and I had just installed these 13 - so it rendered nothing, found no free ships, and declared success over an
empty sample. Two fixes, both worth keeping as rules: gate **in process** (`transpile` + classify + compile at
both widths) instead of re-entering the release path for an A/B; and make the arm **refuse to report success on
nothing** - if the ON arm ships zero too, it must print `INCONCLUSIVE`, not a clean pass. That is the same
failure as a `name[:0]` bucket key: an arm that cannot fail is worse than no arm.

### Released (13 units)

`10004060 10011a00 1007d9c0 100c63d0 10127c00 10184c90 10184fe0 10185ca0 10284430 102af920 102cc930 102d1d30`
(12 by this rule) plus `100293f0` (free, census drift). 3,694 fresh `HAZARDS.csv` rows.

Five rows the panel called "ready" were **withdrawn at the gate** - `10074380`, `100cff40`, `100ef4c0`,
`101a1580`, `102d2840` - four of them the known compile-gate defects from pass 140. That is the standing fact
about the panel restated: its ready list is **classify-only**, so the release gate, not the panel, is the
authority on what ships.

### Choice made without asking, and why

I extended the ceiling rather than raising `OVERSUPPLY_MAX`. Raising the cap would let a *mis-read* site pass
by brute force for every callee; answering the mixed case keeps the bound **per callee and evidence-based** -
each ceiling comes from that callee's own header, and a surplus beyond it still refuses the row. The vendor
stays read only, and the smaller honest number (13, one of them free) is the one booked.
