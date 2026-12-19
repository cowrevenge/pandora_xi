# WALL

Groups where the wall rule fired: two fixes in a row on the same group adding fewer than 20 gold, or a fix that
was net-negative and taken back out. Evidence, what was tried, and what reopening would need - kept so a later
pass does not re-derive the same thing.

---

## Tail-call family inside 'clean callers whose callees are all gold' - CLOSED after 3 fixes (2026-12-15)

**Group.** Phase 3 selection (`build/clean_callers188.py`): units that are not gold, call at least one installed
unit BY NAME, have no raw call, and whose every callee is judged gold - 1,286 rows. The head of the
smallest-first list is the tail-call family: 678 entries whose vendor adapter declares
`TAIL CALL: this entry ends in jmp 0x...`, `0 push(es)`, `no pops, no ret`.

**Fix 1 - pass 188, the esp advance (shipped, kept).** The lift jumps, so the target's `ret` pops our caller's
return-address slot; our native body turns the jump into a C call and returns, so nothing pops and side B ends
four bytes low. The shim now advances `g->esp += 4u` for that shape.
Measured: the esp dispute gone (`0fbc37d4/0fbc37d0` -> equal), coverage `blocks 0/3 -> 3/3`. **Gold added: 0.**
Control: 678 rows both ways, 664 gain exactly the one line, 14 declined by the guards, 0 drift over 297
installed non-tail rows.

**Fix 2 - pass 189, the harness call seam (shipped, kept).** Side A's instrumented original reaches the callee
through `cow_stub_call(g, target, real)` (vendor `tools/cow/cowdiff.c`), which LOGS the call and lets the
harness's stub table ANSWER it, so the callee body never runs there. Side B called our callee directly: nothing
logged it, and it always executed. `COWDIFF CALLS` before: `A made 1, B made 0`; after: `A made 1, B made 1`
with the same target and the same four argument words. The shim emits
`pnx_tail_<target>_<entry>(...) -> cow_stub_call(g, target, real)` and `real()` runs our callee and pops.
**Gold added: 52** on the 32-bit judge (43 survived the sabotage control run on that judge). 448 of 678 rows
seamed, 0 of them gold before, 0 drift over 297 installed non-tail rows.

**Fix 3 - pass 190, relaxing the one-call guard (TRIED, REVERTED).** 230 rows were declined; the two biggest
reasons were `body has 2..7 call statement(s), not 1` (~99 rows - the other "calls" are the frame `memset` and
macros like `XI_GLOBAL(...)`, so my guard counted the station's own output as rivals) and
`the body calls cow_bridge_tail_<target>` (~110 rows - a generated bridge, i.e. the raw-call problem).
I relaxed the first so the requirement is about the CALLEE (exactly one call to it, last in the body). Its own
control said **202 rows newly seamed, 0 lost, 0 shape violations, 0 drift over 120 installed non-tail rows** -
the rule was correct. Reverted anyway, on value: of the 78 such rows judged on the 32-bit judge, **2 went gold
and 50 came back `error / link_error`**. The link failure is judge machinery, not the unit: a seamed unit linked
in as somebody else's CALLEE brings only its unit source, and the wrapper it calls is defined in its SHIM, which
the prover compiles only for rows under test -
`LNK2019: unresolved external symbol _pnx_tail_10027990_10010340`. Two fixes in a row at/below ~2 gold after a
50-gold fix is the wall; spending the next passes on prover plumbing so a rule can ship is the wrong order.
The 202 rows were re-rendered back to the pass-189 output (all 202 gated clean, 0 kept-old), their provisional
verdicts were cleared from the 32-bit store, and the patches (`build/patch_seamguard190.py`,
`build/patch_shimlink190.py`, `build/patch_shimlink190b.py`) are kept with their controls so they can be
re-applied rather than re-derived.

**What reopening this group needs.**
1. The judge-side link fix landed and measured first: in `tools/judge_native.py`, a seamed entry must be
   COMPILED from the file that defines its wrapper (the shim, which `#include`s the unit's .c), while the
   entry's sibling .c files (the station emits a sibling for a shared step) stay in the compile list. Both
   attempts are written: `link_files_for()` in `build/patch_shimlink190.py` (+ the sibling-preserving
   `build/patch_shimlink190b.py`). Prove it by taking rows that today return `error / link_error` and showing
   they return a real tier, with no gold row moving.
2. Then re-run the relaxation (`build/patch_seamguard190.py --apply`, control `build/gain190.py`) and count
   gold. Expect ~202 more rows in the family.
3. Separately, the ~110 `cow_bridge_tail_<target>` rows need the raw-call rule - read the bridge's push array
   (`g, target, retaddr, npush, args[], ecx, edx, eax, cleanup`), do not guess it. That is Phase 2's work.

**Pass 191 update on step 1 (2026-12-15).** LANDED AND MEASURED, but not with `link_files_for()`. The cause
was narrower than assumed: the 32-bit lane built its source set from `callee_closure()` (24 files, depth 3,
returns early at the cap) while the x64 lane had been using `link_closure()` all along. Pointing
`judge_x86()` at `link_closure()` resolved 25 of the 32 rows (18 fault, 3 eax, **4 gold**), with no gold row
moving, and the seamed-callee shim problem never needed `link_files_for()` once the right instrument was
asking. Two things it also proved: the extra sources must be computed for the same entry list the prover will
link (one row per `judge_x86` call), and the poison control must be run **per row** (`still == 0` over 56 rows
only ever reports FAILED). The raised link budget (`build/patch_linkbudget191.py`) is kept but reverted: it
bought `compile_blocked` instead of `link_error` and no gold.
**Step 2 is therefore unblocked: re-apply `build/patch_seamguard190.py` with `build/gain190.py` and count gold.**

**Pass 192 update on step 2 (2026-12-15).** DONE AND SHIPPED. `build/patch_seamguard190.py` re-applied with
its control re-run in process (678 rows both ways: GAINED 202, LOST 0, shape 0, unexplained 0, drift 0 over
200 installed non-tail rows), released through the gate (202 of 202 reshipped, 0 listed; 21,280 units ==
21,280 registry; x64 errors 0, pointer-width 0, x86 errors 0, DLL LINKED), and judged one row per call:
**+6 gold** on the 32-bit judge (56 -> 62, 53 control-trusted), 0 gold lost. Four of the six are one function
and its three shared steps that SURVIVED the poison, so they are gold-but-untrusted and the board says so.
That is the second consecutive fix on this group under 20 gold (pass 191 +4 judge link, pass 192 +6), so the
group is closed by the wall rule with ONE exception: the 50 remaining `link_error` rows in the family are
still the seamed-callee shim gap named in step 1 (`build/patch_shimlink190b.py` written, never measured
because the first version cost a gold row by also replacing the SCANNED text). It gets one measured attempt
as pass 193; if it does not move the number, Phase 3 takes **pnx_frame x fault (2,009 units)** from
`build/groups186.json` and this file stops being about the tail call.

**Pass 193: the prerequisite is CLOSED.** The seamed-callee shim was wired but UNREACHABLE for half the
candidates - the admission loop takes candidates from two sources, the registry (tagged, routed through
link_files_for) and the copy set (plain paths, which skipped it). One hunk
(uild/patch_shimlink193.py) sends the path branch through the same accessor; measured with
uild/shimlink193.py on exactly those rows: **50 of 50 went link_error -> fault (a real verdict), 0 gold
lost, 0 gold gained**. The tail-call family (678 rows, 202 of them seamed by the relaxation) is now fully
answered: 6 gold, 193 fault, 2 eax, 1 memory. The group stays walled and will not be reopened for machinery
reasons again. Its failures are one shape: 144 of 202 rows have **zero coverage** (locks=0/3), i.e. side B
faults before the first instrumented site - the same cell as the store-wide ail x fault (274 of 371
judged), which is the next Phase 3 group.

**Pass 194: the register-argument theory is CLOSED with numbers.** The store's dominant cell is `fail x fault`
with zero coverage (203 rows, 161 of them in this family), and the vendor's own tail bridge
(`layout/lifted_bridges.c`: `cow_bridge_tail_101590a0(g, ecx_in, edx_in, eax_in)` -> `g->ecx = ecx_in;
(void)edx_in; (void)eax_in; f_101590a0(g);`) proves the original hands the callee the caller's live eax/edx
while our unit passed `0u`. A rule to name them from the unit's own registered machine inputs was written
(`build/patch_tailreg194.py`), controlled (`build/control_tailreg194.py`: 393 of 678 tail rows moved, 0
unexplained, 0 shape violations, predicate PASS, 0 of 150 outside rows moved, 30/30 compile at both widths),
released (393 of 393 through the gate) and MEASURED into a scratch store (`build/measure194.py`, 90 rows = the
21 gold rows the rule moved + 69 reward rows): **gained 0 gold, lost 1** (`1011d970`, gold 4/4 clean=100 ->
fail/fault clean=14). It is REVERTED and the 393 rows re-rendered back (393 of 393, tree clean). The zeroed
registers are a real infidelity but they are not what makes these rows fault - side B faults at `@00000000`
with esp one word below side A either way. Do not re-price this theory against this family. What DID ship from
this pass is the link fix the drain found: a seamed callee is no longer compiled from its shim AND its unit .c
(`build/patch_double194.py`, LNK2005 on 10015120 -> a real verdict).

**Still shipped from this group.** the pass-188 esp rule and the pass-189 seam rule (`PNX_TAILESP188=0` /
`PNX_TAILSEAM189=0` restore the old shim), the registry `tail_seam` field with
`judge_native.callee_closure` reading it, and the 32-bit judge lane (`build/queue32.py`, store
`build/judge/verdicts_x86.json` mirrored to `notes/judged_x86.json`) which is where the goal's number is now
measured, with the sabotage control run on that judge.

### Update - pass 197 and pass 198 (2026-12-16): two more fixes on this group, 0 gold each; CLOSED again

**Fix 4 - pass 197, the words above sp0 are marshalled inputs (shipped, kept).** Three sites in the station
invent a read of `[sp0+0x4k]` for a callee stack argument the call site does not carry (pass 77 in `bridge_sub`,
passes 78 and 93 in `fill_reg_tail`) and emit `xi_ld32(pnx_sp0 + (N))` - a read of this unit's OWN frame buffer,
which the unit memsets to zero. The callee is therefore handed `0u` where side A reads the word its caller
pushed: same address, wrong source. The rule registers the offset in `frame_args` instead, which is the route
the frame pass already uses for a caller word the body reads (`nativeize.py:5313`) - the unit gets a plain
parameter and the shim seeds it with `rd32(g->esp + 0xNu)`. No new authority.
Measured: 129 of 130 priced rows moved; 7 arms clean (unattributable 0, shape 0, predicate 11/11 including the
refusals, can-fail 0/150, no-drift 0/120 installed gold, compile 40/40 both widths); 114 rows released, 16 held
because the rule adds a trailing parameter and they have installed callers (`notes/PASS197_HELD.csv`).
**Gold added: 0** (352 before, 352 after; 0 lost). The reason it is kept is not the gold: the vendor's own
`layout/lifted_bridges.c` shows the original handing the callee real values, so the previous text was a known
infidelity and the tree now agrees with the bridge.

**Fix 5 - pass 198, the seam owes the target its own `ret` (shipped, kept).** Every row in the family ends with
side B BELOW side A and then faulting through `00000000`, and the gap is not arbitrary: for **104 of 104** rows
the esp delta the harness printed equals **4 + N** exactly, where N is what the callee's own lift says it pops
(`rt_return(g, r, 0x10u)`, cross-checked against its banner `cleanup N bytes`; `build/retn198.py`). Pass
188/189 pop only the return-address slot, because a host C call does not do the machine's `ret`. The rule reads
the target's own two statements (they must agree, or the row keeps today's text) and emits `g->esp += (4+N)u`,
plus the other half the same `ret` leaves: when the target's `COW_CONTRACT` and this tree's signature both say
it returns a value, the seam now does `g->eax = target(...)` instead of dropping it.
Measured: 234 rows move (149 of them judged fail with first mismatch fault or esp, 17 gold on the watch list),
7 arms clean (population 232/234 with 2 left alone, shape 0, predicate 6/6 including the refusals, can-fail
0/150, no-drift 0/115, compile 40/40); all 234 released through the gate. **Gold added: 0** (352 before, 352
after; 0 lost).

**WHY IT DID NOT PAY, and that is the finding.** Reading the released shim of the smallest row
(`build/judge_src/cow_10070020.c`) shows the pop line present and correct, and the row still reports
`esp=0fbc37f0/0fbc37d0` - because side B never REACHES the pop: its tail call is a plain host C call, not a
seamed one, so B executes our native callee's body and faults inside it (`fault 0/-1073741819 @00000000`)
while side A's call is logged and may be ANSWERED by the harness so no body runs there. The pass-198 pop is
therefore inert until the call goes through `cow_stub_call`. Both fixes are prerequisites, not the blocker.

**Reopen this group only when:** the pass-189 seam guard accepts a tail call whose callee takes x87 state and
out-parameters (`0x10070020` -> `CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(..., &pnx_callee_st,
&pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi)` is declined today) - the guard compares the call's
argument count to the registry's `arg_types`, which does not include the outputs and the x87 pair, so the
shapes that most need the seam are exactly the ones it refuses. Then re-judge this family: the pop, the eax,
and the marshalled frame words are all already in place and waiting.

### Update - pass 199 (2026-12-16): the guard the two prerequisites needed, and they then paid +10 gold

Passes 197 and 198 were released and scored 0 gold each. They had also quietly broken the build: the full
compile came back x64 errors 79 / x86 errors 79, all `too few arguments to function call, expected N, have
3`, because pass 197 adds trailing parameters and the pass-198 release list was rendered by the same
station with both rules on, under callers that still compiled against the old header. The per-unit release
gate cannot see that; the board can, and it is the reason the goal says to run it before a commit.

Fix: `installed_callers_197(entry)` in the station - a rule may not register a new parameter on a unit
somebody already calls by name. It walks src/native once (3.1 s cached). Two of my own bugs were in the
way and are recorded in the pass-199 worklog: one 21,280-alternative regex (40 minutes of CPU, no output)
and threading the CALLEE's entry where the question was about the row being rendered; the row that slipped
through (101815b0) is now the known-answer control in the patch script. After the guard, 0 of the 116 rows
that still grow arity has an installed caller, and the whole tree compiles: x64 21,280 ok / 0 fail, x86
21,280 ok / 0 fail.

**Then the same rows, re-judged unchanged in intent, scored gold 353 -> 363 with 0 lost.** So the standing
lesson for this group is not "the seam family is dead" - it is that a rule which changes a signature is
only measured after the callers agree with it, and the 0-gold readings of passes 197/198 were taken while
the tree was inconsistent.

**Still walled, with the same reopening condition:** the tail-call group's fault cell is behind the
pass-189 type whitelist refusing a callee's declared `float` parameters. Priced across the lane
(`build/floatseam199.py`): only **7 rows** are held up by float alone, so the rule
(`build/patch_seamfloat199.py`, which crosses a float as bits through `xi_as_f32` rather than converting
it) is written and held until it has a population worth a rule - not because it is wrong, but because 7
rows is below the bar this file holds itself to.

### Update - pass 201 (2026-12-16): the ordinary-call seam WORKED, did not earn its keep, and was reverted

This is the group's biggest negative result, recorded with the numbers so nobody re-spends a day on it.

**The mechanism (proven, not assumed).** Side A's instrumented original routes a stubbed call through the
vendor's own `cow_stub_call` (`vendor/tools/cow/cowdiff.c:717`: `if (cow_call_stub(g,target)) return; if
(auto_stub(g,target)) return; real(g);`), whose comment says it is "what side B's bridges call under judge
v4". Side B, for an ORDINARY call to an installed void callee, just called the real unit. That asymmetry is
why the whole `makes_calls x fault` cell (354 rows, 213 of them at zero coverage) cannot be fixed by a
better unit: the two sides do not even make the same calls. I routed side B's ordinary calls through the
same seam (a shim wrapper `pnx_call_<target>_<entry>_<n>`).

**Measured on the smallest row of the cell, 10015290.** `COWDIFF CALLS` went from `A made 1, B made 0` to
`A made 1, B made 1`, esp became equal, and the row's first mismatch moved `fault` -> `eax`. The asymmetry
was real and the seam closed it.

**Measured across the cell.** Control: 193 of 354 rows moved, 0 unexplained; predicate 8/8 able to say no;
compile 40/40 at both widths; can-fail 51/150 outside rows moved; no-drift 3 of 120 installed gold moved.

**What it cost.** Released 216 rows, re-judged: **+1 gold** (10002c00), **9 rows booked `error /
link_error`**, and **one gold row went non-gold** (10003640) - a real double-pop: seaming an ordinary call
on a TAIL entry popped twice because pass 188 already adds `g->esp += 4u` for a `jmp` entry
(`first at state 48 (esp) ... reg=esp 0fbc37d4/0fbc37d8`, side B four bytes ABOVE side A). Fixed with
`ordinary_call_seam_ok_201` (decline `no epilogue|TAIL CALL` entries and the entry's own jmp target), and
that row is gold again - but the balance sheet was one gold against nine new errors.

**Decision (never ask and wait).** Reverted the station rule per "never ship a rule that gains 0"; kept the
two strictly-correct judge fixes (`link_files_for` compiles the shim when the unit names either wrapper;
`callee_closure` follows the registry's `call_seams`), which are data-gated and inert while no row carries
`call_seams` - verified: 0 registry rows do, and `src/native` has 0 `pnx_call_`.

**Reopen this seam only when:** the link-closure depth is fixed. The remaining `link_error`s are not the
rule's defect, they are the seamed CALLEE's own dependencies that the prover never linked - e.g.
`cow_100013c0.obj : error LNK2019: unresolved external symbol _CApp_CApp_start_main_loop_flag referenced in
function _CApp_ctor` (+ `_nt_game_shutdown_if_running`, `_operator_delete`, `_Acter_ShutdownGlobals`,
`fatal error LNK1120: 4 unresolved externals`). Until `link_closure` reaches a seamed callee's globals and
callees, the seam buys coverage and pays in link errors, and 9-for-1 is a bad trade.

**Also from this pass - the arity break is now the release path's job, not the station's.** Reverting the
rule left three installed callers disagreeing with two callees whose headers had grown `in_*` machine-register
inputs (10011a00, 100149b0, 10014a30 against 10014120 and 10014c90; `expected 8, have 4` / `expected 10,
have 5`). CHOICE AND WHY: I did NOT extend the pass-199 guard to the `in_*` route. That guard protects an
old render by refusing a signature the vendor lift proves the callee reads - fidelity traded for staleness.
Instead `build/reship_184.py` now runs a **caller closure**: a release that changes a unit's header re-renders
the installed rows that call it, to a bounded depth, and the full cross-unit build is still the proof.
`build/caller_sync.py` is the same check standalone (its known-answer control: it finds exactly the three
rows the compiler flagged). Tree after: x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail, pointer-width 0,
units on disk 21,280 == registry 21,280 with 0 orphans.

### Update - pass 204 (2026-12-16): the seam retried after its reopening condition was met, and the cell's real cause named

The reopening condition for this group was link-closure depth. It is now **satisfied** - measured directly:
`link_closure(['100013c0'])` returns 152 files and includes all four symbols that produced pass 201's
`LNK2019`s (`CApp_CApp_start_main_loop_flag_10001c80.c`, `nt_game_shutdown_if_running_100d9a40.c`,
`operator_delete_10311bf0.c`, `Acter_ShutdownGlobals_10093b70.c`). So I re-applied both pass-201 patches (their
own known-answer controls still pass: ordinary entry accepted, jmp-target declined, switch-off declines) and
measured a 12-row sample drawn from `makes_calls x fault` and `pnx_frame x fault`: re-rendered, then judged.

**Result: 0 gold, 11 fail + 1 noisy, and 0 link_error.** The link problem is genuinely gone. The seam fired on
7 of 12 shims (the other 5 decline, still the x87/out-parameter shape).

**And the cause is NOT call parity.** On a row the seam covers, the harness now reports:

```
COWDIFF CALLS 10002e60 state 0: A made 0, B made 0
verdict fail/fault blocks=0/5 clean=0
raw: first at state N (fault) fault 0/-1073741819 @00000000 ... esp=...(B below A)
```

Both sides make no calls, yet side A is clean and side B faults with an access violation **at address 0**.
`10002e60` is a tail entry whose seam the harness ANSWERS, and the `g->esp` advance lives inside `real()` -
which never runs when a stub answers. So B returns through `rt_return` with esp still on the zeroed
return-address slot and jumps to 0. The esp differences I first read as the cause are a symptom: B dies before
its epilogue.

Sampled across the cell's head, all six rows share `fault 0/-1073741819 @00000000` with B's esp below A's, and
the shape census over 40 rows says **36 of 40 are not tail entries at all** (`rt_return` present, no esp
advance) - so this is one entry/return-discipline rule in our emitted shim, not 391 rows of state authoring, and
not the seam.

**Decision.** Reverted the seam again (0 gold on the sample; never ship a rule that gains 0), and reverted the
12 sample rows back so the tree matches the committed station (0 `pnx_call_` left). One trap re-earned on the
way: `patch_callseam201.py --revert` restored its **pass-201-era snapshot** and silently deleted the pass-202
and pass-203 rules; caught by `git diff --stat` and fixed with `git checkout -- tools/nativeize.py`, then
verified by counting the markers (202 and 203 present, 201 absent) and importing the station. A `--revert` is
only safe newest-first, and a revert of an OLD patch must always be followed by a diff against HEAD.

**This group stays walled**, with the next mechanism named rather than guessed: apply the tail esp/return
discipline on the seam's ANSWERED path too (our emitted wrapper, not the harness), without double-popping when
`auto_stub` already applied its own `s.pop`. That is a small, testable change to the shim generator and is the
first thing to try in this cell.

### Update - pass 205 (2026-12-16): the raw-call decline is a helper-SPELLING gap; rule written, controlled, then reverted because the release broke the tree

Continuing the group opened by pass 204's trace. The trace gave the mechanism, not a guess: side A executes
`call 0x10028700` (a guest call the harness can answer) while our unit emits

```c
((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax);
```

a host C call to a guest VA. The harness answers with `[recomp] FATAL at 00000000: indirect call/jump to an
address with no translation`, and the store books it as `fault 0/-1073741819 @00000000` with A clean.

**Population, measured not assumed** (`build/rawcall205.py`, with a known-answer control after my first regex
reported 0% while the row I had just read visibly contained one): of 838 failed rows in the fault cells, **180
(21%) still carry a raw-address call, and for 129 of them every target is already a native unit** - so the
station chose the raw form for a callee we have.

**Root cause is a vocabulary gap, the same class as pass 141.** Instrumenting the station's own decision site (a
COPY, `build/nativeize_dbg205.py`; the station untouched) prints what the rollback throws away:

```
[why205] DECLINED target 0x10028700 helper='cdecl'
  problem: callee 0x10028700 declares 2 input(s), the call site supplies 1 (cdecl)
```

Pass 91 already solves under-supply by handing the call to `fill_reg_tail` (which names missing positions from
pushed words, register slots, or a typed zero for a parameter the callee writes before reading). But its guard
requires `helper in OVERSUPPLY_HELPERS`, and that tuple is spelled `cow_cdecl` / `cow_stdcall`, while these sites
arrive as the bare `cdecl` / `stdcall`. Census of the decliners: cdecl 40, stdcall 18 - excluded by spelling, not
shape.

**Rule** (`build/patch_undercall205.py`): admit the two bare spellings to the delegation, bounded by
`len(_hdr) <= OVERSUPPLY_MAX`, `PNX_UNDERCALL205=0` restores the old acceptance set. Seven arms PASS:
population 8/90 converted (the bound is what excludes the rest), attributable 0 unexplained, shape 0 rows stopped
being native, predicate the diagnosed row converts and the filler can still say NO (36 rows keep their raw call),
can-fail 0/150, **no-drift 0 gold in the population and 0 of 140 gold moved**, compile 40/40.

**Two of my own instruments were wrong before either verdict was real** - both found by reading, not by
reasoning: the compile arm wrote the header as `<fn>.h` while the unit includes `<fn>_<entry>.h`, so clang used
the INSTALLED header and reported 'conflicting types' that the rule never caused (proved by `hdrdiff205.py`:
header and definition MATCH, 8/8 and 24/24); and the raw-call regex needed the known-answer control on the very
row that motivated it.

**Why reverted.** Released 260 rows (180 + 80 from the caller closure), then the full build came back with NEW
breakage: `'CEnv_ctor_1000d380.h' file not found`, `'CEnv_UpdateStereoMode_1000d630.h' file not found`, and two
`too few arguments` rows - i.e. the caller closure still does not reach a fixed point when a release changes
headers, which pass 203 already showed for renames. For a gain of roughly a dozen converted calls, the honest
trade is to keep the tree at its verified state and fix the closure first. Reverted `src/native`, the registry,
HAZARDS and the station to the pass-204 commit (invariant re-checked: 21,280 == 21,280, 0 orphans; 202 and 203
present, 205 absent).

**Reopen this when:** the release's caller closure provably iterates to a fixed point for HEADER changes as well
as renames - the test being: release a batch that changes headers and require the whole-tree build to come back
at the single known error without a manual `callers202` round. The rule and its control are written and passing;
only the release plumbing is short.


---

## GROUP: `fault` as the first mismatch (all kinds) - WALLED at pass 206 (2026-12-16)

**Cells (build/cell206.py over the counted store, 1,109 failed rows total):**
`makes_calls x fault` 389, `pnx_frame x fault` 326, `x87 x fault` 95, `raw_call x fault` 58 - so the fault
first-mismatch family is 868 of the 1,109 failed rows, by far the largest group in the store.

**Wall rule triggered:** three fixes in a row on this family each added fewer than 20 gold.

| pass | what I changed | raw calls removed | gold added |
|---|---|---|---|
| 201 | the ordinary-call seam through `cow_stub_call` (so the harness can answer the call) | - | +1 (reverted) |
| 204 | seam retried after its reopen condition was met | - | 0 |
| 205/206 | bare `cdecl`/`stdcall` admitted to pass 91's under-supply delegation | **109 rows** | **0** |

**The measurement that says the mechanism is fixed and gold still did not move.** Pass 206 re-judged all 223 rows
it changed (`build/pool206.json`, `XREFRESH=1`, baseline recorded first: 1 of the 197 already-judged pool rows was
gold). Result: `fail 208, noisy 3, error 7, nocompile 4, gold 1` - the same single gold. And
`build/mechanism206.py` asked the sharper question: among the pool rows whose UNIT no longer contains a raw call,
how many still carry the raw-call signature (side B faulting at an untranslated address)? **Zero.** The 134 pool
rows that still have a raw call are the ones still showing it. So the rule removed exactly what it claimed to
remove, the harness's `FATAL at 00000000: indirect call/jump to an address with no translation` is gone from
those rows, and the judge still does not call them gold.

**What is actually holding them, read off the records (do not re-derive):** two different problems live under
`why=fault`.
- 644 of the 1,109 fail rows have `clean = 0` - side B faults on every state. That is a fidelity gap in what the
  unit runs, not a call-shape problem, and no seam or naming rule reaches it.
- The rest have a high `clean` (samples: `100048d0` clean=1989, `10004830` clean=1381) but partial `blocks`
  (`16/52`, `25/68`). For those, gold is gated on COVERAGE, not on the mismatch: the judge needs `clean>=100`
  AND full block coverage, so a row that agrees everywhere it goes still fails because it does not go everywhere.
  Fixing the call was necessary and is not sufficient for them.
- The pool's remaining `fault` rows with no raw call (80 of them) show `fault 0/-# @# x0` with `store=missing`
  and `clean=0` - side B faults with no store activity at all, which is the shape of an unanswered call or an
  unmapped guest address, not of a wrong value.

**What was tried, in order:** pass 201's seam (`A made 0, B made 0` killed call parity for the cell's rows), pass
204's retry of it after its reopen condition was met, pass 205's raw-call rule (shipped in 206 with its control
and the sticky-naming rule it exposed), `build/rtcleanup205.py` which compared our emitted adapter's `rt_return`
cleanup to the vendor lift's and found **0 disagreements** across every cleanup value seen, and
`build/cellshape204.py` which showed 36 of 40 `pnx_frame|fault` rows are NOT tail entries - the esp delta is a
symptom of B dying before its epilogue, not a wrong epilogue.

**Reopen this group when** one of these is true, because each is a different mechanism and the group is not one:
1. the `why=fault, clean high, blocks partial` rows are split out and worked as a **coverage** group - they are
   the ones a state-authoring or fuzz-reach pass can pay for, and they are the majority of the non-zero-clean
   rows;
2. someone gives the 644 `clean = 0` rows a per-site store/value log (the vendor ask still open) so side B's
   first divergent write is named instead of inferred;
3. the `raw_call x fault` 58 shrink to near zero by converting their gating targets, which are the no-vendor-lift
   addresses (`0x1002c8b0` 26 rows, `0x10152ef0` 6, `0x10028710` 5) - that is the external-call wrapper subsystem,
   a Phase-2 decision, not a rule in this file.

**Do not** spend another pass on a call-shape rule for this family without first saying which of the three
sub-populations the rule is aimed at; the last three attempts each measured the wrong one.

---

## GROUP: `eax` as the first mismatch (all kinds) - WALLED at pass 210 (2026-12-16)

**Group.** Phase 3 step 1 (`build/groups210.py` -> `notes/GROUPS.csv`, which shares the board's kind definitions
rather than inventing its own): every failed unit whose first mismatch is `eax`, counted by kind - 110 rows.
`calls|eax` 39, `pnx_frame|calls|eax` 21, `leaf|eax` 15, `pnx_frame|x87|eax` 11, `pnx_frame|eax` 10,
`pnx_frame|x87|calls|eax` 8 and a tail of 1-7s. It was the biggest group with a unit when the goal's method was
run at pass 207, which is how it got two fixes.

**Fix 1 - pass 207, the narrow IMAGE global (shipped, kept).** `XI_GLOBAL(type, addr)` expands to
`*(volatile type *)(XI_BASE + addr)`, so the type argument IS the access width, and the station emitted
`uint32_t` for every image read and write whatever the guest did. Census over all 21,505 vendor lifts: 4,510
guest accesses narrower than 32 bits (3,015 `rd8`, 1,060 `rd16`, 1,121 `wr8`, 314 `wr16`) in 1,294 installed
rows. The rule consults `NARROW_GLOBAL_OPS207` so an `rd8` becomes `XI_GLOBAL(uint8_t, ...)`. 7 arms PASS,
1,627 units released. **Gold added: 1** (`100059c0`, 706 B, which compared a whole 32-bit word where the guest
tested one byte).

**Fix 2 - pass 210, the narrow PARAMETER (shipped, kept).** Side A reaches a callee through the vendor's own
`COW_ADAPTER`, which narrows the incoming word before the body sees it (`rd16(sp0 + 4u) & 0xFFFFu` then a
mask-and-or sign extension). Our call by name enters the C body and skips that adapter, so side B handed the
callee 32 bits where the machine gave it 16. `callee_param_word_forms` reads the adapter and the rule wraps the
value at the point where `conv_args` assembles the arguments the site DOES supply. 7 arms PASS over the whole
747-row family (49 rows changed, all with the wrap, 150 outside rows and 140 judged-gold rows unmoved, x64 and
x86 ok), 57 units released, and all 53 pool rows re-judged: 44 fail, 6 error (a NO_ANSWER state, re-asked), 1
each noisy / nocompile / hang. **Gold added: 0.**

(Pass 209 was the same rule written at the wrong station point - `fill_reg_tail` only receives parameters the
call site did NOT supply, so it fired on 0 of its own 747-row population. Reverted, not counted as a fix, and
the reason it belongs in `conv_args` is written into `docs/WORKLOG.md` so nobody re-derives it.)

**Both shipped rules are kept** even though they added 1 gold between them, because each removed a PROVEN
infidelity - the vendor's own text is the evidence, not a guess - and neither moved a single gold render
(no-drift arm: 140-160 judged-gold rows byte-identical both ways). They are not counted as progress by this
goal; native % and link state alone are not progress either.

**What the two fixes did NOT do, and why the group is still here.** Every row of the group still fails on
`eax`. The remaining hypothesis is not a width any more: it is that we cannot see what the two sides put in
`eax`. The judge's own detail line masks values (`reg=eax #/#`), and the four-value callee-saved dump is only
reachable on the single-entry path, which is blind (a trace-run PASS is not a PASS). So the next attempt would
be another rule written against a disagreement we cannot read.

**Reopen this group when** one of these is true:
1. `PNX_REF_STUBS` defaults ON (Phase 1). Its gate is one row, `101cc4c0`, which is gold with the real callee
   body and faults at state 17 with the reference stub. With stubs, an `eax` mismatch can be attributed to the
   body under test instead of to a callee it calls - which is the only way to tell these 110 rows apart.
2. the store/value log per call site exists (the vendor ask still open), so `eax` divergence names the
   instruction that produced it instead of the state index;
3. the frame-word decision lands (the 22 + 9 `arg_0xN has no pushed word behind it` rows) or the guest-plumbing
   contract lands (`vendor helper call (not modelled)`) - several rows in this group are held by those, and
   they are decisions about the model, not rules in the station.

**Do not** add a third value-shaping rule to this group from a single row's disassembly. That is how passes 207
and 210 were chosen, and both were correct rules that produced 1 gold between them: the width was never the
reason this group fails.

---

## GROUP: `memory` as the first mismatch (all kinds) - WALLED at pass 212 (2026-12-16)

**Group.** Phase 3 step 1 (`build/groups210.py` -> `notes/GROUPS.csv`, which shares `tools/status.py`'s kind
definitions and `build.py:units()` instead of inventing its own): 61 failed rows whose first mismatch is `memory`.
By kind: `leaf` 17, `calls` 14, `pnx_frame|calls` 7, `pnx_frame|x87` 7, `x87` 5, `raw|pnx_frame` 5.
`build/mem211.py` recorded the shape that decides what can reach a row: 61/61 have a unit, 31 make no call at all
(so no callee can be blamed), 13 have `clean = 0` (side B never completes - a fidelity gap) and 42 complete but do
not go everywhere (a coverage gap).

**Fix 1 - pass 211, the narrow IMAGE global float width (shipped, kept).** `XI_GLOBAL(type, addr)` is
`*(volatile type *)(XI_BASE + addr)` (`src/native/include/xi_native.h`), so the type argument IS the access, and
`deref()`'s `COW_IMG` branch always said `uint32_t`. The vendor's own text is the evidence:

    vendor  wrf32(COW_IMG(0x10351704u), (float)d1);      ours  XI_GLOBAL(uint32_t, 0x10351704u) = (float)d1;

so the guest stored the four bits of a float and we stored C's conversion of that float to an integer - a 0.7f
volume became 0. Reads were equally wrong (`(double)(XI_GLOBAL(uint32_t, a))` reinterprets the bit pattern: 1.0f
becomes 1065353216). Census: `rdf32` 10,547 accesses in 1,142 rows, `wrf32` 357 in 63, `rdf64` 704 in 134. Rule
`FLOAT_GLOBAL_OPS211` = {rdf32/wrf32 -> float, rdf64/wrf64 -> double}; `rdf80/wrf80` deliberately left to the
existing 80-bit machinery (`_F80_LOAD` at :822, the loaders map at :5061). Seven arms PASS (294/300 rows changed,
all naming float/double, known answer `10036050` uint32_t OFF vs float ON, 150 outside and 140 gold rows unmoved,
compile 296 ok / 4 withdrawn at both widths). 1,171 units released. **Gold added from its pool: 5**
(`10002db0, 10002dd0, 10002df0, 10002e10, 1000add0`, each `verified=True`).

**Fix 2 - pass 212, the float STORE VALUE through a pointer (shipped, kept).** The row that showed it is
`0x1001d000` (1,562 B) with **blocks 25/25 - complete coverage** and clean=79, i.e. a pure value disagreement:

    vendor  wrf32(arg2, (float)d4);   ours  xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));

but `xi_native.h:191` is `static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }` -
the parameter is a float, so C truncated the guest's float to an integer and back before the memcpy. Invisible to
the compiler at both widths (a `uint32_t` converts to `float` silently), which is why the judge and not the build
is the check. Cause was one line: inside `wr_sub`, `cast = {1:'uint8_t',2:'uint16_t',4:'uint32_t',8:'uint64_t'}[width]`
is an **integer-only table keyed by byte width**, and the `PTR:` branch returns with it before the float-shape
branch can apply. Rule `FLOAT_STORE_VALUE_TYPES212` = {wrf32 -> float, wrf64/wrf80 -> double}; 619 installed units
were affected, 0 of them gold. Seven arms PASS (246/250 changed, 239 fixed their float store value, known answer
`1001d000`, 150 outside and 140 gold rows unmoved, compile 246 ok / 4 withdrawn). 617 units released.
**Gold added from its pool: 6** - and they are `1001d000, 1001d050, 100235c0, 10023620, 10032fe0`, the exact rows
this group was chosen from, which is the strongest signal the diagnosis was right.

**Why it is walled rather than continued.** Two consecutive fixes on one group, +5 and +6 gold, each under the 20
bar. The group still has 526 of its released rows never judged on the counted judge, but those are being judged
now by the standing drain - that is queue throughput, not a rule, and the wall rule exists to stop a third
rule-from-a-single-row on the same label.

**What is actually left in this group, measured (`build/memrest211.py`).** Of the rows neither rule reached: 42
coverage and 9 fidelity; 22 coverage rows make no call at all (a pure body problem, and their first divergence is
not a call), 9 depend on callees that are not judged gold yet (Phase 1's reference stubs are the instrument for
those, not a station rule), 6 have ALL callees gold (the goal's own signature that the call itself is wrong), 5
have some gold callees.

**Reopen this group when** one of these is true:
1. `PNX_REF_STUBS` defaults ON. Its gate is one row, `101cc4c0`, gold with the real callee body and faulting at
   state 17 under the reference stub (`build/refstubexp208.py` runs the A/B). Until then the 9 stub-dependent rows
   and the whole `makes calls` lens (8,587 units, 7.3%) cannot be attributed body by body.
2. the per-site store/value log exists (the vendor ask still open), so a `memory` mismatch names the instruction
   that produced the word instead of only the state index - both walled float rules were found by reading the two
   texts of one row, and that does not scale to 40.
3. the frame-word decision lands (the 22 + 9 `arg_0xN has no pushed word behind it` rows) or the guest-plumbing
   contract lands (`vendor helper call (not modelled)`, 28 census rows) - several rows here are held by those two,
   and they are decisions about the model, not rules in `tools/nativeize.py`.

**Do not** ship a third value-shaping rule for a single `memory` row. Both float rules were correct and each
returned 5-6 gold; the labels in this group hide at least three different mechanisms (fidelity, coverage,
callee-dependency) and they must be split before another attempt.

## GROUP: `pnx_frame` as the kind (the units with their own frame buffer) - WALLED at pass 231, pending the drain's price (2026-12-18)

**What the group is.** 9,962 installed units contain `pnx_frame` / `pnx_sp0`. It is the biggest kind on the board and
the user named it. Its gold rate is 0.8% (7 gold of 897 judged at pass 230). The `fault` first-mismatch cell inside it
(581 rows, 182 current) inherits the `fault` wall from pass 206; this entry covers the OTHER cells, which were worked
as one group.

**Two fixes in a row, both under 20 gold, so the wall rule fires.**

1. **pass 230 - `PNX_VOIDRET230`** (units that threw away the value their own vendor adapter returns). Evidence:
   `cow_10014e80.c` says `COW_CONTRACT ret=void` yet ends `return t1;` and its adapter writes
   `const uint32_t r = cow_fn_10014e80(g); rt_return(g, r, 0u)`, while our unit was `void` and the shim fabricated
   `0u` - the counted judge then read `reg=eax A:0fa6ac20 B:00000000` with esp equal. 327 admissible units, 0 gold
   before, 1,386 units reshipped, fixed point at both widths. **Gold from the cell: +0.** Kept because it removes a
   proven infidelity (the same call made at pass 224 and 211).
2. **pass 231 - `PNX_BRIDGEREGS231`** (the bridge call dropped the registers it was carrying). Evidence: the vendor
   bridge site names `g->ecx, g->edx, g->eax` and the callee's published header declares `in_eax/in_ecx/in_edx`, but
   `bridge_sub` was the only `conv_args` caller that never passed `regvals`, so 2,071 installed units entered a
   native callee with zeros; the raw harness line on the cell's smallest rows is
   `fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0` - a call through a value we zeroed. 2,037 units released
   and re-rendered (1,386 + caller closure + 26 callers restored after one callee was frozen), fixed point with x64
   21,280 ok / 0 fail at both widths. **Gold from the cell: +0 so far** - the 2,037 released rows are being re-asked
   by the drain right now, and if any of them turn gold they are DRAIN gains from a rule that had to be kept on
   fidelity grounds anyway.

**Why the two rules did not move the cell.** The rows I probed (10014cb0, 10014c60, 10015360 - all ~1.2 KB callers of
`YmMcb_DeleteLowPriority`) are unchanged after both rules: `blocks=5/14 clean=77`, `blocks=5/17 clean=17`. Their
divergence is not the register inputs and not the return promotion; it is the call's RESULT still being substituted
(`t1 = (callee(...), 0u)`, because the callee's record says void while its adapter hands `g->eax` to `rt_return`)
together with `t2 = machine_edx` - a read of the caller's INCOMING register where the machine reads the callee's.
That is the machine-register / callee-output lane, a named lane outside this group, and the two rules that would fix
it change signatures across most of the tree.

**Reopen conditions (do not re-attempt the group without one of these).**
- The drain's re-ask of the 2,037 pass-231 rows and the 1,386 pass-230 rows has completed, and the gold delta is
  known. If it is >= 20 the wall was premature and the group stays open.
- A callee-register-output rule (declare `out_<reg>` from the vendor adapter's `rt_return(g, g-><reg>, N)` and the
  registers the callee's own body establishes, and bind a caller's post-call `g-><reg>` read to that channel) is
  landed with its own control - that is the mechanism these rows are waiting on.
- The frame-word decision (22 + 9 rows: `arg_0xN has no pushed word behind it`) or the guest-plumbing decision
  (`vendor helper call (not modelled)`, which also holds `10011a00` and the frozen chain) lands: several rows here
  are held by those two, and they are decisions about the model, not rules in `tools/nativeize.py`.

**Do not** grind states or hand-edit a unit in this group. `blocks=a/b` on a `fail` row is a parse placeholder in the
store, so a coverage claim from a stored row is not evidence; use the harness's own unreached/raw lines.


## GROUP: seam-stub lane (PNX_STUB_SEAM222) - WALLED at pass 240, three rows hold it

What it is: pass 222 switched off the seam half of the reference-stub lane after it took three
proven-gold rows down (10043e40, 1005e300 -> 'callee-saved register'; 1011d970 -> 'fault'). This pass
re-measured them so the switch is off on evidence, not on memory.

Measured (build/seam3_240.py, private scratch, drain undisturbed):
  - OFF (shipped today): all three GOLD, blocks 3/3, 3/3, 4/4, clean=100, each `verified`. The stored
    verdicts reproduce against the current tree, which is what makes the ON arm meaningful.
  - ON: 10043e40 -> fail / callee-saved register, blocks=3/3, clean=0 (build/seamwhy240.py). Same
    symptom pass 222 recorded, so nothing between then and now fixed or masked it.
  - My first ON-arm reading (no_adapter x2, link_error x1) was SHARED-SCRATCH NOISE from the live drain.
    Retracted; those are NO_ANSWER classes, and the conclusion I had started writing ("the arm is
    machinery-broken") was wrong. Private scratch, then believe it.
  - build/seamwhat240.py: turning the switch on does NOT change the shim text (identical bytes, adapter
    defined both ways), so the difference is in what the link set admits, not in the shim.
  - build/whocalls240.py: cow_thiscall_cdecl is `static inline` in layout/cow_call.h, so the stub's
    helper is always available. My "symbol missing from the compiled set" reading came from scanning the
    two files link_files_for returns instead of the chunk the linker sees.

Why it stays walled: shipping it now takes three gold rows to `fail`, and the goal's rule is that a
change making any gold non-gold is not pushed until the rule is fixed.

Reopen condition (precise):
  1. Get the harness's own line for 1005e300 and 1011d970 with `build/seamwhy240.py <row> 1` in a PRIVATE
     scratch (pass 222's line for 10043e40 was `reg=esi A:1032afd4 B:00000000`).
  2. Decide whether the SEAM WRAPPER (station's pass-189 `tail_seam` path) or the pasted stub is the code
     that runs on side B for a seam call. If the harness answers the seam before our stub body executes,
     the stub can never restore callee-saved registers and the fix belongs to the wrapper, not to
     tools/judge_stubs.py.
  3. Fix the generator, regenerate, re-judge the three rows AND the 72 rows carrying a `tail_seam`. Flip
     PNX_STUB_SEAM222 default on only if gold lost is zero.

<!-- MACHFAULT:BEGIN -->
## GROUP: machine-model tier, first mismatch = fault (64 rows) - WALLED at pass 243 after two attempts

The tier is `kind='machine'` in the registry (270 rows, `src/native/machine/`, generated by
`tools/pnx_mach_gen.py`): units that keep the vendor semantics on a local machine model, and the board counts
them on their own row. Cells (from `build/machtrace243.py` against the counted store): fault 64, eax 23,
edx 15, call count 13, memory 9, out-of-region write 9, no clean state 5, callee-saved register 2.

**Attempt 1 (pass 241): the import-thunk theory, REFUTED.** `build/machtgt241.py` classifies every call target
of every machine row whose first mismatch is fault, reading guest bytes from
`generated/FFXiMain.unpacked.dll`: 2 of 63 call an import thunk (`ff 25`), 33 all-code, 10 with no target in
the text. A rule here would have chased a mechanism present in 3% of the cell. 0 gold.

**Attempt 2 (pass 243): the trace the standing note demanded, on the TABLE path with a private tag**
(`build/machrun243.py`, so the live drain is never disturbed; `COWDIFF_TRACE_STATE` on the blamed state, and
the harness's own `run_<tag>c000.log` is what carries the numbers - the verdict line in the store is masked).
Smallest row in the cell, `1011df80` `CMoMsbRes_register_shape_sheet` (1,494 B, blocks=10/10, clean=40,
10 mismatches first at state 48):

    COWDIFF TRACESTATE 48  A clean esp=0fbc37d4 eax=0f897498 last=0fbc37cc
                           B fault esp=0fbc37a0 eax=0f5817d8 last=0fbc3ffd
    trace: 1011df80: entry
    trace: 1011df80: push ecx
    trace: 1011df81: add ecx, 0x30
    trace: 1011df84: lea eax, [esp]
    trace: 1011df88: mov dword ptr [esp], ecx
    trace: 1011df8c: push eax
    trace: 1011df8d: mov ecx, 0x104e1bf8
    trace: 1011df92: call 0x10120290
    trace: 1011df97: pop ecx
    trace: 1011df98: ret

Side A completes through the guest's own two pushes (`push ecx`, `push eax`) with the caller popping one word
(`pop ecx`) and the callee popping the other. Side B ends **13 words lower** (`esp` 0fbc37a0 against 0fbc37d4)
and its last site is a stack address (`last=0fbc3ffd`) before the fault at 0 - it returned into the frame and
then called nothing. Its model is

    const uint32_t buf = pnxm_cow_frame(pnx_m, s_entry, 4u);
    pnxm_wr32(buf, self + 0x30u);
    pnxm_cow_thiscall(pnx_m, PNXM_COW_IMG(0x10120290u), PNXM_COW_IMG(0x104e1bf8u), 1u, buf);
    pnx_m->ecx = buf;
    return pnx_m->eax;

so the suspect is **the stack discipline of that call** - how many words sit below `s_entry`, and who pops
them - not the target, not an unmapped import, and not `pnxm_cow_frame` (a faithful port of
`layout/cow_call.h:158`, re-read this pass; `pnxm_cow_thiscall` matches `layout/cow_call.h:87` including the
`edx` slot).

**Why it is walled rather than kept.** Two attempts in a row on this group added 0 gold (the wall rule's bar
is 20). The remaining hypothesis needs a decision about who owns the pop in the machine tier's own generator
(`tools/pnx_mach_gen.py`, which renames the vendor `Guest` to `PnxMach`) - and the machine tier is registered
as *a guess until the 32-bit judge says gold*, so a second cell of it (eax 23, edx 15, call count 13) shares
that machinery and would be the place to fix it once, with the 270-row population as the control.

**Reopen conditions.**
1. Re-run `build/machrun243.py <entry> <state>` for the two next-smallest rows in the cell (`10228c10`
   blocks=25/25 clean=69, `10044ac0` blocks=13/13 clean=232) and check whether THEY also end with `esp` below
   side A and a stack `last=`. One mechanism across three rows is a rule; two mechanisms is a split.
2. Only then change `tools/pnx_mach_gen.py` (never hand-edit a unit), regenerate the tier, and re-judge all
   270 machine rows through `build/machine237.json` with `XREFRESH=1`.
3. Gold must stay gold: the 47 machine rows already gold must be byte-identical after the regeneration.

**Second row traced (same pass), `10228c10` (2,193 B, blocks=25/25, clean=69, blamed state 56) - the signature
repeats:**

    COWDIFF TRACESTATE 56  A clean esp=0fbc37d4 eax=0f89638c last=0fbc37cc / B fault esp=0fbc3784
                           eax=0f89638c last=0000005d
    COWDIFF TRACESTATE 56  x87 in top=4, A top=4 st0=63639.154296875 / B top=4 st0=63639.154296875
    trace: 10228c10: entry
    trace: 10228c10: push ecx
    trace: 10228c11: push esi
    trace: 10228c12: push 0xe
    trace: 10228c14: push 0
    trace: 10228c16: push 0
    trace: 10228c18: push 0x10229180
    trace: 10228c1d: mov esi, ecx
    trace: 10228c1f: call 0x10221900
    trace: 10228c24: push 0
    trace: 10228c26: push 0xe
    trace: 10228c28: mov ecx, esi
    trace: 10228c2a: call 0x10221a80
    trace: 10228c2f: lea eax, [esp + 4]
    trace: 10228c33: push eax
    trace: 10228c34: call 0x100e47a0
    trace: 10228c39: mov eax, dword ptr [esp + 8]
    trace: 10228c3d: add esp, 4

Same signature, two rows: `eax` agrees, `top`/`st0` agree, and the ONLY divergence is `esp` sitting below side
A (0fbc37d4 vs 0fbc37a0 / 0fbc3784) with side B's last site off-image (a stack address, or 0x5d). Both entries
push a RUN of words and then call other guest functions that pop them; both units model the call with
`pnxm_cow_frame(...)` + `pnxm_cow_thiscall(...)`, i.e. the pushes become frame slots rather than movements of
`pnx_m->esp`, and the callee's own `ret N` then lands the machine somewhere else. **So the rule, when it is
written, belongs to `tools/pnx_mach_gen.py`'s push discipline** (the generator that renames the vendor `Guest`
to `PnxMach`), never to a unit and never to the shim - and the population to prove it on is all 270 machine
rows, with the 47 already gold required to stay byte-identical.

<!-- MACHFAULT:END -->

---

## GROUP: `raw | call args` and `raw | call count` (the pnx_gcall door cells) - WALLED at pass 249 (2026-12-20)

**Group.** From `build/cellrank248.py` - the un-walled cells ranked by rows AND bytes. These two were the
largest not already behind a wall: `raw|call args` 591,422 B / 21 rows (smallest `100382a0` 1,063 B) and
`raw|call count` 545,825 B / 24 rows. Every row in them calls a guest address through `pnx_gcall`, so the
door (`runtime/pnx_gcall_judge.c`, ours, unhashed) and the station's frame model are the two places a side-A
side-B difference can be manufactured.

**Fix 1 - pass 248, the door stopped double-counting the pushes (shipped, kept).** The vendor's
`cow_bridge_indirect` (read-only `layout/lifted_bridges.c`) already does its own pushing:
`for (i = npush; i-- > 0;) { g->esp -= 4u; wr32(g->esp, args[i]); } ... g->esp -= 4u; wr32(g->esp, retaddr);`.
Our door pre-subtracted `PNX_GCALL_GAP` (0x100) on top of that, so side B's esp entered the callee 0x104 words
low. Removing the pre-subtraction (switch `PNX_GCALL_TIGHT248`, default on, read via `getenv` at call time so a
control flips it inside one chunk) moved the compared stack pointer from 0x100 apart to 0x10 apart and then the
`call args` mismatch disappeared entirely on the smallest row. Two-sided control on the 3 smallest rows
(`build/gaptest248.py`, same chunk exe, switch flipped between arms): 1 row off the class, 0 gold lost, 0 gold
gained; whole tree green both widths. **Gold added: 0.**

**Fix 2 - pass 249, the frame base as a value (written, gated, NOT released).** `src/native` units lay
`unsigned char pnx_frame[n]; ... unsigned char *const pnx_sp0 = pnx_frame + k;` - a HOST address - and then
hand pointers derived from it to guest callees as integers. Side A builds the identical pointer off the guest
stack, so any callee that dereferences it faults side B or reads a different world. Measured on `10018140`:
same callee (`call=0:10312031/10312031`), same esp, first argument `A=0fbc33d0 / B=001af014`.
`PNX_SP0_AS_VALUE` (default OFF, read at call time) declares one extra parameter `uint32_t pnx_sp0_src`, seeds
it in the shim from `g->esp`, and makes the unit's frame base that value instead of the buffer. Fail-closed on
`installed_callers_197(entry) == 0`, and the decision is taken BEFORE `build_signature()` (there are two call
sites; deciding later emits a body that names a parameter nobody declared). The first version was inert for a
reason worth keeping: `build_signature()` gained both halves but the shim's by-name call is assembled
separately on the pass-202 `(name, expression)` pairs path, so all 8 rows died `compile:C2198`; the second
hunk (`build/patch_sp0argv249b.py`) appends the pair and the rows compile.
Measured (`build/sp0test249.py`, one row per `judge_x86` call, private `PNX_X86_TAG`, rows restored from HEAD
including their generated headers and the registry): the rule FIRED on 8 of 8 admissible rows (`pnx_sp0_src`
present, `pnx_frame` gone) and **gold added: 0, gold lost: 0**. Six of the eight left the class they were in
(`call args`/`call count` -> `memory` or `callee-saved register`), two stayed.

**Why the group is walled rather than continued.** Both fixes removed a PROVEN infidelity and neither turned
a row gold, which is two fixes in a row on the same group under 20 gold. The population also refutes the
label as a mechanism: of the 244 rows the board puts in these cells, **197 lay no frame at all**, so no
frame-base rule can reach them, and 24 are blocked by the caller guard. A single root cause for the cells was
my own over-generalisation from one row (corrected in the pass-249 worklog).

**Reopen conditions (named, so a later pass does not re-derive them).**
1. The 24 caller-guarded rows: relax `installed_callers_197` the way `PNX_ARGWORD` does and release with their
   callers carried to a fixed point (frozen rows stay frozen). Only worth attempting after the 8 reachable
   rows show a failure that becomes gold - they did not, and 4 of them moved into `memory`, which is itself
   walled at pass 212.
2. `retaddr` for `pnx_gcall` is still unpriced: side A's bridge is handed a real return address
   (`COW_IMG(COW_ADDR_LIFT_100382BB)`) where our door passes `0u`. It is NOT what fails these cells
   (measured: same callee, same esp, only an argument value differs), so it must not be sold as the fix.
3. Any new attempt must start from the RAW harness line of the smallest row (`build/proof_x86.json` `raw`,
   re-judging the row so the file holds it) and not from the cell label - the label mixes at least three
   mechanisms here.

