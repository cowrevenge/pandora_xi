# Pandora XI engine brief

For the agent that operates this repo. Read it once, top to bottom. Everything described here is already
written, installed by the drop and running. Your job is to keep it running and report what the counters say.
You are not asked to write or change any of this code.

Say "the user" when you write about the person who owns this machine.

## 0. THE RULE: only true 64-bit code counts

The goal is a true 64-bit system, proven. A unit that still depends on 32-bit addresses is BOXED and is not
progress, also when the judge says gold. `tools/pnx_true64.py` decides, from the code:

- The score is `gold_true64` in `notes/true64.json`, first line of the panel. Report that number and no other as
  progress. `gold_boxed` is named separately and never added to it.
- The farm judges only true 64-bit units, the GPU lane repairs only true 64-bit units, and an edit that adds 32-bit
  code is refused before it is compiled. Few rows are left under this rule. **An idle farm is correct.** Do not
  switch the rule off to keep the machine busy (`"true64_only"` in `tools/pnx_engine.json`), only the user does that.
- `notes/true64.tsv`: one line per unit, those that need least first, with what it needs.
  `python tools/pnx_true64.py unit 100a45f0` shows the lines in one unit.
- `types/pointers64.csv`: what is held in a 32-bit number and is really a pointer. It is the work list for the types.
- Do not write units by hand to raise the number. Converted units come as a drop.

### How units become true 64-bit

`tools/type64/` rewrites boxed units. It works out what every value is over all units together (a number, a pointer and
to what, or a word that may be either), then writes the unit with real structs, real variables and real pointers
(`types/objects64.h`, `types/globals64.c`). It keeps a unit only when the old text and the new text compile to the same
32-bit machine code (clang -O2, both behind one wrapper) and the new one compiles for 64-bit with every pointer-width
warning an error. It is run where the drops are made; you do not run it.

- `notes/typed64.json`: the units it wrote. A unit in it starts with `#define XI_TYPED`. Its gold from before does not
  count until the judge has judged the new text: the panel shows how many wait. The farm asks them by itself.
- `notes/type64_left.tsv`: every other unit and why it is not converted yet.
- A converted unit may call a unit that is not converted yet. Its text then has a block that starts with
  `/* not converted yet: <name> */`: in the judge the call goes to the unit as it is, with a stack of its own; in the
  64-bit build it is an `extern` that is still to be written. The caller is true 64-bit and counts. The callee does not.
- `XI_ENTER`, `XI_AT(n)`, `XI_SP(x)`, `XI_CALL_AT(n, ...)`, `xi_my` and the blocks under `#ifdef XI_STACK` exist only for
  the judge: what is called and what is handed on by address then lies on the game's own stack, where the original has
  it. In the 64-bit build they are empty and the `#else` part holds the real locals. Never remove them, never use them
  for anything else. The first number of a call to a function that is not converted yet is that stack position.
- A few units compile in both builds but could not be shown to give the same machine code. They are in the drop because
  the judge decides about every unit anyway: gold means equal to the original.
- Most common fix found so far: a value that is compared with `<` or `>` was an `int` in the game but is a `uint32_t`
  in the text. Cast that one compare to `(int32_t)`; do not change the parameter's type.
- Second most common: `XI_CALL_AT(n, g_..., 0x10u, 0u, 0u, 0u, 2u, self, x)` for a Windows function that takes one
  argument (Sleep, SysFreeString, CoTaskMemFree, SetEvent). `self` is not an argument: make it `1u, x`.
- Every struct has the same bytes in both builds except that a pointer is 8 bytes in the 64-bit one. Structs named
  `o_<entry>_<n>` are how one function sees an object; two views of one object were checked to agree on where every
  field lies in the 64-bit layout too.
- A drop can put a unit back to its 32-bit text when the new types no longer prove it. It is then boxed again and not
  counted. That is correct, do not undo it.
- A 64-bit header ends with a macro of the function's own name. It lets callers that still hold 32-bit words, and the
  judge's wrapper, call it with the old argument list. It is not used by true 64-bit callers.
- `tools/nativeize.py` never writes over such a unit.
- If a converted unit is NOT gold after the judge and it was gold before, report its entry and its line from
  `notes/fail_lines.tsv`. Do not repair it by hand.
- `types/globals64.c` holds the variables of the 64-bit build. They start at zero: the start values from the user's own
  game file are not loaded yet, so the 64-bit DLL links but cannot run yet.

What the scan cannot see: a pointer that is only copied around in 32-bit numbers and that no unit uses as an address.

## 1. What runs now

Three things run at the same time, all day. None of them is you.

| lane | hardware | process | what it does |
| :-- | :-- | :-- | :-- |
| CPU farm | 20 of the 32 threads | `build/drain230.py` supervisor + `build/queue32.py` workers | judges units on the 32-bit MSVC judge and books verdicts |
| GPU repair | Basalt 1 (RTX PRO 6000, port 8080) and Basalt 2 (RTX 5090, port 8091), plus 6 CPU trial judges | `tools/pnx_ai.py run` | asks the models for a fix to each unit the farm failed, tests every fix on the judge, installs only gold |
| conductor | almost nothing | `tools/pnx_conductor.py run` | starts both lanes, restarts what died, writes the counters, commits and pushes every 60 minutes |

The panel (`tools/pnx_panel.py`) shows all of it in the ENGINE block and has three buttons for it:
`Start engine`, `Finish + stop engine`, `Push git now`.

The two lanes feed each other:

1. The farm judges a unit. If it fails, the judge now keeps the harness's own FAIL line (first state that
   differs, both values, the inputs) in `build/judge/raw/<worker>.jsonl`. Before this drop that line was thrown
   away and the store kept one word of it, for example `eax`.
2. The repair lane picks a failed unit that has a FAIL line, and sends a model server: the vendor lift (the
   reference), the unit, its shim, the FAIL line in words.
3. The model answers `NOCHANGE: <reason>` or search/replace edits.
4. The edit is checked without the judge: only the function body may change, no new `#include`, no guest call
   (`g->`, `rd32`, `cow_...`), and it must compile for x64 and x86 with the board's clang flags.
5. A CPU trial judge compiles the candidate in place of the installed file (`judge_native.CANDIDATE`).
   `src/native` is not touched during the trial.
6. Gold, and failed under the sabotage control: the candidate is written over the unit, the verdict is booked in
   `build/drain230/w63/verdicts_x86.json` (the farm's merge folds it into the counted store), and the fix is
   recorded. Anything else: the judge's answer goes back to the model for the next attempt, 3 attempts per unit.

The law has not changed: the model guesses, the judge decides. Nothing reaches `src/native` that is not gold
with a passed control.

## 2. Why the farm was slow, and what changed

Measured on commit 85e300287, not guessed:

1. **The supervisor dropped its own queue.** After every 20 minute worker launch it rebuilt the worker's list
   with a test that means "this row has no verdict at all". Stale rows have a verdict, that is what stale means,
   so the list came back nearly empty: 169 of 3,000 stale rows survived that test. The log said "finished its
   shard" and commit 798fa4784 reported 15,328 rows re-asked. The store shows about 1,140 rows with a timestamp
   after the render. Now a plan is a list plus a start time, and a row leaves it when it was asked after that
   time (`queue32.due`).
2. **Every worker compiled everything itself, one file per compiler start.** A chunk of 8 calling units links
   about 165 other sources. Each was compiled by its own `cl` process, serially, into a cache private to that
   worker. 14 workers compiled the same file 14 times, and again after every render. Now one object exists per
   source content for all workers (`tools/pnx_objcache.py`, in `<vendor>/build/pnx32_shared/obj`), missing ones
   are compiled together with `/MP`, and the translated image is built once (`pnx32_shared/img`).
3. **The supervisor could kill itself.** `merge()` called `log(...)`, which did not exist, whenever the store
   swap stayed locked for ten seconds. The panel held the store open every four seconds. Both are fixed: `log`
   exists, and the panel reads `build/engine/status.json` and parses the store only when it changed on disk.
4. **The supervisor ended on a clock** (`DRAIN_MINUTES`). It now runs until it is asked to finish.
5. **A plan that hands rows back until they are asked needs a guard for a row that kills its worker.** A dead
   worker is relaunched one row at a time, and a row that kills a worker twice while alone is set aside until
   the next supervisor start. The supervisor log names it.
6. **The pool files in the panel's Start farm were never read.** `queue32.pool` joins the name to `build/`, so
   `build/judge/pool_x.json` became `build/build/judge/pool_x.json`, did not exist, and silently turned into the
   default pool. The engine passes `judge/pool_boot_unjudged256.json`.
7. **The first GPU lane had no applier and lost two thirds of its rows.** `tools/repair_gpu.py` strips every
   non-digit from the entry (`re.sub(r'\D', '', key)`), so `1002a4f0` became `100240` and 244 of 366 rows had "no
   sources". It is not used any more. `tools/pnx_ai.py` replaces it.

About running the judge itself on a GPU: a judged row is a compile, a link of the whole translated image, and
then a run of at most 30 CPU seconds. The compiler and the linker are Microsoft's `cl.exe` and `link.exe`; they
do not run on a GPU. What the GPUs can do is the part no CPU can: read a failing unit and propose the fix. That
is the repair lane. The panel row `judge time, last hour` shows where the judges' seconds really go (the
prover's syntax check, compile, link, lock wait, run), so the next speed fix is aimed at a measured number.

## 2b. The second drop: what the first two hours showed, and what changed

Read from git on commit 3d925e381 (gold 5,074). Every number here is counted, and the code comments carry the
same numbers next to the change they justify.

1. **A unit cannot pass before the functions it calls do.** Of the 3,836 rows judged in the engine's first two
   hours: units that call nothing 81.1% gold, units whose callees are all gold 58.8%, units with a callee that is
   not gold 16.9% (772 of their failures are `fault`, the callee's own failure). The farm asked rows smallest
   first, whatever they call. Now the rows that can pass go first, and every relaunch sorts again with what is
   gold at that moment (`queue32.ready_first`). The repair lane does the same: of the first 1,206 units a model
   answered, 14.7% of the ready ones were repaired and 2.7% of the blocked ones. Ready units go first, the unit
   that most failing callers wait on before the others, and the model is told which called functions are not
   proven yet.
2. **The repair lane sent passes to the models as failures.** It took a row's verdict from the counted store,
   which is merged every few minutes, and the evidence from the newest line. For a row the farm had proved a
   minute earlier that was `fail` plus a PASS line: 107 units, 96 of them gold in the store one merge later. The
   verdict now comes from the same line as the evidence (`pnx_ai.raw_lines`).
3. **`src/native` was a mix of generations.** Each rule added to `tools/nativeize.py` had been rendered for the
   rows somebody was working on. Rendering every unit that is not gold with the tools as they are changes 7,750
   existing units and writes 1,145 that had no file at all (they were removed on 12/24 when they stopped
   compiling; the generator has written them correctly since). The models kept answering "UNIT has no out_eax
   parameter" about units the current generator writes with that parameter. `tools/pnx_render.py` does that
   render in one command and the drop runs it. Gold units are not rendered: their text is proven. The one
   exception is a gold unit that calls a function whose parameter list the render changed (38 on 3d925e381): it
   has to be written again to compile, and the farm judges it again.
   Of the 807 units where a model blamed the shim, the signature or a missing parameter, the render changes the
   text of 399 (the parameter list of 121). The other 408 are not touched by this drop.
   After the render every file it wrote, and every file that includes a header it changed, is compiled alone
   (x64 and x86). One that fails gets the text it had before; if that fails too against the new headers, the .c
   is moved to `build/render_stale/`. Nothing is deleted. On 3d925e381 that was 12 of 8,946 files: 1 repaired
   unit written again by the generator (compiles), 1 put back, 10 moved, none of the 10 gold.
4. **Three generator bugs, each found from judged evidence** (`tools/nativeize.py`, each with its own switch):
   - CALLVAL. The value of a call to a callee that hands eax out through a pointer was written as the constant 0:
     `(f(x, &pnx_callee_eax), 0u)`. 46 of the repair lane's first 78 repairs are exactly that line fixed by a
     model and proven gold by the judge. The pattern was in 3,362 units, 127 of them gold.
   - SHAREREG. A callee runs on the caller's registers. The native call gave the callee a scratch word set to 0
     for its eax and edx, so the callee read 0 where the caller's value should be, and the caller never saw what
     the callee left. A unit that declares `out_eax` or `out_edx` now hands the callee that word. 10 more of the
     78 repairs are this by hand. 2,921 units, 52 gold.
   - FOLDNUM. The pass that folds an entry's first register writes back into the unit took the `u` of `0u` for a
     variable name and skipped every write of a constant: 995 entries, 413 of them `xor eax, eax`.
5. **The code allowed two workers in one slot.** `drain230.py --pause` ended a worker's launcher (a venv python on
   Windows is a launcher with the real interpreter as its child) and the worker itself ran on; the relaunch put a
   second worker into the same private tree, which each of them deletes and rebuilds per chunk. Machinery errors
   (`compile:C1083`, `link_error`, `no_row_output`) came in bursts: 133 in the 20 minutes around the first start,
   25 in ten minutes at 13:50, 1 to 7 per ten minutes otherwise. A worker now holds an operating-system lock on
   its slot for as long as it lives (`tools/pnx_lock.py`); a second process in the slot leaves at once and
   touches nothing. `--pause` ends the whole process tree. The supervisor and the repair lane hold a lock too.
6. **The judge's time budget is CPU time, and 26 judge processes on 16 cores halve what a CPU second does.**
   Same judge, same units: timeouts went from 0.6% of rows to 5.7%, rows that used to finish all 2,000 states ran
   out at state 630 to 1,787, and 25 unchanged gold units came back silver, weak or timeout. While the engine
   runs more judge processes than the machine has cores, a row gets twice the judge's own time (30 to 60 CPU
   seconds; the vendor's environment knob, `PNX_ROW_SCALE`). More time cannot turn a mismatch into a pass: the
   states, the clean target and the coverage rule are the judge's and are not touched.
7. **A sabotage control ran every row twice.** The prover re-runs each failed row against itself to tell `fail`
   from `noisy`. In a control every row is supposed to fail, so that was a second run to choose between two
   answers that are both "not gold". Controls now pass the vendor's `--no-self`.
8. **Where the time goes was not measured finely enough.** The first drop timed compile, link and lock and called
   the rest "run". The harness run and the self control are now timed on their own; what is left is python.

Of the 62 units that were gold in the morning's store and are not gold after being judged again on the current
code: 38 call a function that is not gold (they run it for real now, see 1). Of the other 24, 15 are silver, weak
or timeout (see 6), 5 are `nocompile` and 4 fail. They come back through the fixes above, or show up in
`notes/fail_lines.tsv` with their line.

## 3. The files

Installed by this drop. `tools/` and `notes/` are tracked by git; `build/` is local.

| file | what it is |
| :-- | :-- |
| `tools/pnx_engine.json` | the settings: worker counts, pools, model servers, push interval |
| `tools/pnx_conductor.py` | keeps both lanes running, counters, canary, push clock |
| `tools/pnx_ai.py` | the repair lane and its CPU trial judges |
| `tools/pnx_objcache.py` | the shared object cache |
| `tools/pnx_render.py` | renders every unit that is not gold to the generator's fixed point, builds the board, restarts the engine |
| `tools/pnx_true64.py` | THE RULE: which units are true 64-bit, what the others need |
| `tools/pnx_tune.py` | finds the fastest number of requests at once per model server; log `notes/gpu_tune.tsv` |
| `tools/pnx_lock.py` | one process per slot, held by the operating system |
| `tools/pnx_git.py` | add, commit, push. Main only. Never pull, reset, stash, rebase, force |
| `tools/pnx_panel.py` | the panel, with the ENGINE block and the three buttons |
| `tools/judge_native.py` | changed: shared cache, `/MP`, shared image, FAIL line kept, candidate overlay, timing |
| `tools/nativeize.py` | changed: a render does not overwrite a repaired unit while its prototype and its callees' prototypes are the same; CALLVAL, SHAREREG, FOLDNUM |
| `build/drain230.py`, `build/queue32.py` | changed: the plan, the fixes in section 2 |
| `notes/ENGINE_BRIEF.md` | this file |

Written while it runs:

| file | what it holds |
| :-- | :-- |
| `build/engine/status.json` | every counter the panel shows. Read this, do not recount by hand |
| `build/engine/conductor.log` | what the conductor started, ended, pushed |
| `build/drain230_supervisor.log` | the farm supervisor: one line per merge with rows and gold booked in the last hour |
| `build/drain230/status.json` | the farm's own counters |
| `build/ai_lane/lane.log`, `judge<N>.log` | the repair lane and each trial judge |
| `build/ai_lane/status.json`, `state.json` | repair counters, and what was tried on which unit |
| `build/judge/raw/*.jsonl` | the FAIL line of every failed row |
| `build/judge/timing/*.jsonl` | seconds per judge call: compile, link, lock wait |
| `notes/ai_units.json` | the repaired units (entry, file, hashes, model). `nativeize.py` reads it |
| `notes/ai_fixes.jsonl` | the diff of every repair that went gold |
| `notes/ai_opinions.jsonl` | what the model said about each unit it looked at |
| `notes/fail_evidence.json` | per failure reason: row count and 25 FAIL lines. Rewritten before each push |
| `notes/engine_status.json` | the last status, committed so it can be read from git |
| `notes/fail_lines.tsv` | one short line for every row that failed, sorted by address. Rewritten before each push |
| `notes/engine_log.txt` | the last lines of the conductor, supervisor and lane logs. Rewritten before each push |
| `notes/render_last.json` | what the last render changed, and the board's last lines |
| `build/render_stale/` | files of units the generator refuses today that no longer compile. Moved there, not deleted |

## 4. The commands

Run them from the repo root with the repo's python. Each prints what it did.

```
python tools/pnx_conductor.py start
```
Starts the engine in the background. Safe to run twice: the second says it is already running.

```
python tools/pnx_conductor.py finish
```
Asks everything to finish. Farm workers book the chunk they are on, model requests and trials in flight
complete, one last commit and push, then every process of the engine ends. It does not kill.

```
python tools/pnx_conductor.py status
```
Prints `build/engine/status.json`.

```
python tools/pnx_git.py checkpoint
```
Commit and push now. This is what the panel's `Push git now` runs.

```
python tools/pnx_render.py
```
Renders every unit that is not gold. It asks the engine to finish and waits for it, renders, builds the board,
and starts the engine again. `--dry-run` only says how many units it would render. This is the only way to
render: do not run `nativeize.py` or `pnx_fixpoint.py` over the tree by hand, and never over gold units.

```
python tools/pnx_ai.py selftest
```
Checks the repair lane's own steps on one real unit without a GPU and without the judge.

```
python tools/pnx_panel.py --selftest
```
Prints the scoreboard once without opening a window.

## 5. Reading the counters

All of these are in the panel's ENGINE block and in `build/engine/status.json`.

| counter | meaning | healthy |
| :-- | :-- | :-- |
| `farm provers alive` | worker processes seen in the process list, of the number configured | equal, or lower for a few seconds while one restarts |
| `farm rows booked, last hour` | rows whose verdict timestamp is inside the last 60 minutes | above 0 and steady |
| `farm gold, last hour` | of those, gold | any |
| `farm plan left` | rows of the current plan not asked yet | goes down |
| `judge time, last hour` | share of judge seconds in the harness run, the self control, the syntax check, compile, link, lock wait, and python | report it, do not act on it |
| `row time budget` | x2 while more judge processes run than the machine has cores, else x1 | x2 with 20 workers and 6 trial judges on 16 cores |
| `objects, last hour` | objects taken from the shared cache against objects compiled | shared far above compiled after the first hour |
| `canary` | known-gold rows judged through the shared cache before the farm used it | all gold, or all but one |
| `GPU basalt1`, `GPU basalt2` | model server answers `/v1/models`, model name, answers given | UP |
| `repair: units the model answered` | units a model gave an answer for, and how many failed units wait: ready (every callee gold) and blocked | grows; ready ones are worked first |
| `repair: edits sent to a CPU judge` | edits that passed the checks and the compile gate | grows |
| `REPAIRED` | units that went gold with a passed control and were installed | grows, slowly |
| `git` | commits not pushed, and the last push attempt | ahead 0 after a push |

The rate that matters is `farm gold, last hour` plus the growth of `REPAIRED`. Report both numbers as they are.
Do not estimate, do not project, do not round up.

## 6. When something is red

| what you see | what to do |
| :-- | :-- |
| ENGINE says STOPPED | `python tools/pnx_conductor.py start`. Then read the last 30 lines of `build/engine/conductor.log` and report them |
| farm supervisor `down` for more than 2 minutes, engine running | read the last 30 lines of `build/drain230_supervisor.log` and `build/engine/calls.log`, report them. The conductor starts it again by itself |
| farm supervisor `paused` | `build/drain.pause` exists: a build paused the farm (`drain230.py --pause`). The trial judges wait too. `drain230.py --resume` or removing the file lets both go on. Do that only when the build that paused it is done |
| `farm rows booked, last hour` is 0 for an hour with provers alive | report the last 40 lines of the newest `build/drain230/w*.log`. Do not restart anything |
| a `GPU` row says DOWN | the model server on that port is not answering. Tell the user. The lane waits for it and loses nothing |
| lane log says `compile gate down` | clang did not start. Report the line. Nothing is charged to any unit while it waits |
| lane log says the key was refused | put the server's API key, alone on one line, in `build/ai_lane/key.txt` |
| `git` says `push refused` | origin/main has commits this checkout does not have. Tell the user. Do not pull, do not force |
| canary says shared cache `off` | `build/engine/OBJCACHE_OFF` says why. The farm runs on the old per-worker cache. Report it, change nothing |
| a row count is `set aside` | those rows killed a worker twice. They are listed in the supervisor log. Report the entries |
| supervisor log says a slot `is held by a process from before a pause or restart` | a worker nobody tracks still runs in that slot. It ends by itself within one launch (20 minutes) and the slot is used again. Do nothing |
| `pnx_render.py` says THE BOARD DID NOT BUILD CLEAN | the lines above it name the files. Report them. The farm still runs; a unit that does not compile is booked nocompile |

## 7. Settings

`tools/pnx_engine.json`. The conductor reads it when it starts, so a change needs `finish` and then `start`.

```
"farm":  workers 20, chunk 4, budget_secs 1200, prover_timeout_secs 600, cl_mp 2,
         pools "calls,stale,judge/pool_boot_unjudged256.json"
"ai":    judges 6, max_attempts 3, max_unit_bytes 14000, max_tokens 4096,
         servers: basalt1 http://127.0.0.1:8080 slots 2, basalt2 http://127.0.0.1:8091 slots 2,
         tune true, min_slots 2, max_slots 16
"git":   push_minutes 60
```

- `pools` are `queue32.py` pool names, in order. `calls` is new: calling units that are not gold and whose
  verdict is older than their code, smallest first. A pool file is named relative to `build/`.
- The lane finds how many requests at once each server is fastest with (`tools/pnx_tune.py`). It starts at `slots`,
  measures the TOTAL tokens per second of the server, doubles, and settles on the number with the highest total.
  One request may get slower as long as the total is higher. A number is not used when the
  server fails on it or the CPU trial judges fall behind. When the total falls 25% it measures the lower ones. It
  stays between `min_slots` (2) and `max_slots` (16); a server's own entry can carry its own pair. `"tune": false`
  keeps `slots` fixed. Every measurement is one line in `notes/gpu_tune.tsv`: time, server, slots, tokens per second,
  answers, seconds per answer, GPU watts, and what it did next.
- Each model server has a request limit of its own (Basalt: `max-running`). The lane cannot raise it, and requests
  over it only wait in the server. Set it to 16 on both servers once. If a server cannot start with 16 (memory),
  use the highest number that starts. Do not raise a GPU power cap for this.
- A server whose `model` is empty is asked for its model list
  and the first one is used; put the model id there to choose.
- `"farm": {"row_scale": 1}` fixes the row time budget at the judge's own; without the key it is chosen as
  section 2b says.
- Switches that put the old behaviour back, as environment variables: `PNX_OBJCACHE=0` (per-worker object
  cache), `PNX_SHARED_IMG=0` (one image build per worker), `PNX_CL_MP=1` (one compile at a time),
  `PNX_KEEP_REPAIRS=0` (a render overwrites repaired units), `PNX_READY_FIRST=0` (rows smallest first),
  `PNX_ROW_SCALE=1`, and for the generator `PNX_CALLVAL=0`, `PNX_SHAREREG=0`, `PNX_FOLDNUM=0`.

## 8. Rules

1. Do not edit `src/native` by hand and do not let any tool other than `tools/nativeize.py` and
   `tools/pnx_ai.py` write there. A render of the tree is `python tools/pnx_render.py`, nothing else.
2. Do not start `build/drain230.py` or `tools/pnx_ai.py` yourself. The conductor does. A second supervisor refuses
   to start, by design. Drop the farm start and the commit from your own hourly routine: both are done by code
   now. If a commit is wanted right away, run `python tools/pnx_git.py checkpoint`.
3. Do not kill workers. To stop, use `finish`. It asks.
4. Do not pull, reset, stash, rebase, switch branch or force push. One branch, main.
5. Do not change the judge, the harness, the vendor tree or the tier rules to make a number move.
6. Do not report a number you did not read from `build/engine/status.json`, the store, or a log line. Quote the
   line.
7. The game, `C:\PhoenixXI`, Docker, LSB, the registry and the SG.GS network are not part of this work.

## 9. What was tested and what was not

Tested before the drop was built, on Linux with the real repo tree:

- the object cache: one compile for two workers, a header edit changes the key, a failing file is reported
  alone, a source with an include that cannot be found is not shared
- the supervisor, against the commit's own code on the same 600 rows: old code 530 rows judged and 70 silently
  dropped, new code 600 of 600, the worker-killing row set aside after two deaths, pause and resume, finish
- the plan on the real store of 85e300287: 21,476 rows planned across 20 workers, calling units smallest first
- the candidate overlay on the real `assemble()`: the candidate reaches the judge's tree, the stamp moves, the
  installed file is untouched
- the repair lane end to end with stand-in model servers and a stand-in judge: edits, refusals, a second attempt
  that uses the first one's result, install, the verdict reaching the counted store through the merge
- `nativeize.py`: a render keeps a repaired unit and replaces one that was edited afterwards

Tested for the second drop, same place, on commit 3d925e381:

- the render with the final tools: 16,431 entries not gold, fixed point in 7 rounds, 7,750 units changed, 1,145
  written that had no file, 38 gold units written again, 0 gold units refused
- `pnx_render.py` run whole on a copy of the commit (board build cut short, it needs MSVC): 8,946 files the
  render wrote or affected compiled alone with clang, x64 and x86; 12 fail before the safety net, 0 after it
- the three generator fixes against the judge's own gold: the 78 units a model repaired and the judge proved
  were rendered again with the repairs switched off. 10 come out byte for byte as the proven text, 36 now carry
  the callee's eax where the proven repair put it, 9 share the out word with the callee as the proven repair
  does, 23 still differ (other causes: edx seeding, memory, fpu control word)
- the slot lock: a second process in a held slot exits 17 and touches nothing; the lock is free when the holder
  is killed. The supervisor with a stray worker left in a slot: waits, `--pause` ends the stray too, resume
  clean, 600 of 600 rows judged
- ready-first order in the farm and the lane; the lane's verdict from the newest line (a PASS line is never
  sent to a model); `notes/fail_lines.tsv`; the row time scale from the core count
- the installer on a copy of origin/main, exact files and files with local edits

Not tested for the second drop, because it needs this machine: whether the changed units pass the MSVC judge
(the render is proven to compile, not to be gold), the timing split on the real harness, the row time scale
under real load, `taskkill /T` on a real venv launcher.
- the compile gate with real clang on real units
- `pnx_git.py`: commit and push, nothing to commit, a refused push left alone, not on main
- the conductor: an old supervisor replaced, both lanes started, a commit and push on the clock, finish

Not tested, because it needs this machine: MSVC, the vendor's generated tree, the two model servers, Windows
process handling. The canary is the guard for the first of those. If the canary switches the cache off, the rest
still runs.

No gold number is promised here. The repair lane's yield is unknown until it has run; it prints its own.

## 10. What to report each hour

Copy these from `build/engine/status.json` and nothing else:

```
gold <n> (trusted <n>) judged <n>
farm: <alive> of <workers> provers, <rows_hour> rows and <gold_hour> gold in the last hour, <plan_left> left
judge time: syntax <n>% compile <n>% link <n>% lock <n>% run <n>%
repair: <answered> answered, <sent> sent to the judge, <repaired> installed
git: ahead <n>, last push <time> <pushed or the note>
```
