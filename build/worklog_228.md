# Pass 228 — 1,347 stored verdicts had no fingerprint: the queue had stopped looking at them

## First, the correction to pass 227

Pass 227 concluded 'the machinery buckets are not stale, they are failing today', from re-asking 27 of 138 rows and
watching 24 come back the same. That was too strong, and three rows say so directly. Judged one row per call in the
warm tree, rows the store held as `fail / st0` and `error / no_row_output` came back

```
COWDIFF PASS 10027680 states=100 blocks=8/8  clean=100 grade=contract judge=2   -> GOLD
COWDIFF PASS 1002c950 states=100 blocks=3/3  clean=100 grade=exact    judge=2   -> GOLD
COWDIFF PASS 1003de00 states=133 blocks=6/6  clean=100 grade=exact    judge=2   -> GOLD
```

and the drain, re-asking those same three (`build/pool228b.json`, `XREFRESH=1`), **booked all three as gold with the
sabotage control passed** (`verified True`). So the two paths agree - there is no drain bug - and a stored machinery
answer can be stale after all. The honest statement is: **a verdict with no fingerprint is not evidence about this
tree, in either direction, until it is re-asked.** Store gold went 640 -> 645 on that evidence, and the re-ask was
still running when this section was written.

## What this pass actually found

`build/abpath228.py` was built to hunt a drain-vs-probe bug and found something better. Filtering the counted store:

```
rows judged but with NO fingerprint (booked before pass 220): 1347
  fail 1235 | error 59 | noisy 28 | nocompile 11 | hang 8 | silver 3 | weak 3   | stored gold: 0
```

Pass 220 made the store carry `fp` (a hash over the unit, its header, the generated shim and the stub arm) precisely
so that 'judged gold' means 'proved against the bytes on disk'. Every row booked since then can be checked; these
1,347 were booked **before** it existed and have never been re-proved. 1,235 of them are counted as *judged failed*
on the board. They are not a number about this tree.

That also explains a standing confusion in this grind: `src` in this store is the constant string `native-x86`, so
the only way to tell a re-proved verdict from a fossil is `fp`/`ts` - and nothing had ever asked the question for
the rows that lack both.

## What I did about it

Pointed the standing drain at them, in the order the goal's queue clause implies (`build/pool228d.json`,
`XREFRESH=1`, `XCHUNK=1` because a bigger chunk overflows the `COW_LIFT_EXTRA_SRCS` env cap, `XBUDGET=21600`):

1. the 112 rows whose tier is a machinery answer (`error` / `nocompile` / `hang` / `timeout` / `noisy` / `weak` /
   `silver`), smallest unit first - these are the ones that are not verdicts at all;
2. then the 1,235 `fail` rows, smallest first, because a re-ask can move a row to gold (passes 207, 219, 221, 222,
   225 and 226 all changed what the judge compiles, and none of those rows was re-asked).

While that runs the queue is doing exactly what the goal asks of it, and every row it touches gains a fingerprint, so
the board's 'gold rows re-proved against the bytes on disk this run' stops being a fraction and becomes a guarantee.

## Instruments kept

- `build/machinery227.py` - buckets the non-verdict tiers and names each bucket's smallest unit.
- `build/abpath228.py` - the A/B between the probe path and the drain path on the same rows, with `--compare`; its
  verdict was agreement, which is why the pass turned into a queue-honesty pass instead of a judge fix.
- `build/pool228b.json` / `pool228c.json` / `pool228d.json` and `build/before228.json` - the re-ask pools and the
  baseline tiers recorded before re-asking, so 'it moved' is measured and not remembered.

## Standing

Native 98.5% (21,184 / 21,505). 32-bit judge: gold climbing through the 640s as the re-ask converts fossils into
proved verdicts, control-trusted alongside. x64 and x86 errors 0, pointer-width 0, DLL LINKED. `notes/WALL.md` 4
groups. Phase 3's biggest named cluster is unchanged and still named: the x87/float stub lane (`x87/frame parameter
pnx_st` 72, `return kind strict` 57, `return kind f64` 19), one mechanism with a decision to make rather than three
rules - and it is the lane that produced this pass, because rows that cannot be stubbed are rows the judge answers by
running somebody else's body.
