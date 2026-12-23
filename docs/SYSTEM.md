# SYSTEM — operator runbook (days scale)

Rewritten 2026-12-23 (second pass) with docs/GOAL.md. This is how the operator agent executes:
one loop, one farm, four mechanisms, hard timeboxes. There are no "passes" anymore — there are
hours, and each hour ends with a commit or a quarantine.

## The only loop

```
IDENTIFY  ── boot-graph units × first-mismatch reason, clustered (mechanical, <10 min)
CONVERT   ── one hammer per cluster: a station/shim RULE if it is a mechanism,
             a MODEL BATCH if it is semantics (signatures, offsets, marshalling)
JUDGE     ── farm drains the cluster on all cores; stores commit atomically
REPEAT    ── cluster ≥85% → next cluster. <85% → escalate same cluster one notch
             (rule → better rule → model batch → quarantine stragglers)
```

The escalation ladder is the whole policy. An agent never manually debugs a row twice; a row
manually debugged once becomes a rule, a batch prompt, or a quarantine ticket.

## Lane J — the judge farm (stand up FIRST, it runs while everything else works)

- One worker per core. `JNCHUNK=16`. Workers take slices of the re-ask queue; a worker is a
  `subprocess.run` of the prover with **`timeout=120`**, three strikes → row booked `hung`.
- The queue is a file (`build/drain_queue.json`): fingerprint/guard flips enqueue re-asks;
  workers consume; nothing anywhere else waits on it. Board shows depth + rows/hour.
- Stores (`verdicts_x86.json`, `judged_x86.json`) write-through after every batch, atomically
  (tmp + rename), committed each hour. No more three-day uncommitted drift.
- Release today, in one commit, the things already paid for: `PNX_PASTE_ANCHOR255` ON,
  `PNX_COPYBACK250` stays ON, pass-252/253 caller-word rules ON, fingerprint stub-arm guard ON.
  Each carries its env gate for a 24 h bisect window, then the gate dies.

## Lane C — the four conversions (the "stuck leg", docs/GOAL.md list)

1. **By-name shim** — regenerate every by-name call site from the callee's declared parameter
   list + caller register/flag words. This is a **station-wide regeneration**, not a per-row
   patch: change the generator, re-emit all 10,921 shims, farm judges. Timebox: 6 h to first
   full farm drain of the cluster.
2. **Frame** — ship the three proven hunks (frame-base-as-value, guest-stack `pnx_sp0`, single
   push at the `pnx_gcall` door) together ON. Re-emit the 9,900 `pnx_frame` units, farm judges.
   Timebox: 6 h.
3. **Raw addresses** — resolve constants via `native_registry.json` to named callees; emit
   by-name calls (they inherit mechanism 1's correctness). Unresolved constants: one census
   table, booked, moved on. Timebox: 4 h.
4. **Stubs/fingerprint** — anchor ON (mechanical), then the 3,563 stub rows are just queue
   depth. Timebox: 2 h to enqueue.

Rules that cannot reach a cluster after two tries go to **model batches**:
per-cluster prompt inputs are (callee declared signature, caller raw harness line, current
emitted unit, verdict reason); outputs are the corrected unit text; verifier is compile + farm
judged. Batch size 100–500, frontier model, results land as a commit the farm then certifies.

## Lane P — the prototype spine (parallel with C, never behind it)

- **D1** — `build/bootgraph.py`: roots = init/login/char-select/zone-load entries (from the
  vendor's named functions + PlayOnline cut points), emit `notes/BOOTGRAPH.csv` with
  in-degree × judged-status. This file replaces `cellrank` as the work order.
- **D2–D3** — host harness exe that loads the DLL, import floor under the Windows prototype:
  KERNEL32/USER32/WS2_32 etc. are thin wrappers or pass-throughs; `PlayOnline` 143 stubs
  deleted. The harness is allowed to be ugly; it is not shipped.
- **D3–D4** — login to dev LandSandBoat using `vendor/vana-client` protocol notes; char list
  render is the exit criterion.
- **D4–D5** — DAT loaders **for one zone only** (`fix_up_offsets` sites from that zone's file
  set), thinnest D3D8 device/swapchain/VB-IB surface over DX12. Frames + movement = prototype.
- Lane P consumes Lane C output by name: when the boot graph demands a cluster, that cluster is
  promoted to the front of C's queue. No other promotion rule exists.

## Decision rules (replaces the control theater)

- A control: ≤3 arms, ≤30 min to a decision. Lying arm → fix the arm same commit. Two lying
  arms → control dies, ship under the four-condition ship-ON test in GOAL.md.
- Judge-instrument defects: ≤20% of any day; beyond that they are Lane J tickets, not the work.
- A lost gold row is **booked** (raw verdict line + why) and the fix ships. Explaining the row
  is a queue item, never a gate.
- Nothing is "walled." Walls were goose's way of deferring; we have quarantines with owners
  and due dates instead.

## Hourly rhythm

Every hour: farm batch committed, board numbers recounted from stores, one line in
`docs/WORKLOG.md` (cluster hammered, rows moved, next hammer). If two consecutive hours show no
rows moved on the boot graph, that is a system defect — fix the system, not the excuse.
