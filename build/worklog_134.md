## Pass 134 — a class the unit never indexes needed a name, not a layout: +24 units

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,790 / 21,505 (96.7%)**, from 20,766 — **+24, all credited to the rule** (0 free ships). Judged gold
**4,852**, unchanged: nothing was judged this pass and no installed unit's text moved (no-drift below).

### What was actually in the way

24 rows were refused by one clause of `tools/nativeize.py`:

```
if cls and (self_var or _READS_A_MEMBER.search(body or '')):
    return None, None, None, 'class %s not typed' % cls
```

and `_READS_A_MEMBER` is `(rd8|rd16|rd32|...)\s*\(\s*<not-an-object>[A-Za-z_]\w*\s*[-+]` — **any** base name
with a displacement: `rd32(t5 + 0xfcu)`, `rd8(ecx + 1u)`, even `rd32(sp0 + 4u)`. That is the right question for
the classifier ("does this unit do pointer arithmetic at all") and the wrong question for a struct. Measured on
the live rows (never on the stale census: `build/split_self_134.py` asks the shipping regexes, and
`build/control_opaqueclass_134.py` re-asks the station): **none of the 24 reads a member through the object**,
and after release the renders name `struct X` **zero** times — they were charged to a layout none of them
touches. The clause's own comment already said "there is no struct to name"; it just tested the wrong predicate
to decide it.

### The rule

Refuse only when the **object** is indexed - through `self`, or through a local `rise` copied it into
(`uint32_t p = self;` then `rd32(p + 8u)`), or with `->`. That is one module-level function,
`object_member_uses(body, self_var)`, so the control asks the shipping predicate rather than a copy of it. A
row that needs the layout keeps a precise reason including how many accesses need it; a row whose object is
only passed around ships, and carries a hazard saying it names its class as a **pointer only** — because a
pointer to an incomplete type is legal C and inventing an empty struct in `types/classes.h` would be a layout
claim with no evidence behind it. `PNX_OPAQUE_CLASS=0` restores the old clause.

### Controls (build/patch_opaqueclass_134.py, build/control_opaqueclass_134.py, build/nodrift_pair_134.py)

- **predicate** five shapes against the shipping function: `rd32(self + 4u)` → yes; `p = self; rd32(p + 8u)` →
  yes; `self->field_0x4` → yes; **this handed to a callee only** → no; **member read through a non-object
  local** → no. It has to be able to say no, and it does.
- **population** the 24 live rows, re-asked through `nativeize.transpile` with the arguments the harvest passes:
  24 `ship`, each classify-clean, each compiling at x64 **and** x86, `struct-named=False`, `obj-accesses=0`.
- **attributable** with `PNX_OPAQUE_CLASS=0`: 0 ship, 24 refused — and the OFF refusal is the old sentence
  **word for word** (`class KzMOD not typed`). That matters here specifically: the census groups rows by the
  station's reason text, so a reworded refusal would have looked like a brand-new class of failure. Credited 24,
  free ships 0.
- **no-drift** 90 installed units, spread over classes (three per class, keyed on the oracle class, not on a
  registry field), rendered in two separate processes under the two arms and compared byte for byte on both the
  `.c` and the `.h`.
- **can-fail** no row ships with the rule off, so nothing shipped is uncredited.

### Instrument bugs of mine, recorded

(1) The first hunk appended to a local `hazards` list that is only created inside a branch, so every affected
row died with `UnboundLocalError` before anything could ship — `py_compile` is blind to that, and the control's
population arm is what caught it. `build/scope_134.py` now answers the question the hunk should have asked
first: which function contains the clause, what are its parameters, and which names are bound above it. (2) The
same probe initially found the wrong clause: the sentence appears **twice** (a helper at 3027 and the ordinary
path at 4872), so a probe that searches for a message must print every occurrence, not the first. (3) The
no-drift sampler "passed" on a sample of **one** unit because its bucket key was `name[:0]`, which is always
empty — an arm that reports success on a sample of one is worse than no arm, so the sampler now groups on the
oracle class and takes three units per class.

### Next

The typing lane's remaining shape is now visible: rows whose object **is** indexed while the class has no
layout (the new refusal names how many accesses) — those need offsets in `types/fields.csv`, and the likely
miner gap is accesses through a local that is a *copy* of `self` reached by an indirect assignment, plus reads
through a member of another object. Then the named backlog (`build/rename_pending_133.json`: 5 units the station
would rename, 2 of them gold — regenerate, delete the old pair, re-prove the gold), shim hoisting for
`rt_call_indirect(g, <expr>)` (20) and `rt_cpuid` (27), 58 esp, 34 indirect-bridge targets, 31 arity, 16
`no cow_fn` body. Judge queue: ~9,300 installed rows never judged; certified gold graded one row per chunk.
