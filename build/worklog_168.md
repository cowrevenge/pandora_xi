# Pass 168 - typing lane: two classes' offsets added from the code's own access (+2 native)

Class attacked: `offset 0xN not typed on <class>` - 9 live-census rows. This is the brief's step 1 (type it
with evidence), and it is the lane that paid last time (pass 165 booked 4), so the population was priced
before anything was written.

## What the measurement said

`build/typing_168.py` asked, for every (class, offset) the census names, WHERE it breaks in the five-place
chain (no `fields.csv` row / row dropped by `gen_classes` / kept but not emitted / emitted but the station
still says no / beyond the extent). That split is the whole pass: only the first case is a typing job, the
second is a policy job, and the third would be a generator bug.

| group | rows | verdict |
|---|---|---|
| `VCalibrate2` 0x390fc, 0x39120, 0x394a4-a8-ac-b0 | 0x101844c0 | no row at all -> type it |
| `CTkMsgWinData` 0x64026, 0x64050, 0x64052, 0x64054 | 0x101271c0 | no row at all -> type it |
| `KO` 0x3946c..0x3947c (+7 value-only siblings) | 0x10178250 | **listed, see below** |
| `YmTask` 0x40008 | 0x10072e00 | beyond the typed extent 0xeb0 - claims a size we do not have (pass-165 reason, unchanged) |
| `YmScheduler` 0x38/0x42/0x4e, `menu_textcol3` 0x39/0x3a, `YmTask` 0x22 | 5 rows over 4 classes | a row EXISTS and `gen_classes` drops it as `offset behind a previous member` - a real OVERLAY needing a union/split policy that would rename members installed units already use |

## The rule that kept KO out, and why it is a finding and not a shrug

`build/typeuse_168.py` classifies, per offset, whether the code uses it as a VALUE, as an ADDRESS, or both. It
matters because `deref()` (:5320) chooses the emitted C from the layout **kind**, not from the site: kind
`subobject` crosses as `&obj->field`, everything else as `obj->field`. So an offset the guest both reads as a
word and passes the address of cannot take a single kind without putting a wrong C on the page - and a wrong
crossing is invisible until judging, which is deferred to the end of the whole effort.

KO does exactly that:

    wr32(sp0 - 0x60u, self + 0x3946cu);      <- the ADDRESS is the value being stored
    t25 = rd32(self + 0x3946cu);             <- the same offset read as a word

Typing it as `int` would store `self->field_0x3946c` where the guest stored a pointer; typing it as
`subobject` would hand out `&self->field_0x3946c` where the guest read a word. Either way the unit looks
native, compiles, and is wrong. So the row stays listed and the **both-uses kind question is recorded as the
policy gap it is** - that is the next thing to decide in `gen_classes`, and it is worth 5 rows across three
classes once it has an answer.

## Shipped

Ten `types/fields.csv` rows, one per class/offset, appended by `build/typefields_168.py` and regenerated -
never an edit to the generated files. Width comes from the accessor the asking function performs (wr8/rd8 = 1,
wr16/rd16 = 2, wr32/rd32 = 4), kind is `int` (no float accessor, nothing dereferenced), and the name column is
left EMPTY so `gen_classes` emits a code name: no DWARF or Ashita name agrees on these, and an invented name
would be a claim. `tools/nativeize.py` is untouched by this pass.

`gen_classes`: 462 classes typed (unchanged), 0 rejected, all 10 offsets emitted. `tools/build.py --gate`:
**x86 asserts 0 errors / x64 compiles 0 errors 0 warnings** - which is the point of the table: the offsets and
sizes are compiled at -m32, not asserted in prose.

## Booked

**0x101844c0** (`VCalibrate2_fn_101844c0`, 1080 lines) and **0x101271c0**
(`CTkMsgWinData_CTkMsgWinData_reinit_lines`, 70 lines) - both `tells=[] x64=ok x86=ok include-ok=True -> SHIP`,
filed under their own classes.

## Control

`build/control_types168.py`, seven arms. For a typing pass OFF is the **shipping station reading HEAD's
layout table** (`git show HEAD:types/layout_index.json`), so same code, one table behind it:

* population: 2 gained, exactly the rows predicted;
* attributable: each gained row was refused OFF by the `not typed on <this class>` sentence;
* shape: the shipped text emits `field_0x390fc` ... `field_0x64054`, each in the VALUE form (the arm fails if
  a `&obj->field` appears for these, i.e. if a kind had been chosen wrongly), and no accessor survives;
* predicate: asks the **shipping** `nativeize.member()` - YES on all ten typed offsets with OFF answering
  `offset ... not typed`, and NO on three it must not answer: a neighbour inside a typed field, an offset past
  the last store we saw, and **the both-use offset this pass refused** (so the pass proves its own exclusion);
* can-fail: 70 rows outside the family, refusal sentence identical;
* no-drift: 58 units byte-identical, including **installed units of the widened classes** - which is the arm
  that matters here, because a new member can turn a generic `XI_PTR` fallback into a typed access in a unit
  that is already counted. The first version of that arm found 0 such units, which was a broken selector, not
  an empty population: 65 units are filed under those two class directories. The arm was rewritten to ask
  `src/native/<class>/` and re-run;
* compile: both rows ok at x64 AND x86.

## Two of my own instruments lied before the control caught them

1. `build/typing_168.py` printed `layout_index members: 2` for every class, because `load_layout()` values are
   `(cname, fields)` TUPLES and I took `len()` of that. Harmless in the end (the (a)/(b) split it reported came
   from `fields.csv`/`UNKNOWN.csv`, which it read correctly), but the number it printed was meaningless and I
   nearly quoted it.
2. `build/typecand_168.py` then reported `member=TYPED` for the untyped offsets and `class not typed` for one
   we typed last pass - because `nativeize.member()` returns a `(value, why)` tuple, and a `(None, 'class ...')`
   tuple is truthy. The known-answer control I put in it (an offset typed in pass 165 must answer, a made-up
   offset must not) is what showed both lines were inverted. Rule re-earned: put the control INSIDE the
   instrument, and never trust a classifier until it gets a case whose answer you already know.

## Queue after 168

(1) decide the **both-uses kind** policy in `gen_classes` (unlocks the 5 KO rows and the 5-row overlay family
if it comes with a union/split answer); (2) the modelled-vendor-call lane for the four crossed hand models
(`cow_call_ime_*`, `cow_call_net_clock_tick_at_top`); (3) flags-as-unit-locals for the two remaining fcom rows;
(4) `arg_0xN` has no pushed word behind it; (5) the 5-unit rename backlog; (6) the `XI_GLOBAL`-always-`uint32_t`
fidelity gap before judging. Closed and not to be re-taken: the dependency lane (re-measured today: 0 winnable
even after passes 162-167 shipped), the 44-row `g->esp` class without a symbolic esp, the 22-row
literal-target bridge, the 13-row `[sp0]` class.
