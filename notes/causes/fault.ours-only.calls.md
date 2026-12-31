# Group: fault.ours-only.calls (282 units at 19:56) — and the same cause in 879 more

Looked at 2026-12-29 20:0x (Part C round 4, brief-418 section 5).
Cases: 102d6280, 102d6250, 101fb770, 101c4c10, 101a7d00, 10201c50 (build/rules/cases.txt).

## Per case (four steps)

1. **DIFFERENCE:** in all six, reason "fault": `access fault: original 0, yours -1073741819, address 0x00000000`. -1073741819 = 0xC0000005, a Windows access violation. So it is OUR side that crashed, and it crashed **reading/writing address zero** — which is nobody's memory on the host. The ORIGINAL side reports fault 0 (no fault at all). In five of the six, the "stack pointer on return" also differs, which is only what a crashed run leaves behind.
2. **ORIGINAL line making the value:** each unit's own line is a call in the model's own words: `rt_call_indirect(g, target)` (102d6280), `cow_tailcall(g, rd32(...), in_eax, self, in_edx)` (102d6250), `cow_thiscall_cdecl(g, COW_IMG(0x101fb330u), self, 0u)` twice (101fb770), `cow_thiscall(g, COW_IMG(0x101c25d0u), new_self, 0)` (101c4c10), `cow_cdecl(g, COW_IMG(0x100dc120u), 0u)` (101a7d00), `cow_bridge_10150cc0(g, ..., {0u, 2u}, g->ecx, g->edx, g->eax, 0u)` (10201c50). In the machine model, "call a function" is an act on the `Guest` — registers and frame are model state, not CPU state.
3. **OURS line that should make it:** the same call as one expression through the judge's door: `XI_CALL((uintptr_t)target, 0x10u, 0,0,0, 0u)`, `XI_CALL((uintptr_t)c_101fb330, 0x0u, 0,0,0, 0u)`, `XI_CALL((uintptr_t)c_101c25d0, 0x0u, 0,0,0, 0u)`, `XI_CALL_AT(0, (uintptr_t)c_10150cc0, 0x7u, in_eax, *out_ecx, *out_edx, 2u, 0u, 2u)`. The texts ask for the right target, the right stack words and (in the mask-0x7 cases) the right registers.
4. **One sentence (all six identical):** our text is the faithful translation, and our side then dies inside the judge's own call door with an access violation at address 0, which the model side cannot ever produce because it does not run calls on the CPU.

## The cause (6 of 6 say it) — and it is not in the unit

The differing states are the ones where a register the model happily carries around holds a junk value (0x80000000, 0xffffffff, 0x23282328, 0x02020202 …). Side A steps the model, which never dereferences a host pointer for a call. Side B hands the same numbers to `runtime/pnx_gcall_judge.c`, and one of its paths faults on 0 in the host process.

Measured, not guessed:

| truth of the unit text | mask of its all-zero-register door call | fail/fault | gold |
| :-- | :-- | --: | --: |
| true 64-bit | none of that form | 1887 | — |
| true 64-bit | mask 0x0 | 81 | — |
| true 64-bit | mask 0x10 | 43 | — |
| true 64-bit | any such door call | 124 | **78** |

78 units pass with the identical text shape and 124 crash with it, so the text is not what decides.

## Verdict: no rule can fix any of these (brief section 8 class) — evidence written up

notes/causes/JUDGE.md now carries the evidence: side B's door faults on the host where side A's model cannot. The ask, which we are forbidden to implement ourselves (section 9.2), is one of:

1. make `pnx_gcall_judge.c` answer a call whose frame/register values are junk the way the model does (the model reports a guest fault, not a host 0xC0000005), or
2. run side B's call door so an access violation inside it becomes a recorded guest-side fault on that side too — then both sides fault and the row is equal, or
3. make the model's own fault rule symmetric: only compare faults that both address spaces could raise.

Counted, not estimated: **2,011 units with true 64-bit text currently sit at fail/fault** (the measurement run above: 1,887 without the door-call form + 81 + 43). That is ~9.4 percentage points of the 21,505 board blocked on this one behaviour — more than everything the rules and the repair lane have produced this month combined. Not all of them are this exact cause (some fault for real), but the six above show the class exists at scale, and the 78-against-124 identical-shape split proves text is not the discriminator.


## 2026-12-29 21:00 — post-FairTest re-pull: lines not refreshed yet, verdicts on this group wait for the pool pass

`show fault.ours-only.calls 6` re-run at 20:56 (post-install): **all six raw lines are still the pre-install
ones** (`yours -1073741819, address 0x00000000`) — the farm restarted at 20:46 and is working the 5,541-row
plan; these entries have not been re-judged under the fair test yet. No new conclusion is drawn from them.

Two facts recorded meanwhile:
- The group count jumped 282 -> 1,606 because the gate changed, not the failures: with `STUB_FORCE` on,
  `stubbed()` now answers True for the forced-stub callees, so units that `look` used to park under
  "waits for a function it calls" (which dropped 2,267 -> 298) are now counted as failing for their own
  reason — most of them with OLD-test lines until the pool pass rewrites their evidence.
- The 2,280 fault/out-of-region true64 units are in the plan (`pool_blocked`); their fair-test lines land
  over the next 2-3 h at the current 1,600 rows/h. A real re-look for this group belongs to the round
  after that pass, when the six cases shown will actually carry the new test's verdicts.

## 2026-12-31 20:27 addendum — fresh six-case review (pre-Vendor-v2 judge results)

The review used `build/rules/cases_fault.txt` (102d6250, 101c4c10, 101a7d00, 10201c50, 10199130,
10139ff0). Every case has the same first difference: ORIGINAL has no access fault, OURS has
`-1073741819` at address `0x00000000`.

- 102d6250: ORIGINAL `return cow_tailcall(g, rd32(COW_IMG(0x103cc4c8u)), in_eax, self, in_edx);`;
  OURS uses an ordinary `XI_CALL(..., 0x10u, ...)` with three arguments. This is a separate tail-call
  lowering shape, and the current tree also marks the unit `nocompile`.
- 101c4c10: ORIGINAL `return cow_thiscall(g, COW_IMG(0x101c25d0u), new_self, 0);`; OURS computes
  `new_self` but emits mask `0x0` and zero ECX, so the object does not reach the callee.
- 101a7d00: ORIGINAL `uint32_t eax = cow_cdecl(g, COW_IMG(0x100dc120u), 0u);`; OURS calls the
  converter-owned null entry `c_100dc120`.
- 10201c50: ORIGINAL calls `cow_bridge_10150cc0(...)`; OURS calls null `c_10150cc0`.
- 10199130: the same ORIGINAL `cow_bridge_10150cc0(...)` shape; OURS again calls null `c_10150cc0`.
- 10139ff0: ORIGINAL calls `cow_bridge_10139fe0(...)`; OURS calls null `c_10139fe0`.

Four of the six (101a7d00, 10201c50, 10199130, 10139ff0) therefore share a converter/table-owned
null-`c_` cause; the other two are separate body-visible call-lowering shapes. There is no four-or-more
body-fixable cause for this group. Do not spend another body-rule attempt on it; the converter/table
work owns the shared defect. These are pre-install samples and must be re-read after Vendor v2's judge
pass before any new conclusion is measured.

## Fresh post-install review (2027-01-01)

Source: `build/rules/cases_fault_ours_only_current.txt`; no manual rule was judged. Every case still
has the same ours-only host access violation at address zero, but that symptom is not a body-fixable
cause.

- **102d6250** — ORIGINAL returns `cow_tailcall(g, rd32(COW_IMG(0x103cc4c8u)), in_eax, self, in_edx);`;
  OURS uses `XI_CALL` with mask `0x10u`, zero register inputs, and three stack arguments. This is a
  distinct tail-call lowering shape.
- **101c4c10** — ORIGINAL returns `cow_thiscall(..., new_self, 0)`; OURS uses mask `0x0u` and ECX `0`,
  so `new_self` never reaches the callee. This is a separate thiscall argument/mask omission.
- **101a7d00** — ORIGINAL calls `cow_cdecl` at `0x100dc120`; OURS calls the converter-owned null
  `c_100dc120`. The missing callee/table entry owns the fault.
- **10142270** — ORIGINAL returns a guest tail call; OURS makes a direct native
  `BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac` call with only `in_eax` and an EDX
  output pointer. This is a different direct-native tail-call shape.
- **10201c50** and **10199130** — ORIGINAL uses `cow_bridge_10150cc0`; OURS calls the converter-owned
  null `c_10150cc0`, despite different stack words. Both belong to missing-callee/table work.

The most frequent specific shape is therefore only **3 of 6** (101a7d00, 10201c50, 10199130), and it
is converter/table-owned. No four entries share a body-fixable cause. A narrow `XI_CALL_AT`-only
tailcall rule must return None for 102d6250 because its call is `XI_CALL`; the other non-matching shapes
must also remain unchanged. No new rule attempt was made for this group.
