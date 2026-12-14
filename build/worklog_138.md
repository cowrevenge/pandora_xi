## Pass 138 — the last two labels priced to zero, so neither becomes a guessed rule

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass. Judged gold **4,852**, unchanged. Classes typed
**462 / 514**.

Two classes were left after pass 137, each with a plausible cheap fix. This pass tested both against the real
code, and both come back as "not a rule yet" - which is the result that stops a future pass from shipping a lie.

### 1. The 16 `rt_call_indirect` rows have no call contract to hoist

Pass 130 settled the direction: a body that still calls `rt_call_indirect(g, target)` is still making a guest
call, so it is not native typed C, and the clean units are clean because their guest calls were hoisted into the
judge shim. The tempting patch is a `pnx_call_indirect` helper - but a call through a helper that takes an
untyped target and returns nothing has no argument types and no outputs, so hoisting it would move the call out
of the classifier's sight and into a place the judge cannot see either: exactly the failure mode the tree calls
"a unit that LOOKS native typed C and is not".

So the question was asked per row first (`build/indirect_targets_138.py`, reading the vendor lift and resolving
each target against the registry and the import table):

```
target kinds across all sites: {'computed': 19, '?': 3}
rows whose EVERY target is installed-native: []
rows with at least one computed target:  all 16
```

Not one target is a literal that resolves to a callee we ship. They are `target`, `rd32(vtable + 0x1cu)`,
`rd32(COW_IMG(0x103cc4a4u))` - an IAT slot read, computed at run time. So the class needs one of two things
before a rule exists: the callees installed *and* the target expression provably constant, or an explicit
indirect-call contract (arity, types, outputs) agreed per site - which is a judge-model decision, in the same
family as the `rt_cpuid` and ID-bit asks already put to the user. It is not a rewriter patch, and the 16 rows
stay refused saying `rt_call_indirect`.

### 2. The 6 ambiguous-entry hand models really are ambiguous

The candidate rule was structural, not a name heuristic: **the entry is the definition the adapter calls that no
other definition in the file calls** - helpers are called by the entry, the entry is not. `build/entrygraph_138.py`
computed exactly that, printing the definitions, who calls whom, and the remaining candidates:

```
101b3f70  AMBIGUOUS  defs=2  adapter-calls=cow_ime_owner_hwnd,cow_ime_query_composition   called-by-sibling=-
102d8019  AMBIGUOUS  defs=4  adapter-calls=cow_vector3_cross_component,cow_vector3_dot_product,...  called-by-sibling=-
102e7f5a  AMBIGUOUS  defs=2  adapter-calls=cow_orient_trig_group,cow_group_address_or_null called-by-sibling=-
...
price of the structural-entry rule: 0 rows release, 6 stay ambiguous, 0 have no candidate
```

In four of the six, **no definition calls another at all** - the model is a set of sibling helpers that the
adapter calls directly, so nothing in the file marks one as the entry. Picking `cow_orient_trig_group` over
`cow_group_address_or_null` would be a name guess dressed as a rule. Against the tree's own standard - unknowns
are listed, never guessed - they stay refused, and pass 137's sentence now names the definitions so the listing
is the diagnosis.

An instrument bug worth keeping: my first run reported "0 rows decline with an ambiguous entry", because I
filtered the census on the sentence pass 137 introduced while `build/live_refusals_91.csv` is the snapshot from
pass 135. A probe that greps a label must know which generation of labels its input carries - it now falls back
to the rows the worklog names and says so out loud.

### Queue, unchanged in size and now fully explained

```
 58  g->esp beyond a push or a slot        needs the esp-as-a-value redesign
119  callee not native yet                 downstream of the classes below (measured pass 136: 0 of 34 ship)
 34  indirect bridge, LITERAL target
 25  guest plumbing                         16 rt_call_indirect (no contract, this pass) + 9 rt_cpuid (judge model)
 22  tail call leaves undeclared register outputs
 17  bridge input-count mismatch
 16  no cow_fn body                         7 import calls / 6 ambiguous entries (this pass) / 3 ordinary path
 13  writes [sp0], the return address
 12  same bytes, different widths           the anonymous-union question (next)
```

Next is the union: it is the last class in the list whose fix is a rule we own rather than a decision we need
from the judge or the user.
