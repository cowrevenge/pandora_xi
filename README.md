# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 3.0% judged gold on the 32-bit judge (648 gold of 2,302 judged there), pass rate 28.1% (gold / judged). 640 of that gold survived the sabotage control on that judge.

Measured at commit c2eba9b4, 2026-12-18 02:41 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (30,135 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   3.0%  648 / 21,505  (32-bit judge; 2,302 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 648 |
| of those, survived the sabotage control on THAT judge | 640 |
| rows judged on the 32-bit judge so far | 2,302 |
| gold rows re-proved against the bytes on disk this run | 648 of 648 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 5,052 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 2,302 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     542 gold     652 judged there   83.1%
  makes calls to another unit by name         8,751 units      72 gold   1,194 judged there    6.0%
  calls through a raw address                 5,052 units       0 gold     263 judged there    0.0%
  has pnx_frame                               9,962 units       7 gold     897 judged there    0.8%
  x87                                         1,790 units      34 gold     307 judged there   11.1%

Raw-address call sites left: 11,535 (in 5,052 units, 3,044 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,154 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,393 units) - counted this run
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
| HAZARDS.csv rows | 450,324 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 229 (recorded at 27eddb35; this board at c2eba9b4) | class: pass 229: Phase 3 by cause on the x87 lane. The station gave a callee a PRIVATE floating-point stack (&pnx_callee_st scratch) while the vendor lift pops the value from the SAME stack the caller uses; 611 installed units carry that split. The rule hands the callee the caller's own x87 view when the callee declares it at the same type. Switch PNX_X87_SHARE229. | group taken: Phase 3, group = the x87 / multi-register stub lane (labels x87/frame parameter pnx_st, return kind strict / f64 / f32 / u64). Priced before writing: 276 distinct callees refused, and on the 1,387 judged rows that make calls, 60 rows have this lane as their ONLY stub blocker with 0 gold rows able to gain a stub (blast radius 0). The price then turned out to point at the wrong file. | rule changed: tools/nativeize.py (patch build/patch_x87share229.py): in fill_reg_tail's x87 arm, when this unit is on the x87 path - the same flag that decides whether its signature carries double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw - and the callee declares pnx_st / pnx_top at textually the same type, pass our own parameter down instead of minting a scratch nobody reads, and exempt that position from the boundary-crossing loop. One vocabulary: X87_VIEW_PARAMS229 is read by the emitter AND the arm, so the declaration and the comparison cannot drift (pass 141's lesson). Fail closed; PNX_X87_SHARE229=0 restores the pre-pass behaviour word for word. Seven arms PASS: 608/611 gained, 0 worse; switch-off equals HEAD on all 611; shape compared as LINE MULTISETS (a positional zip invented 72,539 problems because the rule DELETES scratch declarations); predicate says NO to float*/uint32_t*/no-view callers and leaves pnx_fcw identical; 40 outside rows unmoved; 60 gold renders unmoved; 25 rows compile ok at x64 AND x86. | +0 native, +0 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 4 (level-2 headings)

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
