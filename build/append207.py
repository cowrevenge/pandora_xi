"""Append the release result + withheld-chain section to build/worklog_207.md."""
import io

P = 'build/worklog_207.md'
TEXT = """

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
"""
with io.open(P, 'a', encoding='utf-8', newline='') as fh:
    fh.write(TEXT)
print('appended; worklog_207.md is %d lines' % len(io.open(P, encoding='utf-8').read().splitlines()))
