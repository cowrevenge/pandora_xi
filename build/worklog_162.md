## Pass 162 - the register gate was right; the ordering was ours (+3 native)

**The class.** Seven live-census rows were blamed by one sentence,
`the body reads the register X with nothing declaring it before the use (a pass removed or never
emitted its declaration)` - `10015bf0 10049520 100ac310 100d7450 10129d40 1018a220 101ccd20`. The
label had been called "misleading" in an earlier cut without proof. It is not misleading, and the
rows are not the vendor's fault either.

**The evidence, taken at the refusal.** `PNX_DUMP` lives *downstream* of this gate, so the first
probe (`build/undecl2_162.py`) saw nothing - it had to put its own dump **at** the refusal. All seven
rows then came back with the same shape:

```
10015bf0  USE  29: fn_10312031(0u, XI_CAST(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, ...)
          DECL 104: uint32_t eax = (uint32_t)(uintptr_t)(buf);

100ac310  USE   4: (CXiAtelActor_UnlinkCasterAttachments(0u, XI_CAST(unsigned char *, esi), arg,
                        eax, esi, edx, esi, &pnx_callee_esi), 0u);
          DECL   6: uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
```

Every USE line carries the fingerprints of **this station's own call rewrite** (`XI_CAST(`, `xi_ld*(`,
`&pnx_callee_`, `(uintptr_t)`), and every DECL is a plain binding of the register to a field or frame
read. So no pass deleted a declaration: the pass that turned the guest call into one C expression put
the call *above* the binding that produces the value it passes. The gate is right; the ordering is
ours to fix.

**The rule.** Lift the binding above the call, and only where it cannot change what it reads. Six
guards, each fail-closed - any miss leaves the text untouched so the gate keeps refusing the row:

1. only the seven registers, and only ones no earlier pass already declared;
2. only when the first use is inside a line that carries a fingerprint of **our** rewrite - a vendor
   ordering stays the vendor's problem;
3. only a simple `TYPE name = EXPR;` declaration, at the **same indentation** as the use (hoisting out
   of a block would change which scope owns it);
4. only an expression that is pure - no `cow_`/`rt_` call, no assignment - and none of the names it
   reads may be a name the call writes (`x = ...` or an `&pnx_callee_x` output slot);
5. nothing the binding reads may be **declared or assigned between** the two lines;
6. if the expression **loads**, no call may sit between the use and the declaration except our own
   pure helpers (the station's `ARITH_PURE_CALLS`, not a copy of it).

The claim is recorded as a hazard - *the guest held that value in the register already, the lift bound
it below the call only because the call was emitted as one expression, and the binding reads nothing
the call writes (the judge decides the row)*.

**Two probes made the guards honest, and both found bugs in my first cut.**

- `build/guardspy_162.py` copies the station and puts a recorder before **every `continue`** in the
  new block, so the census tells you *which test* stopped each row instead of you guessing. It said
  the two new guards were killing rows the wider cut had already shipped.
- `build/guarddetail_162.py` then printed, per register, the use line, the declaration, the expression
  and every call between them. Two defects were visible immediately:
  - the "no call between" scan ran over `_lines162[_u162:_d162]`, which **includes the use line** - so
    it always saw the very callee we are lifting above and refused every loading binding. The
    rule was inert on exactly the rows it existed for. The range is now strictly between; the use
    line's own writes are already covered by guard 4.
  - the scan counted `if (`, `while (`, `for (`, `switch (` as calls to functions named `if`, `while`,
    `for`, `switch`, so any binding that crossed an ordinary branch was refused. Those keywords are
    now skipped (and `//` comments are stripped, which was feeding it a call to `argument`).
- The first cut also let `_d162 == _u162` through, which made the hazard claim it had hoisted `esi` on
  `0x100ac310` when its first mention *was* its own declaration and nothing moved. The comparison is
  strict now, so the hazard never reports a move that did not happen.

**The guards doing their job - rows deliberately left behind.**

- `10049520` binds `edx = xi_ld32(XI_PTR(unsigned char *, eax3) + (28))` and `eax3` is declared 13
  lines **later**. Hoisting it would be `use of undeclared identifier` - that is the row that withdrew
  in the first cut, now held by name.
- `101ccd20` binds `edx = ecx` while `ecx` is reassigned between the call and the declaration, so the
  hoist would read a different value.
- `10015bf0`'s bindings sit at a different block depth than their use (guard 3).
- `100d7450` is not this class any more: with the gate satisfied it falls to a second cause,
  `vendor helper call (not modelled)`.

**Seven arms, all pass** (`build/control_regscope162.py` -> `build/control_regscope162.json`).
The OFF station is this patch's own hunk reversed in memory and imported as a second module, so OFF
is the pre-pass file by construction.

- **population** 7, all seven named.
- **attributable** gained 3 - `100ac310` (YmResource), `10129d40` (free), `1018a220`
  (YmCombineWeather); free 0; held 4, each with the cause printed above. Every OFF refusal names the
  declaration gate, so the class really is that gate.
- **shape** prints the pre-hoist text (dumped at the **top** of the block, which is the only way to
  see it - the OFF station refuses to emit these rows at all, so there is no OFF text to diff) next to
  the post-hoist text, and asserts the edit is a pure move: `move-only: multiset-equal=True` with the
  same line count, for all three rows.
- **predicate** asks the six guard predicates on the pre-hoist text for exactly the registers the
  **shipping rule reports hoisting** (read out of the hazard it writes, not guessed) - all True - and
  then strips our rewrite fingerprints from the use line and asks again: `fingerprint_now_present:
  False`, `all_guards_now: False`. A rule that fires either way would not be keyed to our rewrite.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed native units render byte-identical with the rule in and out.
- **compile** 3/3 through the release gate itself (`install_127`'s: write the emitted `<stem>.h` +
  `<stem>.c` and compile that TU at x64 **and** x86): classify clean, x64 ok, x86 ok, include-ok.

**Board.** Native `20,971 -> 20,974`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging is deferred until native reaches 100%).

**Why this class and not a bigger one.** Chosen with `build/choose_161.py` (complete clause set, rows
held by exactly one mechanism), and it is the last of the four single-mechanism classes that was mine
to fix without touching a judge file or the vendor tree. What is left is either a second cause per row
(the `vendor helper call` family), the dependency lane (43 rows wait on `0x1006adb0`, which has **no
vendor lift** and vendor is read only), or one of the standing asks: the 15-row callee-x87-state family
is pass 101's `_fcw_call101` not recognising the `pnx_fcw` spelling of the fact it already acts on (3
rows ship alone), `fcom` is 4 rows against the `xi_fsw` that already exists, and the 44-row `g->esp`
class needs a **symbolic** esp - `build/espy161.py` measured that 25 of them die on `g->esp = sp2`
where `sp2` is the MSVC stack probe with a runtime size in it, which is why the pass-146 constant
version did nothing.
