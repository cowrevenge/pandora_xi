# Pass 227 — the machinery buckets are not stale; they are failing today (and a cold scratch lies)

Group taken: the buckets the store **calls** judged but that are not decisions about the unit: `error / link_error`
56, `error / no_row_output` 52, `nocompile / compile_blocked` 12, `hang` 9, `nocompile / compile:C2197` 5,
`timeout` 2, `error / harness_timeout` 1, `error / queue_missing` 1 — **138 of the 2,282 rows on the counted judge**.
`tools/judge_native.py` calls eight reasons `NO_ANSWER` meaning 'the machinery did not answer, the judge did not say
no', so those rows are counted as judged-failed while saying nothing about the unit.

## What I expected, and what the measurement said instead

I went in believing they were **stale**: booked by earlier passes before the pass-219 shim-TU fix, the pass-225
header-index repair and the release, and protected from the stale queue because their bytes never moved. So
build/machinery227.py counted them and build/pool227.json re-asked all 138 through the drain (`XREFRESH=1`, one row
per chunk - a bigger chunk overflows the `COW_LIFT_EXTRA_SRCS` env cap - with the standing queue stopped so two judge
processes never share the prover scratch).

The budget bought 27 rows. **24 of those 27 came back the same machinery answer.** Before: 110 error / 17 nocompile /
9 hang / 2 timeout. After: 107 error / 17 nocompile / 9 hang / 2 timeout / **3 fail**. So three rows became real
verdicts, and the other 24 are failing to link or produce a row *today*, with the current judge, the current tree and
reference stubs on. My staleness theory was wrong for this population, and saying so is the point of the pass: it
converts 135 rows from 'queue hygiene' into a genuine defect set to work - 107 `error` rows that a fix in
`tools/judge_native.py` could turn into verdicts, which is exactly the population where gold is hiding.

The +3 gold the store gained during this window (**632 -> 635, 624 -> 627 control-trusted**) came from the standing
queue on `build/pool195.json`, not from this re-ask - consistent with every pass so far: the never-judged pool is the
lever, and 4,318 of its rows are gold on the x64 prover and have never been judged on the counted judge.

## The instrument lesson this pass actually bought

The first probe of the smallest row (`Sky_store_members_indirect`, 1003de00) ran in an **isolated** prover scratch
(`PNX_X86_TAG=probe227a`, so the drain would not be disturbed) and came back

```
no_adapter        0x1003de00        no src/lifted file for this entry
```

which reads like a defect in the row. In the **warm shared** scratch the same row is

```
COWDIFF PASS 1003de00 states=133 blocks=6/6 clean=100 afault=33 asym=0 grade=exact judge=2   -> GOLD
```

A cold scratch does not merely cost time, it produces a **different answer**: `assemble()` had copied 9 files for
that entry instead of the ~190 the link closure admits, so `lift_proof` found no unit and booked `no_adapter`.
Recorded as a standing rule: **a machinery answer from a cold scratch is not a verdict about the unit** - reproduce
it in the warm tree before believing it, the same discipline that makes a trace path decide nothing. Sixth instrument
this grind that needed a known answer, and the first whose failure mode was the scratch being cold rather than my
regex being wrong.

## Standing

Drain is back on `build/pool195.json` at `XBUDGET=21600`. Next: the two buckets this pass proved are live - the 56
`link_error` rows (the unresolved-symbol family; `_wrapper` names are already a known sub-case) and the 52
`no_row_output` rows (the harness emitting no row for a pinned state is the harness saying nothing). Both are
`tools/judge_native.py` work, my lane, and neither needs a unit to change.
