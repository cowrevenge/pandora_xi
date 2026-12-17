## Pass 234 - the drain stops treating a machinery failure as a verdict (noanswer pool + shared reservoir)

**Board at the commit:** see README (written by tools/status.py). Gold on the counted 32-bit judge moved
**960 -> 1,039** during this pass, and the +26 that is *attributable to the rule below* was measured, not assumed
(build/attrib234.py reads only the rows the probe queued; the store delta matched it exactly, so the drain's other
pools were not the cause).

### What was wrong

`XPOOL=todo` selects rows the store has **never seen**; `XPOOL=stale` selects rows whose **fingerprint moved**.
A row the machinery failed to answer - `link_error`, `no_adapter`, `no_row_output`, `build_exception`,
`harness_timeout`, `compile_blocked`, `awaiting_solo`, `no_generated_body` - is in the store and its fingerprint
still matches the bytes on disk, so **neither pool ever selects it again**. The counted store held **373** such
rows booked as `error`: they are counted as judged on the board, they divide the pass rate, and they can never
become gold. Not because a judge compared side A against side B and said no, but because a build or a link gave
up - and every one of those failures predates plumbing that has since landed: reference stubs default on (219),
the `COW_LIFT_EXTRA_SRCS` environment cap (202), the x87 view (232) and return-kind (233) stub rules, and the
pass-231 caller re-renders.

### The rule

`build/queue32.py` gains **one** definition, `unanswered(have, e)`: a row is askable if the store does not hold
it, **or** holds it only with a reason the prover itself does not call an answer, and we have not already re-asked
it `PNX_DRAIN_NOANSWER_MAX` (default 2) times. `XPOOL=todo`, the shard-file branch and the new `XPOOL=noanswer`
all go through it, and `build/drain230.py` re-slices a worker's shard with the same predicate (two call sites,
both previously `e not in have`). A booking that re-asked a no-answer and got one again writes `na` into the row,
which is what makes the cap real and visible in the store.

The reason set is **not a second copy**: the drain reuses the `NO_ANSWER` name it already had (the one its
single-row retry uses) and the apply gate **asserts it equals `lift_proof.NO_ANSWER`** from the vendor tree -
pass 224 stranded rows project-wide precisely because a hand-copied reason list drifted from that source. Switch
`PNX_DRAIN_NOANSWER` (default on); off the pool selects nothing and the filter is exactly `e not in have`.

### Measured, with the controls that caught me being wrong

`build/price_noanswer234.py` re-asked the **smallest 30** rows through the drain's own selection, into the counted
store: **30 of 30 became real verdicts and 26 are gold** (`fail`: eax, memory x2, out-of-region write,
callee-saved register, fault). Store gold moved 960 -> 986, i.e. exactly the 26, so those are **rule gains, not
drain gains**. Remaining: 324 askable rows.

Three of my own instruments lied before that number was trustworthy:

1. **A vacuous sort.** The pool first sorted by `tools/build.py units()` records using `rec.get('entry')` - but
   `units()` yields `(path, rel, text)` **tuples**, so it raised and the fail-closed `except` returned an empty
   map. Every row then had size 0 and my own assert `sizes[rows[0]] == max(...)` **passed**, because zero equals
   zero. The gate had to print `0 sizes known` before I noticed. (build/debug_sizes234.py replayed the loop by
   hand: 21,280 entries inside the function, 21,280 outside - the difference was the import.)
2. **`import build` binds the wrong thing.** Inside `build/queue32.py`, `import build` resolves to the repo's
   `build/` **directory as a namespace package**, not `tools/build.py`. The file already owns `units_on_disk()`
   (entry -> path), so the size is a `getsize` away and the shadowed import is gone.
3. **The order was my invention, not the goal's.** Largest-first put a **1,269,097-byte generated unit** at the
   head of the queue - and the giants are exactly the rows that failed the machinery (a link that cannot finish, a
   chunk over the 32,767-character environment cap). The goal's own Phase 3 tie-break says *take the group's
   SMALLEST unit*, so the pool is now smallest-first (head 319 bytes, tail 1,269,097 still in the pool), the
   objective being verdicts per hour on a shared core.

### Also in this pass: the shared reservoir (drain liveness, not a rule)

`XPOOL=stale` workers each drained ~195 rows and were then **never relaunched**, because `_remaining(i)` returned
`None` once a worker's own shard was empty - idle cores while 17k never-judged rows sat in the other pool. The
supervisor now writes a shared plan (`build/drain230/shared.json`, 400-row draws) from the shard files and a
drained worker draws from it, excluding rows already answered and rows another live worker holds. Verified in the
worker log: `32-bit queue: 2978 rows to ask (store holds 159)` on a relaunched shard.

Standing instrument added: `build/drainhard234.py` - `drainkill231.py` printed the process list but left the OLD
supervisor alive, which respawned its workers and gave the tree **two** supervisors. It now kills supervisors
first (so no respawn can happen while workers die), spares anything naming `C:\Strata`, and verifies.

### Drain now running

`DRAIN_POOLS='noanswer,stale,pool195.json'`, 12 workers, `XCHUNK=3`, `XBUDGET=1800`, one supervisor
(`build/drain234.log`, pid in `build/drain234.pid`).

### Not done / next

- The 324 remaining askable no-answers keep draining (the cap closes a row that will never answer, so a hopeless
  giant cannot own a core).
- The fingerprint still covers only a row's **own** unit + header + shim + stub arm, so when a release moves a
  **callee** body the caller's verdict keeps a current fingerprint and `stale` never re-asks it. That is the next
  hole to close (a callee-content stamp, `cfp`, recorded at booking).
- Composition check is due at the next 10-pass boundary (last run pass 230).
