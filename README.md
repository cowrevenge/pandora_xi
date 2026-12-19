# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 11.1% judged gold on the 32-bit judge (2,387 gold of 8,659 judged there), pass rate 27.6% (gold / judged). 2,323 of that gold survived the sabotage control on that judge.

Measured at commit 55bfc25b2, 2026-12-19 11:51 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,330 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ##..................  11.1%  2,387 / 21,505  (32-bit judge; 8,659 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,497 | 100.0% |
| of which judged gold (x64 backlog store) | 4,858 | 22.6% |
| compiled x64, not judged yet | 16,647 | 77.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 8 | 0.0% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 2,387 |
| of those, survived the sabotage control on THAT judge | 2,323 |
| rows judged on the 32-bit judge so far | 8,659 |
| gold rows re-proved against the bytes on disk this run | 1,976 of 2,387 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 2,282 of 2,387 (105 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,845 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 8,659 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,183 gold   3,142 judged there   69.5%
  makes calls to another unit by name        10,922 units      80 gold   3,961 judged there    2.0%
  calls through a raw address                 2,845 units       0 gold     994 judged there    0.0%
  has pnx_frame                               9,900 units      35 gold   3,480 judged there    1.0%
  x87                                         1,791 units     111 gold     820 judged there   13.5%

Raw-address call sites left: 7,007 (in 2,845 units, 1,543 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,872 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,544 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 8 still guest-shaped and listed) | 21,505 |
| Registry entries (what nativeize shipped) | 21,505 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 525,335 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 72 | guest plumbing left after rewrite 62 | esp used beyond a push or a slot 44 | no cow_fn_<e>(Guest*) body 17 | callee 0x102f7710 reads/writes machine registers 8 | callee 0x10080dc0 not native yet (cow_cdecl) 5

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 241 (recorded at ec44d8b1e; this board at 55bfc25b2) | class: pass 241: machine tier fault cell (63 rows) - the import-thunk theory is REFUTED with numbers. build/machtgt241.py classifies every call target of every machine row whose first mismatch is fault, read from generated/FFXiMain.unpacked.dll: 2 of 63 call an import thunk, 33 all-code, 10 with no call target in the text. Also shipped a board honesty fix: tools/status.py read m[last][sha] for the recorded-at provenance while every recorder writes commit, so the line named an older commit than the board describes. | group taken: machine tier (270 rows), biggest failed cell = fault 63; its smallest unit 1011df80 (1,494 B, blocks=10/10) faults on side B at @00000000 while side A completes (COWDIFF FAIL first at state 48 (fault) 0/-1073741819, esp=0fbc37d4/0fbc37a0). One attempt spent on the cell; the call helpers are faithful ports of layout/cow_call.h, so the next attempt must trace side B to the faulting instruction, not guess at the target. | rule changed: none shipped for the cell (a guess touching 145 rows is the expensive kind). tools/status.py provenance fix via build/patch_boardsha241.py (commit preferred, sha fallback). Instruments: build/machfail241.py (cells by first mismatch + sizes), build/machtgt241.py (guest byte classifier with a known-answer control: 0x100014a0 must map and be non-zero; PE32 vs PE32+ ImageBase offsets; RVA vs absolute), build/machone241.py (one row: unit text, verdict, prover log). | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 6 (level-2 headings)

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
