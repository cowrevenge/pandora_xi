"""PASS 206: wall the `fault` group (Phase 3 wall rule) and record the evidence."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'WALL.md')

TEXT = """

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
"""

with io.open(P, 'a', encoding='utf-8', newline='') as fh:
    fh.write(TEXT.replace('\n', '\r\n') if open(P, 'rb').read(4000).count(b'\r\n') > 20 else TEXT)
print('appended the fault-group wall; notes/WALL.md is now %d lines'
      % len(io.open(P, encoding='utf-8', errors='replace').read().splitlines()))
