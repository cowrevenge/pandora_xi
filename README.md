# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 99.8% native, 9.4% judged gold on the 32-bit judge (2,017 gold of 8,569 judged there), pass rate 23.5% (gold / judged). 1,973 of that gold survived the sabotage control on that judge.

Measured at commit 28be2023c, 2026-12-18 13:21 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,234 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   ####################  99.8%  21,457 / 21,505 functions
judged   ##..................   9.4%  2,017 / 21,505  (32-bit judge; 8,569 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,457 | 99.8% |
| of which judged gold (x64 backlog store) | 4,854 | 22.6% |
| compiled x64, not judged yet | 16,651 | 77.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 48 | 0.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 2,017 |
| of those, survived the sabotage control on THAT judge | 1,973 |
| rows judged on the 32-bit judge so far | 8,569 |
| gold rows re-proved against the bytes on disk this run | 1,966 of 2,017 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 2,004 of 2,017 (13 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,775 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 8,569 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,287 units   1,827 gold   3,111 judged there   58.7%
  makes calls to another unit by name         8,988 units      77 gold   3,326 judged there    2.3%
  calls through a raw address                 4,775 units       0 gold   1,571 judged there    0.0%
  has pnx_frame                               9,920 units      34 gold   3,452 judged there    1.0%
  x87                                         1,789 units     101 gold     819 judged there   12.3%

Raw-address call sites left: 11,145 (in 4,775 units, 2,905 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,198 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,397 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 48 still guest-shaped and listed) | 21,505 |
| Registry entries (what nativeize shipped) | 21,505 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 461,705 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 237 (recorded at 094bc925c; this board at 28be2023c) | class: pass 237: apply BRIEF_MACHINE_TIER.md - the machine-model tier. 270 units installed (the handoff said 322; four entries have since gained real units and were not overwritten, and 48 are deferred because an installed native caller still needs their old header), judged on the counted 32-bit harness through a synthesised shim. Guess tier until the judge says gold. Switch PNX_MACHINE237. | group taken: A user handoff, not a Phase 3 cell: the last 1.5 per cent of units that were never native. They are NOT typed C - each keeps the vendor semantics on a LOCAL machine model, PnxMach, produced from the vendor Guest by renaming, so a judge shim hands the unit the very machine the harness runs by casting Guest* to PnxMach*. The brief claims were measured before trusting: pnx_mach.h byte-identical to the handoff (the vendor tree had not moved), guest-tell histogram EMPTY over all 318 (so counting them inside native is honest), and the open-extern claim needed two passes: 0 undefined at compile time because the generator emits per-entry bridges as static inline inside each unit, and exactly 0 declared-not-defined names that the linker still needs, both covered by runtime/pnx_mach_judge.c. ['pnxm_rt_call_indirect', 'pnxm_rt_cpuid'] | rule changed: tools/judge_native.py (build/patch_machinejudge237 + patch_machineshim237 + patch_machineinclude237) and tools/status.py (patch_machineboard237), switch PNX_MACHINE237 default on and off restoring today behaviour word for word. assemble() used to continue when a row had no shim, which is exactly what made the whole tier invisible because a machine row never goes through the station; it now synthesises the trivial shim cow_adapter_<entry>(Guest*) -> pnxm_u<entry>_cow_adapter_<entry>((PnxMach*)g). Two bugs found by judging one row: (1) the 93 replaced units still carried the STATION shim and my code only wrote when none existed, so the stale shim called the deleted unit (nocompile, C4013 YmElem_IsNever undefined) - for a machine row the synthesised shim is now written EVERY run, and a native row shim text is asserted unchanged so no existing fingerprint moves; (2) the link then failed with one unresolved symbol because link_closure excludes the chunk own unit on the invariant that the shim #includes it (that exclusion prevents LNK2005) and my shim only declared the adapter, so the machine shim now #includes its unit and honours the invariant. Judge runtime linked into the 32-bit chunk only; x64 gets no stubs. | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail.

<!-- PANDORA-STATUS:END -->

A complete rewrite and homage 64-bit game engine designed for LandSandBoat.

The real code comes from `vendor/cow_ffxi_disassembly` (FFXiMain.dll as proven C, every function named).
This repo does not change that code. It reads it, types it, and writes new native C next to it.

## Done when
1. One source tree builds 64-bit Windows and 64-bit Linux.
2. It logs in to a LandSandBoat server, loads zones and characters, and plays like retail.
3. Every function is proven to behave like the original (the same judge as the disassembly).
4. Renderer: DX12 on Windows (DLSS Super Resolution, Frame Generation, DLSS 5 neural rendering), Vulkan on Linux.
   One renderer layer for both. See RENDERER.md.
5. Loads upgraded models and textures by file number, with LODs, next to the retail DAT files.

## Not in scope
ARM, Android, Apple, handheld builds. PlayOnline login.

## Layout
| folder | what |
| :-- | :-- |
| `vendor/cow_ffxi_disassembly` | the disassembly, as a git submodule, read only |
| `vendor/vana-client` | a Rust/Vulkan FFXI client for LandSandBoat (MIT), pinned `e5197fb` - its notes cite retail FFXiMain addresses **by build**, and the October `30261006_0` set is our DLL's build; see `docs/VENDORS.md` and `notes/vana_xref.csv` |
| `vendor/...` | other vendors, see VENDORS.md |
| `types/` | struct definitions for every class (step 1) |
| `src/` | native typed C (step 2) |
| `loaders/` | DAT file parsers that build 64-bit structs (step 3) |
| `platform/` | SDL layer replacing the Windows imports (step 4) |
| `render/` | DX12 and Vulkan backends (step 5) |
| `assets/` | upgraded model and texture hook (step 6) |
| `briefs/` | work orders |

Plan: PLAN.md. Rules: RULES.md.
