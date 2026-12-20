# Pass 254 - the composition check, run at last (17 passes overdue), and two lanes closed as instrument artifacts

No station rule shipped this pass, and that is the honest outcome of three measurements: the composition check
found real failures to work as a group, and two lanes that the queue was carrying as "to do" turned out to be
**my own instruments over-counting**. Both are recorded so no later pass re-spends a turn rediscovering them.

## 1. Composition check (goal: every 10 passes; last run pass 236)

`build/comp_select254.py` + `build/composition254.py` (the pass-236 instrument, retagged): take gold callers
whose callees are ALL gold, and rejudge each one TWICE - once with a reference stub for the callee, once with
the REAL callee body linked. It runs beside the live drain on its own `PNX_X86_TAG` scratch, one row per
`judge_x86` call (a multi-row chunk overflows the `COW_LIFT_EXTRA_SRCS` 32,767-char env cap and books
`link_error`, which is a no-answer and must never be read as a verdict), and it never writes the counted store.

Sample: **43 rows** - the WHOLE population, not a choice: 3,254 gold on the counted judge, and 43 of them call
installed units whose callees are all gold. The 200 ceiling is not binding and the number says so on its face.
The selector uses `judge_native.callees_of_235` (the same function the callee stamp uses - one implementation),
not an include regex, so a callee reached through the shim's seam counts as a call.

**Two composition failures** (gold under a stub, not gold with the real body) - in `notes/COMPOSITION.csv`,
which is the group to work:

| row | callee | stub arm | real arm | stored |
|---|---|---|---|---|
| 10003040 | 100035a0 | gold 13/13 clean 100 | **fail / call count**, blocks 5/13, clean 1001 | gold 13/13 |
| 10112380 | 10110b20 | gold 61/61 clean 380 | **fail / fault**, blocks 61/61, clean 914 | gold 61/61 |

Both are the signature the goal predicted - the gold depends on the stub hiding a broken callee. Their callees
are themselves gold, so the failure is in the CALL, not in the callee's own body, and one of them (`10003040`)
was a `pnx_gcall` row from the pass-245 cohort. This is a two-row group, not a systemic collapse: 41 of 43 are
gold in both arms.

**The more important number is the one nobody was looking at: only 4 of 43 rows exercised a reference stub at
all.** `build/stubwhy254.py` asks the AUTHORITY (`tools/judge_stubs.stub_for`, the function the judge itself
calls) instead of trusting my own label, and the 39 no-fire rows split with reasons:

- **35 are tail-seam rows** - `PNX_STUB_SEAM222` is still OFF (pass 222 kept it off because a seam stub turned
  three gold rows non-gold), so a seam row has no reason to have been stubbed. Expected, not a defect.
- **2 had their callee stub REFUSED** by the shipping builder, both with the same station sentence
  `original reads g->eax which the signature does not supply` (`1007d1a0`/`100e96e0`, `10124290`/`10124110`) -
  that is the pass-221/226 register-channel lane, already named.
- **2 are UNEXPLAINED and are now a named follow-up** (`100b3540`, `10132180`): their callee stub is buildable
  and the row is not a seam, yet the arm linked the same body twice. Read off the shim, both use the
  `cow_lift_<entry>` spelling and their by-name call lives in the UNIT, not the shim - so the paste point that
  pass 222 widened for the seam case is the place to look. Listed here rather than guessed at, because a fix
  aimed at the wrong spelling would silently "pass" by firing on nothing.

So the composition check did its job and also exposed a Phase 1 truth: with `PNX_REF_STUBS` OFF by default and
`PNX_STUB_SEAM222` OFF, most gold is gold against the REAL body and the stub path is barely exercised. Both
switches are already named lanes; the check now has a result file to compare against.

## 2. Lane closed: the x87/segment `in_<field>` half of the register-word shape - LISTED, not fixed

Pass 253 left `fcw` / `fswx` / `fs_base` out on purpose (different model, one claim per release). Priced now
with the same faithfulness argument, made STRICTER because these words have more than one mover: a unit is only
eligible if it has no `out_<field>` AND (for the x87 words) never mentions the station's own x87 view
`pnx_st/pnx_top/pnx_fcw` nor `g->st/top/fcw`. Result: **19 safe rows of 143, all naming `fswx` only**
(`fcw`/`fs_base` are not reachable by this rule at all), and **13 failing rows / 190,320 B**, with `fault` 8,
`eax` 3, `out-of-region` 1, `call count` 1, `fpu control word` 1, and **0 gold**. Against the standing bar
(the actionable population must be worth a station change; 50 rows), 13 is thin. Recorded in
`build/x87field254.json`, and the lane is closed for now: three rows of `fault`/`eax` evidence would be
shipped on a rule that cannot say why. It reopens if a release changes what these rows can name (e.g. the seam
stub flip, which moves the x87 view).

## 3. Lane closed: the "installed header declares a leaked callee local" lane was my parser

The queue carried "40 rows whose installed header declares a leaked callee local (param_1 28, sp0 8, void 3,
dest 1)" as a station header defect. `build/leakparam254.py` measured it two ways, and the two answers are the
finding:

- a test that accepts an **assignment** (`param_1 = ...`) as proof of a local returns 205 rows / `param_1` 100 -
  but assigning a parameter in a body is NORMAL, and every unit compiles, so most of that is honest.
- a test that requires a **typed declaration** (`uint32_t dest = ...;`) - which is what a local actually is, and
  what a parameter shadowing itself would be - returns **3 rows, all `void`**, and those three
  (`100dc040`, `100dc080`, `100dc090`, the net-clock getters) are `uint32_t f(void);`: my parameter extractor
  took `void` as an identifier. Their real state is `nocompile / compile_blocked`, which is a NO_ANSWER the
  drain re-asks, not a header defect.

So the lane is closed: there is no 40-row leaked-parameter class, and the 5,586 headers declaring `param_1` are
declaring real parameters (`CAcc_CAcc_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, ...)`).
Had I "fixed" it on the loose number I would have re-rendered hundreds of callers to chase a phantom. The
instrument keeps both numbers and the reason, so the next pass reads the strict one.

## 4. Priced ask: the `out-of-region write` cell is a page-lifetime asymmetry in the harness

`leaf | out-of-region write` (206 rows / 288,933 B) is the largest un-walled cell. Its raw line is
`@0bb141d0 deadc0de/00000000 x0 other store=missing A:0 B:0 reg=-` with blocks fully covered and clean a
minority of states. `deadc0de` is not stored - read off the read-only authority `cowdiff.c:1191 oorv_read()`, it
is what an out-of-region word reads when **its page is gone** (`gwin_is_committed()` false), and `g_oorv[side]`
is kept per side. So side A released that block and side B did not: memory **lifetime**, not our arithmetic.

I looked for the owner on OUR side first, because that is where a rule would live:
`Select-String runtime\*.c -Pattern 'g_next_heap|HeapAlloc|gwin_|commit|VirtualAlloc'` returns **0 hits** -
`pnx_gcall_judge.c`, `pnx_mach_judge.c`, `pnx_gcall.c`, `xi_image.c` have no heap and no page code. The owner is
in the vendor tree (`runtime/portable/k32.c` bump allocator and `HeapFree`, `runtime/portable/gwin.c` owning
`gwin_is_committed`), and both are inside the 15 `JUDGE_FILES`. Vendor is read only and the goal forbids
weakening a check.

Choice taken, written down instead of waited on (**never ask and wait**): no station rule, because a station
rule can only change the UNIT and the evidence says the unit is not what differs - inventing one would dress a
harness asymmetry as our defect and risk 21,505 units for a number that would not move. The cell is priced in
the new `notes/ASKS.md` with its raw line, its authority, the `--self` discriminator already run
(`build/oorvself248.py`: three of four reproduce, none gold; `out-of-region write` is in `REAL_MISMATCH` so
"0 are harness noise" means the disagreement survives side B becoming side A), the two symmetric fixes, and a
reopen condition. The loop moved on.

## Numbers at this commit

Counted 32-bit judge **3,255 gold of 11,735 judged, pass rate 27.7%**, 3,189 control-trusted; native **100.0%**;
x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail, pointer-width 0, DLL LINKED; typed 462/514; 8 groups in
`notes/WALL.md`. Gold moved 3,247 -> 3,255 while this pass ran and is booked to the **drain** (it is re-asking
every row whose fingerprint moved after passes 252/253), not to pass 254, which shipped no rule.

Instruments added: `build/comp_select254.py`, `build/composition254.py` (+ its `.log`, `.json` results),
`build/stubwhy254.py` (+ `.json`), `build/x87field254.py` (+ `.json`), `build/leakparam254.py` (+ `.json`),
`notes/ASKS.md`, and `notes/COMPOSITION.csv` rewritten with all 43 rows and per-row verdicts.
