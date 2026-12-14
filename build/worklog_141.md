## Pass 141 - the bridge arity guard was comparing two different vocabularies (+13 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +13 units.**

### Where I looked first, and what it killed

Before taking another compile-gate leftover I mapped the **dependency lane** properly
(`build/depmap_141.py`), because 309 rows on the board blame "bridge target not native yet" and that number is
only meaningful if you separate *waiting* from *dead*. For every target the census names it asks three things:
is it installed, does it have a vendor lift, or is there no lift at all.

| target state | targets | row-blockers |
| :-- | --: | --: |
| installed (so the row is blocked by something else) | 152 | 209 |
| liftable (install the callee and the row may run) | 31 | 63 |
| **dead - no vendor lift exists** | 20 | **75** |

Two findings worth recording before any rule:

- **The single biggest lane blocker is dead, not slow.** `0x1006adb0` alone gates 43 rows and has **no vendor
  lift**; with the vendor read only, it needs an external-call wrapper - a subsystem, not a rule. `0x100fc3b0`
  and `0x102bc88e` are the same. That is why "install the callees" is not the cheap win it looks like.
- **152 targets are already installed** and rows still wait on them. That is not staleness - those sentences
  are *arity* and *tail-call* complaints about an installed callee. So the lane's real content is rule gaps
  around callees we already have, and `0x10312031` (13 rows) plus the bridge-arity family was the largest.

### The defect

The pass-94 guard authorises a bridge to drop surplus pushed words only when the callee's **own header** agrees
with the registry counter `declared`:

```python
_keep94  = declared - len(head)
_plain94 = [p for p in _hdr94 if not (p.startswith(('in_','machine_','out_')) or p == 'pnx_entry')]
... or len(_plain94) != declared  ->  'bridge target 0xX declares 4 input(s), the bridge hands 5'
```

But `declared` is `len(entry_arg) + self + n_plain + n_stack`, and for a **block-entry** target `entry_arg` is
the harness `pnx_entry` parameter that the callee declares as its first parameter. The header side **filtered
that name out**. Two vocabularies, off by exactly one parameter, so every bridge to a block-entry callee was
refused for bookkeeping rather than for the mis-read the cap exists to catch. The comment above the filter even
states the reason it excluded it - "the block-entry selector are not ours to hand" - which is true about
*handing* it and false about *counting* it: `head` already carries it and `declared` already counts it.

`tools/nativeize.py`, behind `PNX_BRIDGE_ENTRY_ALIGN` (default on; `=0` restores the old filter word for word).
Nothing about the emitted call changes - the same words are passed and the same trim is computed; only the
evidence test that authorises the trim became apples-to-apples.

### Proof (`build/control_bridgeentry_141.py`, six arms)

| arm | result |
| :-- | :-- |
| population | 48 live rows carry the sentence; **24** are released by aligning `pnx_entry`; 24 still fail it |
| attributable | with the switch OFF the station ships **0** of them and reproduces the **pre-pass sentence**; ON ships **13**; **0 free ships**, so every unit credited here is a unit the rule moved |
| shape | OFF refuses the whole row, so there is no line-level diff to inspect - the change is confined to the guard that authorises the bridge |
| predicate | asked of the shipping arithmetic: **29 yes / 24 no**. It can still refuse, and those 24 stay listed with the same sentence |
| nodrift | **0 of 60** installed units that call a block-entry callee change their render, and **0** of them now refuse, so no installed verdict is invalidated |
| compile | 13 released rows ok at x64 **and** x86 |

Two things that would have made this look better than it is, and what I did instead:

1. The 24 rows the guard releases are **not** 24 units: 11 of them advance only to the **next** named blocker
   (`an indirect bridge with a LITERAL target ... the site disagrees with the callee by more than the
   over-supply bound` - the 34-row class still open, now with their target names attached: `0x1025b6e0`,
   `0x10312031`, `0x102364e0`, `0x10243ff0`, `0x102d0ed0`). I shipped the 13 and left the 11 refused with the
   cause named, rather than counting the guard's release as a ship.
2. The nodrift arm also reported **8 sampled units whose fresh render differs from the file on disk**. Those are
   *not* this rule - both switch states agree - so I did not stop at the reassuring number: `build/drift_detail_141.py`
   shows they are newer text (an extra `#include` for a callee that became native since they were installed, and
   a dropped bare `return;`) and **none of them now refuses**. A regression would have shown up as a refusal.

The no-drift scan also taught a tooling lesson worth keeping: asking 20,995 installed files against 152
individual name regexes blew the 300 s shell cap. One compiled alternation fixed it.

### Still-open vocabulary gap, named not guessed

The 24 rows the predicate refuses share a shape: `header-plain` is exactly **3 more** than `declared`
(`declared=2 header-plain=5`, `declared=4 header-plain=7`, `declared=6 header-plain=9`). That is a *different*
mismatch from the one this pass fixed - there the callee declares more plain parameters than the registry counts,
so the call is short rather than long. It should be its own rule with its own evidence test, and it is next in
the queue behind the literal-target bridges.

### Released (13 units)

`10004d80 10029450 10039830 100a0b60 100fd8d0 1010a200 10155dc0 101c3db0 101c3de0 101c3e10 101c3f40 101d0c40
101e2880` - all classify-clean, x64 ok, x86 ok, include-check ok. 283 fresh `HAZARDS.csv` rows.

### Choice made without asking, and why

I fixed the guard rather than widening the registry counters to match the header, because the header is the
callee's own declaration - the thing we already treat as authority in passes 91/94/112 - while `n_plain` /
`n_stack` are readings of a call site. Aligning to the reading would have let a mis-parsed site pass an
equality test. The vendor stays read only and the number stays honest.
