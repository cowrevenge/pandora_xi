## Pass 140 - group what the COMPILER says, not just what the station says (+16 native)

**Board after this pass:** see README.md. **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +16 units.**

### The blind spot this pass removed

Everything I group by - the census, the panel, the "biggest blockers" line on the board - groups **station
refusals**. There is a second population that no instrument had ever grouped: rows the station **renders
classify-clean** and then the compiler rejects at the release gate. Those are the cheapest work left, because
each one comes with a compiler sentence naming the defect. `build/compilegate_140.py` renders every live
not-installed row, keeps the classify-clean ones, compiles at x64 with a budget, and groups the error
sentences.

Two results, both worth more than the units:

1. **16 of the 20 classify-clean rows compile.** They were sitting in the census as "refused" only because the
   census is a stale snapshot - passes 132-139 released the machinery that unblocked them and nothing had
   re-asked. Shipped through the release gate, all 16 clean at x64 **and** x86:
   `10118f70 10119020 101193f0 10119550 10119ad0 10119c00 10119fb0 1011a250 1012e0c0 1012e130 10141a60
   10158480 101c95f0 101c9a30 102394c0 10252140`.
   Booked honestly: these are **not** credited to a new rule. They are the dividend of the pass-132..139 rules
   plus one census refresh. The standing lesson repeats - the census file records rows *as asked*, never size a
   class from it; re-run the panel after a rule pass.
2. **4 rows fail the gate, one unit per error class** - so the withdrawn four are four separate defects, not one
   class, and chasing "the compile gate" as a single class was the wrong frame:

| entry | the compiler's own words | what it actually is |
| :-- | :-- | :-- |
| `10074380` | `invalid operands to binary expression ('uint32_t' and 'float')` | a **typing** defect. `XiSkeletonActor +0x10` is emitted `float`, but `kinds_seen` already says `float\|addr\|arith(&+)\|load:rd32\|rdf32\|carried` - the guest both loads it as a float and ANDs it, and the generator picked one name |
| `100ef4c0` | `too many arguments to function call, expected 2, have 3` | a **call-arity** defect: the callee's own generated header declares 2 parameters and the call site hands 3 |
| `101a1580` | `use of undeclared identifier 'dest'` | a **scope** defect, confirmed below |
| `102d2840` | `incompatible pointer to integer conversion passing 'uint8_t[84]'` and `cast to smaller integer type 'uint32_t' from 'uint8_t *'` | an **array-as-value** defect: the lift declares `uint8_t local_58[84]` and passes it where a `uint32_t` is wanted; the pointer-crossing machinery deliberately skips names containing `[` |

### 101a1580: the pass-135 hypothesis is CONFIRMED, and narrower than hoped

The note suspected a declaration rule counting a name as declared across brace scopes. The disassembly-level
trace proves it: the vendor declares `uint32_t dest` twice, at brace **depth 2** (line 73) and **depth 1**
(line 143). In the render, the surviving declaration sits at L60 at depth 2 inside
`if ((int32_t)param3 > 0x96)`, which **closes at L118**; the use at L129 is at depth 1. The compiler is right
and the station is wrong - the fallback that invents a local the body assigns but never declares
(`nativeize.py` ~7554) decides "never declares" from a **flat name set**, so a declaration in a sibling scope
that has already closed counts.

I did **not** ship a scope-aware fallback, and the reason is a measurement, not a hunch. `build/scope_pop_140.py`
walks the braces of all **20,979** installed renders and asks the same question: **3** rows have an assignment
to a name that is not visible at that point - and all three are comma-list declarations (`uint32_t i, w, kind,
u, cx, esi;`) that my walker cannot decompose, so the real number is **0**. A rule whose entire population is
one known unit is not a rule, it is a special case with extra risk to 20,979 files. The honest move is to keep
`101a1580` refused with the cause named, and revisit it only if a future pass makes more rows depend on it.

(My first cut of that probe reported 1,919 rows until I made it read the **signature**: without the parameter
names, every `arg_0x4` and every register parameter reads as undeclared. A population number that depends on
forgetting the parameter list is not a population.)

### Measured and NOT shipped: the float/int member class

The tempting rule from the first table was "type the 239 float members that carry integer-use evidence as a
union of float and uint32_t". `build/floatint2_140.py` sized it honestly:

- **239** emitted members are typed `float` while `kinds_seen` records integer use of the same bytes;
- **0** live refused rows currently refuse on an `offset not typed on` pair from that set;
- **0** installed units put a float-typed member inside an integer operator today.

So it is a **latent** correctness class, not the blocker - and landing it would re-layout many classes (and
re-render their installed units) to release, today, one unit. I left it, with the numbers, rather than trade a
239-member layout change for a single ship. The station-side fix is also the more faithful one anyway: when an
integer operator is applied to a float-typed member, the guest ANDed the **bit pattern**, which is a
reinterpretation, not a conversion - C's `(uint32_t)f` would convert the value and be wrong. That needs a named
bits helper (`xi_bits32`) and belongs with `docs/FLOAT_RULE.md`, not beside a compiler error.

### Two instrument facts to keep

- The panel's "ship now" list is **classify-only**. After shipping the 16, `build/panel_91.py` reports 4 ready
  and those 4 are exactly the compile-gate withdrawals. A row the compiler rejects will keep reappearing as
  ready until the compile gate is part of the panel, so never harvest `panel_91_ready.json` without the release
  gate.
- The refreshed live census is now **510** rows with `g->esp used beyond a push or a slot (58)` at the top,
  which is the standing esp-as-a-value redesign - unchanged and still the largest single station class.

### Choice made without asking, and why

I shipped the 16 on the strength of the release gate (classify clean **and** x64 **and** x86 compile **and**
include check), not on the panel's word, and I booked them as a census refresh rather than inventing a rule to
credit. Keeping *attributable* honest costs units on paper and is the only reason the two headline numbers mean
anything.
