# Group: eax.ours-is-0.calls (136 units at 16:54)

Looked at 2026-12-29 16:55-17:10 (Part C round 1, brief-418 section 5).
Cases: 102104f0, 101ed550, 10210520, 101dc650, 101ddfe0, 101de6e0 (build/rules/cases.txt).

## Per case (four steps)

All six bodies are one statement, so the steps read the same for each; the per-case values:

| case | DIFFERENCE: eax on return orig / ours | entry stack args | ref words | ours words |
| :-- | :-- | :-- | :-- | :-- |
| 102104f0 | 0x0f89c7f4 / 0 | 0x0fbc3c00 … | {14, 47} | 14, 47 |
| 101ed550 | 0x54e3655e / 0 | 0x0f89b330 … | {14, 47} | 14, 47 |
| 10210520 | 0x0f89d648 / 0 | 0x0fbc3d38 … | {14, 48} | 14, 48 |
| 101dc650 | 0x0000001e / 0 | 0x0000000e=14 … | {14, 5} | 14, 5 |
| 101ddfe0 | 0x0000000f / 0 | 0xffffffff … | {13, 14} | 13, 14 |
| 101de6e0 | 0x00000010 / 0 | 0x10c14ff8 … | {14, 49} | 14, 49 |

1. **What DIFFERENCE says:** register `eax` on return; original is a live value (heap pointer or small int), ours is exactly 0; the difference appears at state 48 in every case, first thing the test saw differ.
2. **The ORIGINAL line that makes the value** (102104f0, the other five are identical with different constants):
   `cow_bridge_10152ef0(g, COW_IMG(COW_ADDR_LIFT_102104F9), 2u, (const CowU32[]){ 14u, 47u }, g->ecx, g->edx, g->eax, 8u);` — the value is what the call to guest 0x10152ef0 leaves in eax. The lift itself discards the bridge return value; the adapter hands `g->eax` back.
3. **The OURS line that should make it** (102104f0):
   `return XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)14u, (uintptr_t)47u);` — same target, same two stack words, same three registers, returns the door's eax.
4. **One sentence:** nothing is wrong with our line — our translation is faithful; the gcall door answers the call to 0x10152ef0 with eax = 0 while the original's bridge gets the golden answer.

## The cause (6 of 6 say it)

**The callee 0x10152ef0 has no lift and no judge stub. It exists only as `extern void f_10152ef0(Guest*)` + a generated bridge in vendor `layout/lifted_bridges.c` — no definition in the whole vendor tree, no unit in src/native, no key in the verdict store (21,011 entries, searched). `judge_stubs.stub_for('10152ef0')` returns `(False, 'not in the registry')`.** Side A answers the call through the vendor bridge with the harness's golden replay; side B's `pnx_gcall_core` → `cow_bridge_indirect` → `rt_call_indirect` gets no answer and returns eax = 0. Hence "ours is 0" — always exactly 0, whatever the original's value.

Scope check over the whole fail/eax true64 pool (41 units that call through the door): callee NOT-IN-STORE for 30 of them — 10152ef0 ×18, 100fc3a0 ×6, 100fc4d0 ×2, 100fc3b0 ×1, 1006ca20/10123970/101086b0/100f1920/10152270-etc. — only 5 call a GOLD callee. The group is one machine-generated class: thin thunks generated from the same template, each the sole call site of an un-lifted shared helper.

## Verdict: not fixable by any rule on unit text (brief section 8 class)

No change inside these bodies can produce the callee's value, because the body already asks for exactly the right thing. Do not spend trial judges here. **A rule would change 136 texts and judge 0.**

## For the next converter (section 8: "the next converter is made from it")

Make 0x10152ef0 a unit (or register a stub). Its call-site contract, read off every site (the pattern `cow_bridge_10152ef0(g, ret, 2u, {A, B}, g->ecx, g->edx, g->eax, 8u)` in 18+ friendly units): thiscall-style, ecx and edx are arguments, eax passes through unchanged, two stack words {A, B}, callee pops nothing (caller cleanup 8), returns eax = a per-{A,B} lookup (small ints for small A/B, heap pointers for {14,47}). Sites that already exist: 102104f0, 10210520, 102104e0, 10210510, 101ed540-101ed5d0 (8 sites), 101dc650, 101ddfe0, 101de6d0/e, 1012eb40 (2 sites), 1012e420, 100a3800, 10210510. See notes/causes/JUDGE.md for the side-B answer-0 evidence.

## Fresh post-install review (2027-01-01)

Source: `build/rules/cases_eax_ours_is_0_current.txt`; no rule was judged. The earlier null-callee
diagnosis is not sufficient for this new sample.

- **1019c4e0** — EAX original `0x0fa43670`, ours `0`; ESP also differs by four bytes. ORIGINAL has
  `cow_bridge_10014ce0` followed by `cow_bridge_tail_100182a0`; OURS assigns
  `*out_eax = (Camera_ClearByte0A(), 0u);` and calls `EnableXiErr()` directly, with the tail seam only
  in SHIM. The native calls leave EAX at zero and bypass the tail stack effect.
- **10206b40** — EAX original `0x0f898d30`, ours `0`. ORIGINAL returns the bridge call's EAX; OURS has
  `*out_eax = param_2;` followed by `(plant_menu_set_active_flag(...), 0u);`, so the native void call
  does not update the returned register.
- **10066790** — EAX original `0xff`, ours `0`. ORIGINAL returns `cow_thiscall_cdecl`; OURS returns
  `((XI_AT(-4) script_value_free_owned_string(...)), 0u);`. The native callee is void and has no EAX
  output cell.
- **10152be0** — EAX original `1`, ours `0`. ORIGINAL returns `cow_fastcall`'s result; OURS assigns a
  comma-zero expression around the void `fs_free_owned_pointer` call to `result`.
- **10152d60** — EAX original `1`, ours `0`. Same comma-zero direct-native-call shape around the void
  `fs_free_owned_pointer` call.
- **10152da0** — EAX original `1`, ours `0`. Same comma-zero direct-native-call shape around the void
  `fs_free_owned_pointer` call.

The most frequent shape is the four entries **10066790, 10152be0, 10152d60, and 10152da0**. However,
all six shown native callees are `void`, and the four common-shape wrappers have neither `out_eax` nor
`pnx_callee_eax` as a result channel. A rule that merely removes or replaces the comma zero therefore
must return **None for all six**; recovering the value requires the callee signature/shim/converter to
hand back EAX. `1019c4e0` additionally has a SHIM-only tail-seam problem. No body rule was justified
for this round.
