## Pass 165 - the brief's step 1: four never-mined offsets typed from the code's own access (+4 native)

**The class.** After passes 162-164 the single-mechanism buckets left were the measured-dead ones
(44 rows needing a **symbolic** esp, 103 in the dependency lane, 22 literal-target bridge, 13
`[sp0]`). So this pass takes the goal's own step 1 - *type it with evidence into
`types/classes.h` + `check32.c`* - and goes where the station still says `offset 0x.. not typed on X`.

First the dependency lane was re-measured properly, one question per callee
(`build/calleelane_165.py`), because "the lane is dry" had only ever been said in aggregate: **20
gating callees have no vendor lift at all** (out of reach while vendor is read only), **0 gating
callees render clean and uninstalled**, and **0 rows are winnable today**. That closes the lane for
now, with the reason recorded per callee instead of as a mood.

**Then the chain, offset by offset.** A missing offset can fail at five places, and the fix is
different at each: the access is in the lift -> a row in `types/fields.csv` -> `gen_classes` keeps it
-> `types/layout_index.json` has it -> `nativeize.member()` stops refusing. `build/typing_165.py` +
`build/typechain_165.py` put every candidate at one of those places, and that separated the two
kinds of row:

| offset | where it broke | action |
| :-- | :-- | :-- |
| `KO 0x34139`, `KO 0x3413a` | **no fields.csv row at all** - the miner never saw a 1-byte read | type it |
| `VCalibrate2 0x39498` | no fields.csv row | type it |
| `YmResourceFile 0x40008` | no fields.csv row | type it |
| `YmScheduler 0x38` | row exists, **dropped** as *offset behind a previous member* (a uint32 at 0x36 covers it) | stays LISTED |
| `YmTask 0x22` | row exists, dropped the same way (a pointer at 0x20 covers it) | stays LISTED |
| `YmTask 0x40008` | beyond the class's typed extent (0xeb0) | stays LISTED - typing it claims a size we do not have |

The two dropped rows are the interesting ones and the reason this pass did **not** ship six units:
the code really does read a uint32 at 0x36 *and* at 0x38, so it is a genuine **overlay**, and typing
it wants a union/split policy in `gen_classes` that would rename members installed units already use.
That is a policy pass, not four rows, so they stay in `types/UNKNOWN.csv` - listed, not guessed.

**What was typed.** Four rows appended to `types/fields.csv`, each with the evidence the asking
function itself provides (the accessor that names the width, and the function that proves the
object is that class at that offset), and no invented name - none of `PS2 DWARF`, `names_lookup.csv`
or `ashita` agrees on these, so `gen_classes` emits code names:

```
KO,            0x34139, 1, int, far|load:rd8,   10169b40
KO,            0x3413a, 1, int, far|load:rd8,   1016a990
VCalibrate2,   0x39498, 4, int, far|load:rd32,  10178df0
YmResourceFile,0x40008, 4, int, far|load:rd32|wr32, 10072ed0
```

`tools/gen_classes.py` regenerated `classes.h`, `check32.c` and `layout_index.json`: 462 classes
typed before and after, **0 rejected**, and the two gates stayed **GREEN** (`gate x86 (asserts): ok
0 errors` / `gate x64 (compiles): ok 0 errors`) - which is the point of `check32`: the new
`offsetof` claims are now compiled facts, not intentions.

**Seven arms, all pass** (`build/control_types165.py` -> `build/control_types165.json`). For a typing
pass the OFF station cannot be a reversed hunk - the rule *is* the table - so OFF is the **shipping
station with `LAYOUT` pointed at `git show HEAD:types/layout_index.json`**: same code, two table
states, by construction.

- **population** 4 rows, each held by that one offset and nothing else.
- **attributable** gained 4; **OFF refusals name the offset we typed 4/4**
  (`offset 0x34139 not typed on KO`, ...).
- **shape** the emitted member access, and the member is verified to exist in the `classes.h` that
  `gen_classes` wrote (read the generated file, do not trust the render):
  `if ((self->field_0x34139) == 0u)`, `self->field_0x40008 = (uint32_t)(t3);`.
- **predicate** asks `nativeize.member()` - the shipping lookup - for each typed offset (**YES**, and
  `off_refused=True` on HEAD's table) and for three neighbours we deliberately did **not** type
  (`KO 0x3413b`, `VCalibrate2 0x3949c`, `YmResourceFile 0x40009`) which still refuse (**NO**). The
  table decides, not a guess.
- **can-fail** 40 sampled rows from other causes: 0 shipped clean OFF, 0 moved.
- **no-drift** the arm that matters for a layout change: 51 units rendered byte-identical with the
  new table - including every installed unit that names `KO` (4 of 6), `VCalibrate2` (4) and
  `YmResourceFile` (2), pulled in deliberately because a random sample would not have touched the
  widened classes and would have proved nothing. 0 text moved, 0 verdict-only differences.
- **compile** 4/4 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**Three instrument bugs, all in my arms, none in the rule** - recorded because each one made a
working pass look broken:

1. `install_127` loads **one** layout at import, and the control handed that same dict to both
   stations, so OFF rendered exactly like ON and the pass looked like it shipped nothing;
2. `member()` keys its dict by `norm(class)` (lowercase, `lstrip('c_')` - `nativeize.py:3092`), so
   every predicate ask answered `class KO not typed` until the key was normalised;
3. the `off_ok` arm appended `None` to its own success list and then filtered it out, reporting
   `0/4` while all four sentences were right. An arm that throws away its own evidence is worse than
   no arm.

**Board.** Native `20,981 -> 20,985`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).
