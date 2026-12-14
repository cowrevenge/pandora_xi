## Pass 164 - FCOM and FSCALE: two pure x87 helpers the table was missing (+3 native)

**The class.** After pass 163 the chooser (`build/choose_161.py`, which groups the census by rows held
by *exactly one* mechanism) left the big buckets as the measured-dead ones - 44 rows needing a
**symbolic** esp, 43 waiting on a callee with no vendor lift, the literal-target bridge class, the
`[sp0]` class. The largest class that was mine to fix was the x87 table:

```
4  x87 opcode not modelled: fcom (docs/FLOAT_RULE.md rule 5)      1031b269 1031de3a 1031e7e6 1031ea9e
2  guest plumbing left after rewrite: vendor helper call (not modelled) -> cow_fscale   1031ad51 1031b180
```

Same family as pass 158 (`frnd`/`fist64`): the station's x87 table models `fr, fpush, fpop, ST,
fist32, frnd, fist64` and refuses anything else by name.

**Arm 1 - FCOM, from the comparison this tree already ships.** The vendor says what the instruction
does (read only, `runtime/guest.h:219-226`): it sets `c3/c2/c0` from a three-way compare of two
doubles and nothing else. And this tree **already has that comparison** - `xi_fsw`
(`src/native/include/xi_native.h:273`), transcribed line for line from `layout/cow_rise.h:80` in the
pass-28 lineage. So the arm is not new arithmetic: it emits

```c
{ const uint16_t pnx_fcom_ = xi_fsw(A, B, 0u, 0u, 0u);
  g->c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u);
  g->c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u);
  g->c0 = (uint32_t)((pnx_fcom_ >> 8)  & 1u); }
```

in the **guest spelling**, which is the idiom the file already uses for the `cow_` x87 forms ("They
are emitted in the GUEST's spelling of the state (g->top, g->fswx, g->c0..c3) on purpose: this
function runs before the machine read pass, so the rules that already turn a machine scalar into a
shim-filled input parameter do the rest", `:2941`). The shape arm confirms it end to end - the
machine-write pass at `:4843` turned my three assignments into through-parameters, and the shipped
header now declares `uint32_t *out_c0, *out_c2, *out_c3`.

Two guards, read off the body **before** anything is emitted, keep it fail-closed:

- only a **complete statement** `fcom(g, A, B);` (nothing before it on its line, `;` after it). An
  `fcom` inside an expression would gain a brace it does not own, and `else fcom(...);` would leave
  two of the three assignments outside the `else`;
- only when the lift does **not mention `g->c0..c3` anywhere**. A native unit reads a machine scalar
  as its value **at entry** (the hazard this file writes at `:4848`), so a unit that both sets the
  flags and inspects them would compare a value this block never produced.

That second guard is what separates the four rows: `1031de3a` (and `1031b269`) never mention the
flags - their lift already lowered the comparison to C and left the `fcom` as a flag-setting vestige -
while `1031e7e6` and `1031ea9e` write **and** read `g->c0..c3`. Those two still refuse, with their own
sentence, until the flags become unit locals. Nothing was shipped on a stale read.

**Arm 2 - FSCALE, pure, so the pass-90 gate admits it.** Two rows die one step later on
`vendor helper call (not modelled)` naming `cow_fscale`, and the vendor definition
(`layout/cow_rise.h:153`) is one line: `static inline double cow_fscale(double x, double s) { return
ldexp(x, (int)trunc(s)); }` - two doubles in, one double out, no Guest, no memory. That is precisely
the test pass 90 wrote into this file for admitting a helper at that spot (*"It is PURE ... which is
why it belongs here and why admitting it cannot change any other unit"*, `:7579-7584`, beside
`cow_faddp` -> `xi_faddp`). So the twin `xi_fscale` went into `xi_native.h` inside
`XI_NATIVE_X87_MODEL` (`<math.h>` is already included there), and the rename sits at the same place
pass 90 chose: after every call path, before `_scan`, so the classifier sees what ships. The `trunc`
and the `(int)` cast are kept exactly as the vendor writes them - they are what decides an infinite or
NaN exponent - and the note says do not "simplify" it to `pow`.

**Seven arms, all pass** (`build/control_fcom164.py` -> `build/control_fcom164.json`); OFF is this
patch's own nativeize hunks reversed in memory and imported as a second module.

- **population** 6, all named.
- **attributable** gained 3 - `1031ad51` (`free_fFEXP`), `1031b180`, `1031de3a` (`free_ctrandisp2`);
  free 0; held 3 (each with the cause printed). Every OFF refusal names the clause one of the two
  arms removes.
- **shape** shows what the rule changed and nothing else:
  `x1 = xi_fr(pnx_fcw, xi_fscale(x1, x0));` and the emitted fcom block, with **zero** surviving
  `fcom(` / `cow_fscale(` in a shipped row.
- **predicate** the two guards must each be able to say NO, and they do it on real rows: YES =
  `1031de3a` (2 fcom calls, all statement form, body never mentions the flags, block emitted,
  ships); NO = `1031e7e6` (statement form too, but its body mentions `g->c0..c3`, so the guard stops
  it and the row still refuses on fcom) - so the difference between shipping and refusing is the
  guard, not luck. The fscale half asks the station that the vendor name `cow_fscale(` is replaced by
  `xi_fscale(` and that no vendor name survives.
- **can-fail** 40 sampled rows from other causes, 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: 0 text moved, 0 verdict-only differences.
- **compile** 3/3 through the release gate (`install_127`'s own): classify clean, x64 ok, x86 ok,
  include-ok.

**Three bugs in my own control arms, each of which nearly mis-rated the rule** (recorded because the
lesson is the same one this tree keeps re-learning: an arm must measure the gate that holds the row,
and check the field that carries the reason):

1. the statement-form test read `t[j:j+8]` where `t[j]` is the **closing paren**, so every row looked
   "not statement form" and the YES case failed on an instrument bug;
2. the fscale check searched the OFF **text** for `cow_fscale(` - but OFF *refuses* that row, so there
   is no text; the refusal sentence is what quotes the surviving name;
3. `bad_off` tested only for 'fcom', so the two `cow_fscale` rows were reported as refusals that
   "do not name the clause" when they named the other arm's clause.

**A fidelity finding worth more than the three units (measured, not assumed, and invisible to the
census).** `1031de3a` renders its fcom as
`xi_fsw(fabs(d3), (XI_GLOBAL(uint32_t, 0x1034a428u)), 0u, 0u, 0u)` - but the vendor read that operand
with `rdf64(COW_IMG(0x1034a428u))`: **eight bytes, as a double**. The station spells every image
global as `XI_GLOBAL(uint32_t, ...)` regardless of the accessor's width (the rewrite is documented at
`:6406` and hardcoded at `:5283`), and `grep` over `src/native/**/*.c` finds **0** units that read a
`double`, `float` or `uint64_t` global. My arm copies the operand text, so the flags it sets agree
with the branch the lift emitted beside it - the unit is internally consistent - but the width is
wrong for a float image read, and a row that compares such a value will not judge gold. It produces
no refusal, so the census will never surface it: it is listed here, and it belongs to the accessor
pass (the pass-160 lineage), to be priced before the judging pass rather than guessed at now.

**Board.** Native `20,978 -> 20,981`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).
