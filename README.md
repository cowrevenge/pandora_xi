# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 3.0% judged gold on the 32-bit judge (645 gold of 2,302 judged there), pass rate 28.0% (gold / judged). 637 of that gold survived the sabotage control on that judge.

Measured at commit 7a391b8a, 2026-12-17 13:12 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (29,551 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,184 / 21,505 functions
judged   #...................   3.0%  645 / 21,505  (32-bit judge; 2,302 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,184 | 98.5% |
| of which judged gold (x64 backlog store) | 4,851 | 22.9% |
| compiled x64, not judged yet | 16,429 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 321 | 1.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 645 |
| of those, survived the sabotage control on THAT judge | 637 |
| rows judged on the 32-bit judge so far | 2,302 |
| gold rows re-proved against the bytes on disk this run | 645 of 645 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 5,176 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 2,302 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     542 gold     652 judged there   83.1%
  makes calls to another unit by name         8,627 units      72 gold   1,187 judged there    6.1%
  calls through a raw address                 5,176 units       0 gold     270 judged there    0.0%
  has pnx_frame                               9,962 units       7 gold     897 judged there    0.8%
  x87                                         1,790 units      31 gold     307 judged there   10.1%

Raw-address call sites left: 11,853 (in 5,176 units, 3,134 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,110 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,380 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 96 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 439,937 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 227 (recorded at 205bd694; this board at 7a391b8a) | class: pass 227: the machinery buckets are not stale, they are failing today. 138 stored answers were error / nocompile / hang / timeout; re-asking 27 of them warm converted 3 to real verdicts and 24 came back the same machinery answer, so 135 rows are a live defect set in tools/judge_native.py, not queue dust. | group taken: Phase 1 / the queue, aimed at the buckets that are not verdicts: link_error 56, no_row_output 52, compile_blocked 12, hang 9, compile:C2197 5, timeout 2, harness_timeout 1, queue_missing 1 - 138 of the 2,281 rows the store calls judged. They are protected from the stale queue by the fingerprint rule (their bytes never moved), so a machinery answer booked last month is still being reported as a result today. Measured by build/machinery227.py. | rule changed: no station change: build/machinery227.py names the buckets and their smallest unit, and build/pool227.json re-asks all 138 through the drain (XREFRESH=1, one row per chunk, the standing queue stopped so the prover scratch is not shared). The one mechanism fact this pass establishes is that a cold isolated prover scratch produces the WRONG machinery answer: 1003de00 asked in a fresh PNX_X86_TAG scratch came back `no_adapter / no src/lifted file for this entry`, while the same row in the warm shared scratch is `COWDIFF PASS blocks=6/6 clean=100` = GOLD. A verdict from a cold scratch is not a verdict about the unit. | +0 native, +4 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 4 (level-2 headings)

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
