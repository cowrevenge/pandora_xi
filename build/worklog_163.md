## Pass 163 - a callee that declares the control word and reads it gets its caller's own `pnx_fcw` (+4 native)

**The class.** Fifteen live-census rows carried the sentence

```
callee 0x10311c6c reads/writes machine registers (n_in 0, n_outs 1): the callee declares
pnx_st, pnx_top, pnx_fcw, out_edx and callee reads x87 state we do not model
(pnx_fcw declared uint32_t, and it reads it)
```

`build/fcwclass_163.py` priced it before I wrote anything: all fifteen call **the same callee**,
`0x10311c6c`, and - the fact that made this mine to fix - **all fifteen callers are already on the
x87 path** (`X87_USE` fires on their own bodies), so each one already owns a `pnx_fcw` parameter that
the shim seeds from `g->fcw`. The value was sitting right there.

**The finding: the file answers this question twice, and one spelling has no answer.**

- `nativeize.py:2115` handles the **`in_fcw`** spelling and already does the right thing:
  `if reg == 'fcw' and caller_fcw:` it passes the literal text `pnx_fcw`, gated on the type the
  callee *declares*, with the reasoning written into the file - *"in_fcw is the control word the
  CALLER had - the callee reads it into a global store, so a constant would be a guess - and
  x87_state says this unit carries one, seeded by the shim from g->fcw"*.
- `nativeize.py:2262` handles the **`pnx_fcw`** spelling and offers only `0u`, and only when the
  callee's own unit *proves it never reads* the word. If the callee reads it, the row is refused at
  `:2267`.

The callee headers this tree writes for the newer units spell the slot `pnx_fcw`, not `in_fcw` - so
the same physical fact (the callee consumes the control word) was served with the caller's real word
in one spelling and with a constant or a refusal in the other. `0x10311c6c` is one of the five units
pass 158 released, and it reads `pnx_fcw`, which is why this family surfaced only after it became a
native callee.

**The rule.** Add the missing arm, keeping every guard that is already there:

```python
if (pn == 'pnx_fcw' and caller_fcw and _ty.strip() and not _ty.rstrip().endswith('*')):
    vals.append('pnx_fcw')
```

- it sits **below** the proved-unused arm, so a callee that never reads the word keeps the `0u` text
  it ships with today - no installed unit is touched;
- it requires the callee's **own header** to declare the slot as a **value**. A pointer means the
  callee *writes* it, which is the question the scratch-local arm above answers;
- it requires `caller_fcw` - this unit is on the x87 path and therefore carries the word. Anything
  else keeps refusing with the same sentence, so the census still shows the rows that need more.

The claim is a hazard: *it declares the control word by value (uint32_t) and reads it, and this unit
is on the x87 path, so the word passed is the one the shim seeded from `g->fcw` (the machine has one
control word, so the callee sees the control word its caller had)*.

**Seven arms, all pass** (`build/control_fcw163.py` -> `build/control_fcw163.json`); OFF is this
patch's own hunk reversed in memory and imported as a second module.

- **population** 15, all named.
- **attributable** gained 4 - `10188e00`, `10189120` (XiZone), `102750b0`, `102f2c9b` (free);
  free 0; held 11. **Every OFF refusal names the clause this arm removes** (`off rows whose refusal
  does not name the clause: []`), which is the test that the population really is this mechanism.
- **shape** prints the emitted call, which is the whole claim:
  `t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);` - the x87
  slots go to scratch locals (their arm is untouched) and the control word now comes from the unit.
- **predicate** asks the shipping predicates on a row that has **both** shapes in one body:
  `10311c6c` (declared `uint32_t`, not proved unused) is arm-admissible, while `10017100` (declared
  `uint32_t`, **proved unused**) must still be served by the `0u` arm above it - so the arm can say
  NO - and the caller's own header is checked to actually name `pnx_fcw`. pass=True.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: **0 had text moved**. Two were reported as differing and are not
  drift (`build/drift163.py` separates the kinds): today's station *refuses* them
  (`101c77b0`, `10037dd0`, both on this very clause) while the rule renders them. They were installed
  before that refusal existed, `install_127` skips installed rows, so nothing is silently rewritten -
  the rule re-enables rows the station had stopped emitting.
- **compile** 4/4 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**What the eleven held rows are held by now - and it is no longer this class.** This is the useful
side of the pass: with the fcw clause removed, each row reports its *next* blocker
(`build/held163.py`), and they are different mechanisms, not eleven jobs:

| cause | rows |
| :-- | :-- |
| `callee parameter arg_0xa/arg_0xc has no pushed word behind it` | `1004a980 1027ddb0 102beba8 102dd629` |
| `not native yet` (dependency lane) | `10057fb0 100cbde0` |
| `offset 0x34139/0x3413a not typed on KO` (typing a class) | `10169b40 1016a990` |
| `callee parameter eax_in/arg2 is neither a register slot we model nor a call argument` | `1004e8d0 1011c080` |
| `vendor helper call (not modelled)` on `cow_fmul_m` (the x87 table again, pass 158's family) | `1016e930` |

**Board.** Native `20,974 -> 20,978`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging stays deferred until native reaches 100%).
