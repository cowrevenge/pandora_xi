# Pass 207 - the width of an image global (group: `eax` as first mismatch)

**Group taken (Phase 3):** `eax` as the first mismatch - 102 failed units across kinds (makes_calls 51,
pnx_frame 28, x87 23), the largest group left after the `fault` family was walled in pass 206.
**Rule changed:** `tools/nativeize.py` - an image global is touched at the width the guest used
(`build/patch_narrowglobal207.py`, switch `PNX_NARROWGLOBAL207`).

## How the group paid off

Phase 3 says: take the group worth the most units, take its **smallest** unit, find the first point where side B
leaves side A. That is what found this. `0x100059c0 Input_MapAxisLow` is 706 bytes, has **full coverage**
(`blocks=21/21`) and `clean=1989/2000`, and fails on `eax` - so side B is right almost everywhere and wrong
almost never, the shape that hides a systematic bug in a rare input.

The vendor lift (side A, the reference) tests **one byte**:

```c
if (rd8(COW_IMG(0x10455c35u)) == 0u) goto L_100059f9;
```

our unit tested the **whole word**:

```c
if ((XI_GLOBAL(uint32_t, 0x10455c35u)) == 0u)
```

Those disagree exactly when the low byte is 0 and a higher byte of the same word is not - a one-in-2000 state,
not an obvious failure. `deref()`'s `COW_IMG` branch hardcoded `t = 'uint32_t'` while `op` was sitting in scope.

## The census turned one row into a class

`build/mkpool207.py` counted image-global accesses over all 21,505 vendor lifts:

| op | sites | | op | sites |
|---|---:|---|---|---:|
| rd32 | 37,026 | | wr32 | 5,394 |
| rdf32 | 10,547 | | **rd8** | **3,015** |
| rdf64 | 704 | | **rd16** | **1,060** |
| rdf80 | 17 | | **wr8** | **1,121** |
| | | | **wr16** | **314** |
| | | | **wrf32** | **357** |

**4,510 guest accesses at an image address were made at the wrong width**, in 1,093 rows that read a byte/half
word and 501 that wrote one; 1,294 of those rows are installed. A narrow *write* is the worse one: our unit
writes four bytes where the machine wrote one. Confirmed against the tree: **zero** installed units currently
spell a narrow `XI_GLOBAL`, so this was not partly fixed already.

The rule has a precedent in the same function - the negative-offset-on-self branch (pass 161) already writes
`_t161 = OPC.get(op, 'uint32_t')` under the comment *'Type comes from the access width, never wider'* - so this
branch just never got the same treatment.

Fail closed: only `rd8/rd16/wr8/wr16` narrow, so `rd32/wr32` and every float op keep today's `uint32_t` byte for
byte (float globals stay alone with `docs/FLOAT_RULE.md`). `PNX_NARROWGLOBAL207=0` restores the old text word
for word. The emitted claim now says what it believes: `image global X read as uint8_t (guest width)`.

## Control: seven arms PASS

`build/control_narrowglobal207.py`, both ways in one process, asking the station:

| arm | result |
|---|---|
| 1 population | 34/40 family rows narrowed with the rule; 39/40 show only `uint32_t` without it |
| 2 attributable | 0 of 200 rows outside the family moved |
| 3 shape | 12 converted rows: only `XI_GLOBAL` lines moved, all still `classify()`-clean |
| 4 predicate | 12 rows whose image-global accesses are all `rd32` moved 0 times (the rule can say NO); known-answer `100059c0` -> `XI_GLOBAL(uint8_t, 0x10455c35u)` |
| 6 no-drift | 80 judged-gold rows outside the family moved 0 times; the **6 judged-gold rows inside** the family are listed for mandatory re-judging (`10008aa0, 10015340, 100163a0, 100163c0, 100163e0, 1001d390`) |
| 7 compile | 25/25 ok at x64 **and** x86 on the release gate shape |

The 39/40 (not 40/40) in arm 1 is one row that already rendered a narrow form through another route at render
time; it is reported rather than smoothed over, and the installed-tree count of narrow `XI_GLOBAL` sites is
still 0, so no claim of 'already fixed' is being made.

## Two instrument lessons kept as code

- **`deref()` is nested at indent 4 inside `transpile`**, so a 'module level' constant inserted just above it
  landed *inside a function body* and broke the import. `build/wherederef207.py` is now the instrument that
  answers 'at what indentation is this function, and what is around it' before anything is inserted. The map
  sits at real module level beside `OPW`/`READ_OPS` - which is also what lets the control ask the station's own
  pattern instead of re-declaring it.
- **My patch script's `py_compile` gate ran before the write**, so it reported 'clean' on a broken file (the
  first version of the claim hunk split a `return a, b` across lines with no open bracket). It now writes, then
  compiles what is on disk, then imports the station and asserts the new constant - and that gate caught the
  second bad version immediately and restored the file.

## Release + what must be true afterwards

`build/mkrel207.py` -> `build/ent207.json` = the 1,294 installed family rows, released through the pass-206
release path (which now iterates to a fixed point on headers). The rule changes **bodies, not signatures**, so
callers cannot be affected - but the proof is the trusted cross-unit build (`build/whole188.py`, back to the
single recorded error) and the re-judge of every touched row, where **the 6 gold rows must stay gold** and the
gold total is the number that counts.


## Release result and the withheld chain

Released `build/ent207.json` (the 1,294 installed family rows) through the pass-206 release path; it wrote
**1,627 units** (asked + caller closure, `KEEP OLD 0`, up to 6 rounds). Every shipped row passed the release
gate (classify clean AND compile ok at x64 AND x86 AND include-ok).

**The rule paid on the row that found it.** Re-judging the gate pool (`build/pool207gate.json`: the 102 `eax`
rows plus the 7 judged-gold rows in the family, `XREFRESH=1`) gives:

```
100059c0 -> GOLD      (the 706-byte row whose rd8-vs-uint32_t bug WAS the mechanism)
the 6 other family gold rows -> still gold; one (10016580) landed on `link_error`, a NO_ANSWER machinery
                                state the drain re-asks - not a verdict, not a lost proof
the other 101 eax rows       -> still fail, all with why=eax
```

so the store is flat at **497 gold** and the `eax` group is +1 after one fix - the wall counter for this group
is 1, and one more fix below 20 walls it. The width rule is kept on the same basis as pass 202's shim ordering:
a **proven infidelity removed** (4,510 guest accesses at the wrong width, 1,294 units), reported as that and
not as a gold lever.

**The withheld chain was the expensive part, and it is now an instrument.** The rule widens a re-rendered
signature, so a caller the station REFUSES (it keeps its installed text) stops compiling, and the honest repair
is to keep that callee at HEAD - but that callee's own HEAD text then goes stale against *its* re-rendered
callees, so those must stay at HEAD too, transitively. I chased that one level per 12-minute full build and
ended up with 3 failures instead of 1. `build/withhold207b.py` does it in one pass: walk the frozen row's text
and for every callee ask the question clang asks - **does this row supply fewer arguments than that callee's
current header declares** (`declared_of` reads the header on disk, `supplied_of` counts the balanced argument
list at the call) - withhold it, then repeat on that entry's HEAD text because it is frozen too. Run on the
seed `10011a00` it named exactly the two rows the build was still reporting, and nothing else:

```
row 1015ef60 calls CTkMsgWinData_CTkMsgWinData_AddErrMsg  supplies 14, header declares 23 -> withhold 10129d90
row 10125360 calls CTkMenuCtrlData_OnKeyDown              supplies 20, header declares 26 -> withhold 10118260
```

Seven entries are frozen to HEAD (`build/ent207withheld.json`), all recorded in `notes/BLOCKED.csv` (12 rows
now) with the refusal that forces them: `1015fa00`, `100731b0`, `10125360`, `1015ef60`, `10073430`, `10118260`,
`10129d90` - all under `10011a00 Frame_Render`, which the station refuses with *'guest plumbing left after
rewrite: vendor helper call (not modelled)'*.

**Two traps worth keeping.**

1. A withheld row is frequently *also* a caller, and feeding it to the release as a caller re-renders it and
   silently re-applies the widening we had just withdrawn - which is how `1015fa00` came back as
   `declared params: HEAD=31 now=33` after I restored it. `build/callerlist207.py` now subtracts the frozen set
   from every caller list and prints what it dropped, so the omission is visible instead of assumed. This is the
   mirror image of the pass-202 lesson (do not skip rows that are themselves changed callees): for a *frozen*
   row you must skip it, and the difference is whether the row is allowed to move at all.
2. The instrument disagreed with the compiler, and the compiler was right. My first closure reported *"no
   edges"* while clang still saw a mismatch, because an earlier run had restored the header and the instrument
   was reading the registry's HEAD record rather than the file on disk. When an instrument and the compiler
   disagree, the compiler is the measurement - re-read the files, not the record about the files.

## Choices recorded (never ask and wait)

- **Freeze the callee, never patch the caller.** `10011a00` is refused by the guest-plumbing lane; rather than
  hand-edit its call or ship an alias header, everything above it that would widen is kept at HEAD out of git,
  and the reason is written to `notes/BLOCKED.csv` with the station's own sentence. Seven rows lose this
  pass's conversion, and the tree compiles - which is the trade the rules ask for.
- **Ship the rule for the infidelity, not for the gold.** +1 gold would not justify a release on its own, but
  4,510 wrong-width guest accesses (including 1,121 byte writes done as 4-byte stores) is a fidelity defect the
  judge can only reward later. Stated that way in the commit, the worklog and `notes/last_pass.json` so nobody
  reads it as a gold lever.
