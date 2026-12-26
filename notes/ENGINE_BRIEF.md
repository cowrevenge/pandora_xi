# Pandora XI engine brief

For the agent that operates this repo. Read it once, top to bottom. Everything described here is already
written, installed by the drop and running. Your job is to keep it running and report what the counters say.
You are not asked to write or change any of this code.

Say "the user" when you write about the person who owns this machine.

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

## 3. The files

Installed by this drop. `tools/` and `notes/` are tracked by git; `build/` is local.

| file | what it is |
| :-- | :-- |
| `tools/pnx_engine.json` | the settings: worker counts, pools, model servers, push interval |
| `tools/pnx_conductor.py` | keeps both lanes running, counters, canary, push clock |
| `tools/pnx_ai.py` | the repair lane and its CPU trial judges |
| `tools/pnx_objcache.py` | the shared object cache |
| `tools/pnx_git.py` | add, commit, push. Main only. Never pull, reset, stash, rebase, force |
| `tools/pnx_panel.py` | the panel, with the ENGINE block and the three buttons |
| `tools/judge_native.py` | changed: shared cache, `/MP`, shared image, FAIL line kept, candidate overlay, timing |
| `tools/nativeize.py` | changed: a render does not overwrite a repaired unit while its prototype is the same |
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
| `judge time, last hour` | share of judge seconds in the prover's syntax check, compile, link, lock wait, run | report it, do not act on it |
| `objects, last hour` | objects taken from the shared cache against objects compiled | shared far above compiled after the first hour |
| `canary` | known-gold rows judged through the shared cache before the farm used it | all gold, or all but one |
| `GPU basalt1`, `GPU basalt2` | model server answers `/v1/models`, model name, answers given | UP |
| `repair: units the model answered` | units a model gave an answer for | grows |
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

## 7. Settings

`tools/pnx_engine.json`. The conductor reads it when it starts, so a change needs `finish` and then `start`.

```
"farm":  workers 20, chunk 4, budget_secs 1200, prover_timeout_secs 600, cl_mp 2,
         pools "calls,stale,judge/pool_boot_unjudged256.json"
"ai":    judges 6, max_attempts 3, max_unit_bytes 14000, max_tokens 4096,
         servers: basalt1 http://127.0.0.1:8080 slots 2, basalt2 http://127.0.0.1:8091 slots 2
"git":   push_minutes 60
```

- `pools` are `queue32.py` pool names, in order. `calls` is new: calling units that are not gold and whose
  verdict is older than their code, smallest first. A pool file is named relative to `build/`.
- `slots` is how many requests a server gets at once. A server whose `model` is empty is asked for its model list
  and the first one is used; put the model id there to choose.
- Switches that put the old behaviour back, as environment variables: `PNX_OBJCACHE=0` (per-worker object
  cache), `PNX_SHARED_IMG=0` (one image build per worker), `PNX_CL_MP=1` (one compile at a time),
  `PNX_KEEP_REPAIRS=0` (a render overwrites repaired units).

## 8. Rules

1. Do not edit `src/native` by hand and do not let any tool other than `tools/nativeize.py` and
   `tools/pnx_ai.py` write there.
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
