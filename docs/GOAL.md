# GOAL — a working prototype in DAYS

Rewritten 2026-12-23 (second pass). Supervisor directive: *weeks is too long. We already built
the 32-bit reference with this exact method — identify what needs conversion, convert it. The
stuck leg is the converting. And the one doing this is the operator agent, not goose.*
This file is the runbook for that. GOAL_VS_THEIRS.md's distinctions still hold; its patience
does not.

## Why days is honest, not bravado

- The method is **proven end-to-end**: the vendor 32-bit reference (`vendor/cow_ffxi_disassembly`)
  was made by the same identify → convert → judge loop, on the same binary, at 21.5k-unit scale.
- This tree already **generates** native C for 21,497 of 21,505 units and the x64 DLL **links
  clean** (32,486 objects, 0 errors). Generation is done. Linking is done.
- What remains is one job: make the generated units **behave identically**, and that failure is
  not 21,505 problems — it is **four mechanisms** (below), each a bulk fix, each already
  localized by goose's forensics. The forensics are done too. The converting never got done
  because it was run one row at a time by an agent arguing with its own controls.
- The prototype needs a **slice**, not the tree: the boot call graph (init → login → char
  select → one zone → frames). Call-graph reachable, likely low thousands of units, not 21.5k.

## The scoreboard (only these lines)

| | gate |
| :-- | :-- |
| Boot call graph computed, ranked, on disk | D1 |
| Four conversion mechanisms shipped default-ON; boot-graph units converted | D2 |
| Judge farm draining all cores; boot-path pass rate per mechanism ≥ 85% | end D2 |
| DLL loads in host harness; imports floor (294, thin Windows compat) | D3 |
| Logged into dev LandSandBoat, character list renders | D4 |
| One zone loads (scoped DAT loaders), frames on screen, character moves | D5 |

Tree-wide 32-bit-judge gold is **farm output**, reported as depth + rate. It is no longer a
goal line. Pass count is deleted as a unit of progress.

## The four mechanisms (this is the whole war)

1. **By-name calls** — 10,921 units, 2.4% gold. Build the shim's call from the callee's
   **declared parameter list**; marshal `in_<reg>`/`in_<flag>` from the caller's own register
   and flag words (the pass-252/253 rules are proven and ship **ON**, not gated).
2. **`pnx_frame`** — 9,900 units, 1.8% gold. Frame base as a value (guest `esp`), `pnx_sp0` as
   the guest stack, one door that lets `cow_bridge_indirect` do the pushing. All three pass-248/249
   hunks ship **ON** together; they were always right, they were just vetoed one row at a time.
3. **Raw-address calls** — 2,857 units, 0.5% gold. Resolve the constant against the registry to
   a named unit (2,857 of them point at natives already); what does not resolve is a named
   backlog row, not a wall.
4. **Judge stubs + fingerprint** — release `PNX_PASTE_ANCHOR255` **ON** (3,563 rows get the
   reference stub they were promised), fingerprint guard ON, the ~5,400 re-asks become queue
   depth, not a pass title. Booked correlated model errors (`1007aab0`, `10003040`, `10112380`)
   are four rows, not a gate.

Anything outside these four mechanisms is, by definition, backlog.

## Executor and tooling

- **Operator agent** runs this plan directly: writes converter rules, drives model batches,
  commands the farm, commits. Goose is retired from this repo for the campaign; its instruments
  (station, judge, controls, stores) are kept as tools, and its booking files
  (`WALL.md`, `COMPOSITION.csv`, `ASKS.md`) are the evidence base we act on.
- **Big models convert** (batches of 100–500 units where a rule can't reach: signatures,
  argument marshalling, class offsets). **Cores judge** (farm, all machines). **The agent
  decides only** which cluster gets the next hammer — never row-by-row.
- Timebox clause: every step carries a wall-time cap; when a cap is hit, the stragglers are
  quarantined with their raw verdict lines and the campaign moves on. Quarantine is cheap;
  a stalled lane is what killed the last four days.

## Still non-negotiable (from RULES.md / GOAL_VS_THEIRS.md)

Vendors read-only. One branch, `main`, fast-forward, stores committed atomically. Root causes
only — the difference is we now **trust the root cause we already proved** and ship it ON.
Proven and guessed stay two numbers. No guest model in the product path.
