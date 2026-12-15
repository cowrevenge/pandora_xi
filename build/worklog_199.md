# Pass 199 - a rule may not move an installed signature while its callers compile against the old one

## What the board caught that the release gate could not
After the pass-197 and pass-198 releases, the full build came back **x64 errors 79 / x86 errors 79**,
every failure the same sentence:

```
FAIL free/CTkItemData_GetItemDataMenber_1015b9e0.c | too few arguments to function call, expected 7, have 3
FAIL CTkBattleMode/CTkBattleMode_CTkBattleMode_OnActive_1012ad40.c | too few arguments to function call, expected 5, have 3
```

The per-unit release gate cannot see that: it compiles one unit with its own header. Pass 197 adds
trailing parameters (the marshalled caller words), I gated its own release on "no installed caller", but
the pass-198 release list was rendered by the same station with both rules on, so more rows grew
parameters while their installed callers kept the old call. Verified with the corrected instrument
(`build/whole188.py`, which reads the key `full_build` actually returns) and with nothing else writing to
the tree, so the number is not a concurrency artifact.

## The fix is a guard in the station, not a revert and not a hand-edit
`installed_callers_197(entry)` answers, once per process, "how many installed units call this entry by
name", and `frame_input_197` refuses to register a parameter when the answer is not zero: a rule that
adds a parameter is only safe when the callers are re-rendered in the same pass. It walks `src/native`
once against the registry's own names, caches the index, and answers in 3.1 s.

It failed twice before it worked, and both failures are worth keeping:

1. **the wrong shape of fast.** Its first form compiled ONE regex with 21,280 alternatives; it burned 40
   minutes of CPU without printing a row. The pass-141 advice "compile one alternation" was written for
   152 names. Now it takes the call tokens with one cheap pattern and asks a set.
2. **the wrong question.** At the two `fill_reg_tail` sites I threaded `entry='%08x' % tgt` - the
   CALLEE's entry - so the guard asked "who calls the function I am calling?" while the parameters were
   being added to the function being **rendered**. The row that slipped through
   (`101815b0`, whose header grew `arg_0x4, arg_0x8` while `free/YmCameraManager_Follow_1001ee60.c` still
   calls it with 7 of 9) is now the known-answer control inside the patch script: the index must report
   `> 0` for it, and the re-render must no longer declare `arg_0x4`. Both hold.

Safety check before any re-judge: of the 116 released rows that still grow arity, **0** has an installed
caller (`build/arity199.py` compares every released header with its `HEAD` version; `build/callers199.py`
is the independent scan).

## Released and re-verified
All 235 rows that passes 197/198 touched were re-rendered through the gate under the guard
(`build/rel199.py`, TAG 199): 235 reshipped, 0 listed. Whole tree:

```
x64: ok 21280 fail 0 unmeasured 0 pointer-width 0
x86: ok 21280 fail 0 unmeasured 0 pointer-width 0
```

## The two rules from last pass finally pay, because of this guard
Re-judged all 235 rows on the counted judge, one chunk at a time: **gold 353 -> 363, trusted 341 -> 352,
0 committed gold rows lost** (checked against the committed `notes/judged_x86.json`, not just the live
store). Passes 197 and 198 recorded 0 gold each while the arity was broken under the callers' feet; with
the station refusing to move a signature its callers still compile against, the same released rows score
+10 gold. That is the honest reading of "a prerequisite, not the cure": the prerequisite also had to be
*safe*, and the board is the only place that says so.

## Board after the pass
98.2% native (21,108 / 21,505); on the counted 32-bit judge **363 gold of 1,269 judged**, pass rate 28.6%,
**352 of that gold survived the sabotage control**; x64 errors 0, pointer-width warnings 0, x86 errors 0,
DLL LINKED; 21,280 units on disk == 21,280 registry records; judge id unchanged (`1650084a7206`); nothing
hand-booked.

## Instruments added
`build/patch_callerguard199.py`, `build/patch_callerfast199.py`, `build/patch_callerfix199.py` (each with
`.bakNNN` and `--revert`), `build/arity199.py` (+ JSON), `build/callers199.py`, `build/rel199.py`,
`build/pool199.json`.
