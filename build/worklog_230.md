# Pass 230 - the drain runs on all cores, and the pnx_frame group leads to units that threw away their return value

## First, the drain, because the goal says it must never be between passes

The standing queue was single-process at roughly **35 rows an hour** (one row per ~100 s chunk: a bigger chunk
overflows the 32,767-character `COW_LIFT_EXTRA_SRCS` environment cap, and the overflow is silently booked as
`link_error`). The box has **32 logical processors** and the judge was using one. So the drain is now
`build/drain230.py`: a supervisor with N worker processes, each an ordinary `build/queue32.py` run against its own
disjoint shard of the pool, across **both** goal queues at once - `stale` (a verdict whose bytes moved, gold first)
and `pool195.json` (x64-gold rows never judged on the counted judge, the cohort that historically passes at 62%).

Everything a worker WRITES is private, or two workers corrupt each other's verdicts:

| shared thing | why it had to be per worker |
| :-- | :-- |
| `build/judge_src` (the generated shims) | `poison_x86` REWRITES the shim it sabotages; another worker may be reading that same shim as a callee. A hardlink would not fix it - writing through a hardlink writes the shared file |
| `build/judge_tree` | `assemble()` `rmtree`s and rebuilds it on every run |
| `build/judge/proof_x86.json`, the verdict store | two writers, last one wins, verdicts lost |
| the vendor 32-bit prover scratch | already isolated by `PNX_X86_TAG` (pass 220) |

and **the merge is the only writer of the counted store**, with the two protections the goal needs: a real verdict
is never replaced by a `NO_ANSWER` machinery answer while the fingerprint still matches (pass 227 proved an
isolated scratch can answer `no_adapter` for a row that is actually gold), and a gold row whose bytes moved IS
replaced, or the stale queue could never re-prove it.

Three bugs of my own, all caught by measurement rather than by reading the code:

* **`os.kill(pid, 0)` on Windows terminates the process** - so my liveness check killed all six workers the first
  time they drained. Replaced with `OpenProcess`/`GetExitCodeProcess == STILL_ACTIVE`, and the supervisor keeps its
  own `Popen` objects and uses `.poll()` in preference to any OS call.
* `--start` under `build/run160.py` forwards **only the script name**, so a script that treats no-args as "print
  help" exits instantly. No args now means supervise (this trap is already documented and it still got me).
* `--pause` printed that it was pausing and then relaunched the workers anyway; and the relaunch path passed a
  `(path, count)` tuple where a path belonged, so every relaunch died with
  `TypeError: environment can only contain strings`.

`--pause` / `--resume` are what keep the two standing rules compatible: the drain runs continuously, and it is
stopped only while a release writes unit files or a full build compiles the tree (contention makes the harness time
out, and a timeout is booked as `NO_ANSWER`).

## The group: pnx_frame (9,962 units, 0.8%)

Grouped by first mismatch from the stores (`build/frame230.py`), and then filtered to rows whose verdict still
matches the bytes on disk (`build/framepop230.py`) - reasoning about a fossil is how rules die in this repo:

```
unjudged 9,065 | fail/fault 581 (182 current) | fail/eax 84 (23) | error/no_row_output 37
fail/memory 27 (13) | fail/call count 24 (4) | fail/callee-saved register 19 (14) | fail/st0 18 (0)
pnx_frame rows gold on the x64 prover: 33, of which never judged on the counted judge: 31
```

The 9,065 unjudged rows are the drain's job - that is the biggest number on the page and why it now runs on eight
processes. From the rule side, `fail/eax` was the lead: five near-identical ~595-byte units all at
`blocks=0/5 clean=0`. That is the shape of one generator rule, not five bugs.

## The defect, proven by reading the vendor and the harness line

`vendor/cow_ffxi_disassembly/src/lifted/cow_10014e80.c`:

```c
/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_10014e80(Guest* g) {
    t1 = rd32(COW_IMG(0x104568fcu)); d2 = (double)rdf32(sp0 + 4u); wrf32(t1 + 0x300u, (float)d2);
    return t1;                                    /* the vendor RETURNS the value */
}
void cow_adapter_10014e80(Guest* g) { ... const uint32_t r = cow_fn_10014e80(g); rt_return(g, r, 0u); }
```

What our station emitted was `void camera_manager_set_far_clip(float arg_0x4)` with the shim fabricating
`(camera_manager_set_far_clip(arg_0x4), 0u)`, and the counted judge's unmasked line says the cost:

```
(eax) reg=eax A:0fa6ac20 B:00000000  esp equal  clean=0  judge=2
```

The contract COMMENT says void. The vendor's own ADAPTER takes the value and hands it to `rt_return`, and the
harness compares eax (retuse). **The comment and the machine disagree, and the machine is what is judged** - so the
authority for the rule is the adapter, not the comment.

## The rule (tools/nativeize.py, switch PNX_VOIDRET230)

Promote a void unit to a real `uint32_t` return, returning the name the vendor returns, only when every claim is
read off text: our kind is void; the vendor adapter assigns from `cow_fn_<entry>`; the vendor body is
STRAIGHT-LINE (no if/goto/switch/loop/ternary, so `return <name>;` cannot return an uninitialised local); the final
statement is `return <name>;` for a bare identifier; and our own emitted body assigns that name as a plain 32-bit
integer (never double/float - that is the x87 return, a different claim - and never a pointer, which is the
existing uintptr_t path's business). `rtype` **and** `ret_kind` are both set, because the registry record is built
from `ret_kind` at `nativeize.py:9902` and `judge_stubs` takes the stub's return type from the record: a
`uint32_t f(...)` header beside a `void` record is a conflicting declaration inside the judge's own TU.

## Measured before shipping, with the control this repo has been burned by

327 admissible units, **0 of them gold on either judge**, 50 judged `fail` today and 266 never judged. The wider
shape (2,434 units) is deliberately left alone: 1,893 of them have control flow, where "unconditionally computed"
needs more proof than this pass has. And the control that makes the claim believable at all - the same signature
measured across GOLD units - says only **1 gold unit in the tree** carries it, so this is a discriminator and not a
coincidence (three past passes here shipped a 'one rule for N KB' that was really the shape of the passing
population).

Seven arms PASS (`build/control_voidret230.py`), gated IN PROCESS: 326 gained / 0 held / 1 unchanged / 0 worse;
switch-off equals `git show HEAD` on all 327; shape diffed as line multisets shows only the definition line and the
return moving with `classify` clean; the predicate says NO five different ways; 40 outside rows unmoved; 60 gold
renders unmoved; 25 changed rows compile ok at x64 AND x86.

## Standing

Board at the last measure: **98.5% native, 3.0% judged gold on the 32-bit judge (648 gold of 2,302 judged there),
pass rate 28.1%, 640 control-trusted**, x64 0 / x86 0 errors, pointer-width 0, DLL LINKED. The drain is back up on
eight workers over the two goal pools. Next in this group: `pnx_frame / fail / callee-saved register` (14 current)
and `out-of-region write` (9), and the `callee-saved register` cell has a named mechanism already proven in the
sibling tree (a callee-saved pop read from the lift's remembered slot instead of through the live esp). The
composition check is due (every 10 passes) and the x87 stub side of pass 229 is now the honest next rule.

## CHOICE WRITTEN DOWN: withhold one row rather than roll the release back

The fixed-point proof came back with a failure the per-unit gate cannot see:
`Frame_Render_10011a00.c: too few arguments to function call, expected 6, have 4`. Setting `ret_kind` does not only
change a return type - the station then also DECLARES register inputs it previously omitted, so the published
parameter list of some promoted units grows. Measured (`build/widened230.py`): **53 released rows widened**, and
exactly **one** of them is named by a caller the station cannot re-render - `10011a00`, refused with
`guest plumbing left after rewrite: vendor helper call (not modelled)`, which still calls `1000a1d0` with 4
arguments while its header now declares 6. The other 52 are fine because their callers were re-rendered by the
release's own caller closure.

The choice: **withhold `1000a1d0` from the promotion and keep the other 326**, rather than roll back a release that
is proven except for one edge. Why this is the honest option and not a shortcut:

* the rule is not bent for one unit's benefit - the withheld row simply keeps the text it ships today, which is the
  state the tree was in at HEAD;
* the withhold lives IN the rule (`voidret_withheld230()`, read from `PNX_VOIDRET230_WITHHOLD` and
  `build/voidret_withheld.json`), because a withhold that only restores files is undone by the next render - that is
  exactly the mistake pass 225 had to fix for the CRT names;
* the row's unit, header AND registry record are restored from HEAD and the restored name / header / param count /
  ret are PRINTED, because a restore that does not say what it restored has silently undone work before;
* it is recorded in `notes/BLOCKED.csv` with a REOPEN condition: when `10011a00` renders (the guest-plumbing lane),
  drop it from the withhold list and the promotion applies to it too.

The tree is then re-proved by the compiler over all 21,280 units at BOTH arches before anything is committed - the
driver is the arbiter, not my belief that one row was the only break. LEARNED, and it belongs to the rule not to the
release: a rule that sets a *classification* field (`ret_kind`) must be measured for what that field also drives,
not only for the effect I wanted. The param-count census (`build/widened230.py`) is the reusable instrument for any
future rule that touches the registry record.
