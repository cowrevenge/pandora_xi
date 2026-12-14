## Pass 135 — refreshed the census, took the free ships, and re-measured the callee lane

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)**, from 20,790 — **+4, all free ships** (rows the station renders clean today; no rule
was added, so nothing is credited to one). Judged gold **4,852**, unchanged.

### Why this pass exists

Passes 132-134 each shipped rules, and every one of them changed what the station answers for rows it had
already refused. A census is a snapshot, and this repo has been bitten by that repeatedly, so before choosing the
next class the census was re-run from the station: `build/panel_91.py --reset` re-asked every not-installed unit
and rewrote `build/live_refusals_91.csv`. **582 -> 537 refused rows**: 45 left the census on the strength of the
last three passes.

Top live blockers, grouped by the station's exact reason sentence (`build/reasons_135.py`), with the numbers the
next passes will be judged against:

```
 58  g->esp used beyond a push or a slot (the walk could not place it either)
119  callee 0xX not native yet      (cow_tailcall 43 | cow_cdecl 32 | cow_thiscall 15 | cow_call_regs 15 | cow_stdcall 14)
 34  an indirect bridge with a LITERAL target (COW_IMG(0xX)) survived
 25  guest plumbing left after rewrite (runtime helper / bare Guest pointer g)
 22  a tail call leaves N register output(s) the callee does not declare as out_
 17  bridge target declares N input(s), the bridge hands N
 16  no cow_fn_<e>(Guest*) body
 13  writes [sp0], the return address
```

The typing lane is now where pass 134 should have left it: **0 rows** that index an object whose class has no
layout (that bucket was 24; they shipped), and **20 rows** whose offsets are missing on a *typed* class — KO 14
mentions, VCalibrate2 7, YmScheduler 6, CTkMsgWinData 4, CTkMenuMng 3. That is the miner's next job, and it is
narrow enough to state as a question: which access shapes through an object does `SELF_ACC` still not see.

### The callee lane: re-measured, not remembered

The notes say the dependency lane is dry ("71 queued callees release 0; 20 gating callees have no vendor lift").
That was measured before 43 units were installed, so it was re-measured (`build/calleelane_135.py`) rather than
trusted: 146 rows are gated by a callee, 55 distinct callees, **0 installed now**, 35 have a vendor lift but are
not native, **20 have no vendor lift at all** (`0x1006adb0`, `0x100fc3b0`, `0x102bc88e`, `0x10257860`,
`0x1005e4a0`, `0x100fc3a0`, `0x10266cd0`, `0x102d90f1`, `0x1030df72`, `0x1005e4b0`, ...). So re-asking callers
buys nothing: the lane needs the callees made native (35 of them) or an external-call wrapper for the 20 the
vendor never lifted, and the second of those is a subsystem, not a rule.

### Free ships, and the gate that earned its keep

The fresh census labelled 8 rows `SHIPS` — they render clean right now. All 8 were re-asked against the shipping
transpiler and classify clean; the release gate (which also compiles at x64 **and** x86) took **4** and withdrew
**4** with named compiler errors:

- shipped: `1001a2b0`, `10021dd0`, `10034190`, `10252400`.
- withdrawn and listed (`notes/PASS135_LISTED.csv`): `10074380`, `100ef4c0`, `101a1580`, `102d2840`.

`101a1580` is the interesting one and it is a real rewriter defect, not a hard unit: the vendor lift declares
`uint32_t dest` **twice**, in two different brace scopes (its lines 73 and 143), and the render kept one
declaration and emitted the other as a bare `dest = ...;` — `use of undeclared identifier 'dest'`. The
hypothesis to test next is a rule that treats a name as declared across brace scopes; `tools/nativeize.py`
already contains the scar tissue for exactly this class of bug ("Only a FUNCTION-SCOPE declaration counts... what
produced 'use of undeclared identifier eax' at the tail of that switch", 4788-4790), so the instrument to ask
with exists (`build/scope_134.py`). `102d2840` fails on `incompatible pointer to integer` / `cast to smaller
integer type` in its D3DX argument list — pointer-width territory that the classifier does not see because the
cast is in a call argument.

Decided not to rabbit-hole it mid-pass: it is one row, and the failure is already reproducible and named. A
declaration-scope rule deserves its own pass with the seven arms, not a half-validated change while a build is
running.

### Next

The 20-row typing list (KO/VCalibrate2/YmScheduler/CTkMsgWinData/CTkMenuMng), then the named defects above, then
the 5-unit rename backlog (`build/rename_pending_133.json`, 2 judged gold), then shim hoisting for
`rt_call_indirect` (the 25 guest-plumbing rows) and `rt_cpuid`, then the 58-row esp class, which needs the
esp-as-a-value redesign rather than another patch.
