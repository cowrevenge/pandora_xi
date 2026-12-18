# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 6.0% judged gold on the 32-bit judge (1,298 gold of 4,971 judged there), pass rate 26.1% (gold / judged). 1,270 of that gold survived the sabotage control on that judge.

Measured at commit 969b9e33, 2026-12-18 09:24 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (31,916 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   6.0%  1,298 / 21,505  (32-bit judge; 4,971 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,187 | 98.5% |
| of which judged gold (x64 backlog store) | 4,851 | 22.9% |
| compiled x64, not judged yet | 16,429 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 318 | 1.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 1,298 |
| of those, survived the sabotage control on THAT judge | 1,270 |
| rows judged on the 32-bit judge so far | 4,971 |
| gold rows re-proved against the bytes on disk this run | 1,292 of 1,298 |
| gold rows still current against the code they LINKED | 1,287 of 1,298 (11 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,800 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 4,971 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units   1,133 gold   1,718 judged there   65.9%
  makes calls to another unit by name         9,003 units      74 gold   2,059 judged there    3.6%
  calls through a raw address                 4,800 units       0 gold     769 judged there    0.0%
  has pnx_frame                               9,961 units      23 gold   1,986 judged there    1.2%
  x87                                         1,790 units      86 gold     636 judged there   13.5%

Raw-address call sites left: 11,182 (in 4,800 units, 2,919 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,206 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,400 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 93 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 461,705 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 234 (recorded at 8ae1253b; this board at 969b9e33) | class: pass 234: the drain stops treating a machinery failure as a verdict. One definition, queue32.unanswered(have, e), lets todo, the shard branch and the new XPOOL=noanswer re-ask rows booked as link_error / no_adapter / no_row_output / ..., capped at PNX_DRAIN_NOANSWER_MAX re-asks. Switch PNX_DRAIN_NOANSWER. | group taken: Not a Phase 3 cell (5 groups walled in notes/WALL.md) and not a Phase 4 class: the Phase 1 obligation that a queue must never mistake a build failure for a judgement. 373 counted rows were booked as error with a fingerprint that still matches, so todo skipped them (seen) and stale skipped them (unmoved) - frozen as non-gold forever while the pass rate divided by them, and every one of those failures predates the plumbing that has since landed (219 stubs default on, 202 the env cap, 232 the x87 view, 233 the return kinds, 231 the caller re-renders). | rule changed: build/queue32.py (build/patch_noanswer234.py + patch_nasize234/patch_nasize_fix234/patch_nasize2_fix234/patch_naorder234): unanswered(have, e) is askable if the store does not hold the row, or holds it only with a reason the prover itself does not call an answer, and the re-ask count na has not reached PNX_DRAIN_NOANSWER_MAX (2). XPOOL=todo, the shard-file branch and the new XPOOL=noanswer all route through it, and build/drain230.py re-slices a worker shard with the same predicate (two sites that were both `e not in have`). The reason set is NOT a second copy: the drain reuses its own NO_ANSWER name and the apply gate ASSERTS it equals lift_proof.NO_ANSWER in the vendor tree, because pass 224 stranded rows project-wide when a hand-copied list drifted. Also fixed: the drain left cores idle when a shard drained (a shared reservoir, build/drain230/shared.json), and build/drainhard234.py kills supervisors before workers because the old supervisor respawned its workers and gave the tree two of them. | +0 native, +191 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail.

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
