# Pass 203 - the shim's entry name collided with the unit's own name (84 rows could never be judged)

Repo D:\Projects\Working\cowrevenge\pandora_xi. Phase 3, off the pass-202 instrument's second label: the
`arity` rows (92 of 21,280) where the shim's call and the unit's declaration differ in LENGTH, not order. Pass
202 deliberately kept the two labels apart; this one turned out to be a single mechanism too.

## The cause, read off the two texts rather than inferred

`build/arity203.py` dumped, for each arity row, which parameter names the call omits; `build/aritycause203.py`
then asked whether the shim also DEFINES the unit's function name. **84 of 92 are that one cause**, and none of
them is gold:

```
1002ac60   unit defines   LookAt_8KzObjectFPfP6KzElemi(pnx_entry, self, arg1, ... 28 params)
           shim  defines  void LookAt_8KzObjectFPfP6KzElemi(Guest* g)      <- the adapter calls THIS one
```

The shim's entry is named `orig_fn`, the vendor lift's own function name (tools/nativeize.py:4835), because the
vendor adapter block we emit into the shim calls it by exactly that name. Usually the lift's function is
`cow_lift_<entry>` and our unit is named from the oracle, so the two differ. But when the lift names its function
after the symbol and there is no oracle name to take, the naming path derives the SAME string - and the judge's
translation unit then holds two definitions of one name with two signatures. That is C2084 / C2197 'too many
arguments': 4 of these rows are filed `nocompile` and 87 of the 92 have never reached a verdict at all.

## The rule, and why it renames OUR side

`build/patch_namecollide203.py`, at the naming site (after the `fn_` fallback, inside the block that finalises
`fname`): if the unit's chosen name equals `orig_fn`, suffix ours with `_native`. The vendor's entry keeps the
name the vendor used, so the adapter text stays byte-identical and the shim's `Guest*` function is the only
definition of `orig_fn`. Fail closed by shape - it fires only on equality - and `PNX_NAMECOLLIDE203=0` restores
today's naming word for word. The header, stem, registry record and every caller follow via the release's caller
closure, which the full build then proves.

Seven arms (`build/control_namecollide203.py`), gated IN PROCESS, OFF from `git show HEAD:tools/nativeize.py` as
a second module:

| arm | result |
| :-- | :-- |
| population | 60/60 collision rows: collision removed, 0 still colliding |
| attributable | 40/40 reproduce the collision with the rule OFF |
| shape | 30 rows: 0 bodies changed (the rule renames, it does not rewrite) |
| predicate | a non-colliding row keeps its name; switch-off text equals HEAD |
| can-fail | 0 of 150 outside rows moved |
| no-drift | **0 gold rows in the collision set**; 0 of 120 gold rows moved |
| compile | 30/30 at x64 and x86 |

## What the rename taught the release path (two fixes, both found only by the FULL BUILD)

Released 164 rows (84 asked + 80 the caller closure pulled in), then `x64 fail 41 / x86 fail 41` - all
`'Idle_11YmGeneraterFP6YmElem_100496f0.h' file not found`-style failures. The per-unit gate cannot see this and
neither could the closure, for two separate reasons:

1. **A stale caller calls the OLD name.** After a rename the current name is no longer in the callee's name set,
   so a name-only lookup misses exactly the rows that need fixing. `build/callers202.py` and the release now also
   match the callee's **HEAD** registry name/header as aliases, and match the caller's
   `#include "..._<entry>.h"` line **by entry** (the entry never changes even when the name does). With those
   aliases the name set went 82 -> 246 and the caller set 82 -> 122; re-releasing them took failures 41 -> 3.
2. **A frozen caller makes a rename unsafe.** Two of the three remaining failures were rows the station REFUSES
   (`callee 0x100496f0 reads/writes machine registers`), so they could not be re-rendered and kept pointing at
   the header the rename removed. I withheld the rename for that one owner (`1004e8d0`) rather than break the
   tree: its unit/header and its registry record are restored from HEAD, so it returns to the pre-203 state it
   was already in (the judge-side C2084 it had before) - no regression - and the rename lands when the
   machine-register lane makes its callers renderable. Recorded in `notes/BLOCKED.csv`.

The standing rule this establishes: **a rename is only admissible when every installed caller of that row can
still be rendered**; a frozen caller vetoes it. Same philosophy as pass 199's guard, now with a mechanism (the
closure) that makes it safe when callers *can* render.

## Also in this pass

The standing drain kept running between releases and is the biggest lever on the goal's number: judged gold went
409 -> 484 (trusted 473) with 1,593 rows judged on the counted judge, entirely from pool order, no rule.

## State and next

Whole-tree build expected back to the single known error (`102ef619`, the frame-word lane, in
`notes/BLOCKED.csv`). Next: restart the standing drain, then the `in_df` sub-family in the arity group (flag
inputs a native unit cannot carry - an ASK, not a rule), then the `pnx_frame x fault` cell's own cause, which the
shim-order fix did not unblock.
