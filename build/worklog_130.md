## Pass 130 - why the `rt_call_indirect` class is not a rename

### The tempting rule, and the fact that kills it

Twenty rows are refused for one uniform statement:

```c
rt_call_indirect(g, target);          /* vendor: void rt_call_indirect(Guest* g, uint32_t target) */
```

The obvious fix was to cross it to a native spelling - define `xi_call_indirect(g, target)` in
`src/native/include/xi_native.h` (the file the classifier already treats as ours, the pass-121 pattern) and rewrite
the site. Put to the **shipping classifier**, with otherwise identical bodies:

| call form in the unit body | classify |
| :--- | :--- |
| `rt_call_indirect(g, target)` | `Guest*` |
| `xi_call_indirect(g, target)` | `Guest*` |
| `cow_call_indirect(g, target)` | `Guest*`, **guest call** |
| `cow_thiscall(g, target, a0, 0u)` | `Guest*`, **guest call** |
| `cow_call_regs(g, target, ...)` | `Guest*`, **guest call** |
| a bare function-pointer call | `Guest*` |

The `Guest*` tell there is my probe declaring `Guest *g` in the signature; the signal is the **`guest call`**
column and the tolerance list that drives it (`r'...|\bcow_call_regs|\bcow_call_va'`). The point it forces: a unit
body that still makes a guest call is **not** native typed C, and the classifier is right to say so. The installed
units that call `cow_thiscall` cleanly do so because in those units the guest call was **hoisted into the judge
shim** - the generated unit's own header says so: *"The marshalling lives in the judge shim, not here."*

So the 20 rows are not missing a name; they are missing the **hoisting path**. Direct call sites are lifted out of
the body into the shim; an indirect `rt_call_indirect(g, target)` site is not, so it stays in the body and every
renaming of it is still a guest call in a native unit. A rename that dodged the classifier would be the worst
kind of win - a unit that counts as native while still carrying the guest model.

### What the next pass should actually do

Extend the shim-hoisting path to cover `rt_call_indirect(g, <expr>)` sites: the shim declares the call (the target
expression evaluated in guest terms), the unit keeps the observable effect it had (`g->eax` afterwards, and the
stack discipline `rt_call_indirect` itself performs). The authority to ask is already in the tree - the same place
that turns a `cow_thiscall` site into a shim call - and the control is the same seven arms, with no-drift over
installed gold being the one that matters, because a shim change touches every judged row.

`rt_cpuid` (27 rows) is the same shape of problem on the x87/CPUID side and is listed in the disassembly project
as an open judge-model question, so it waits for the same kind of hoisting, not a helper.

### Banked state

Everything from the window is committed and pushed: passes 125-129 (judge-tree tag collision, the copied-but-not
compiled link closure, registry candidates, the fixed point that was one hop short, the `self ==` rebind guard,
and the refutation of the pass-126 regression with the rule's own switch). Board: **native 20,747 / 21,505
(96.5%)**, **judged gold 4,852 (22.6%)**, x64 errors 0, pointer-width 0, x86 errors 0, DLL linked
(21,965 objects). Store: 12,152 rows judged, 4,880 gold / 4,861 certified; `error` 71 and `nocompile` 35 remain.
