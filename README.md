# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 2.5% judged gold on the 32-bit judge (534 gold of 1,867 judged there), pass rate 28.6% (gold / judged). 521 of that gold survived the sabotage control on that judge.

Measured at commit e138f840, 2026-12-16 19:18 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (28,575 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,280 units on disk)

```
native   ####################  98.5%  21,184 / 21,505 functions
judged   #...................   2.5%  534 / 21,505  (32-bit judge; 1,867 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 534 |
| of those, survived the sabotage control on THAT judge | 521 |
| rows judged on the 32-bit judge so far | 1,867 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 5,216 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 1,867 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     443 gold     528 judged there   83.9%
  makes calls to another unit by name         8,587 units      73 gold     996 judged there    7.3%
  calls through a raw address                 5,216 units       0 gold     172 judged there    0.0%
  has pnx_frame                               9,962 units       2 gold     688 judged there    0.3%
  x87                                         1,790 units      18 gold     213 judged there    8.5%

Raw-address call sites left: 11,995 (in 5,216 units, 3,166 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,081 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,375 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 96 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 439,766 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 208 (recorded at 6155a9a9; this board at e138f840) | class: pass 208: finished pass 207 so the tree builds with 0 x64 and 0 x86 errors, and rebuilt the status board to recount every number from the tree this run. | group taken: not a Phase-3 group. Two blocking items from the goal: (1) the last x64/x86 compile error, free/D3DX_png_read_row_102ef619.c, a station-refused row whose callee had legitimately widened; (2) the status board, which was still printing the pass-185 sidecar for raw-address sites, raw-call units, fixed-offset sites and the whole pass-rate-by-kind block. | rule changed: no station rule. Two instruments: build/freeclose208.py computes the frozen closure to a fixed point (the text that must compile is the text on disk; the test is the one clang asks, supplied < declared; to freeze means restoring files AND registry record from the newest commit whose published header declared the arity the caller needs, never a hand-edit), and tools/status.py now recounts everything - _sidecar() reads the tree and the verdict stores instead of build/board185.json, unmeasurable numbers print NOT MEASURED, the WALL count is stated as level-2 headings, and Last pass names the pass number and the commit it was recorded at. | +0 native, +0 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 3 (level-2 headings)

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
