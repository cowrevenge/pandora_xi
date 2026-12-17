# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 5.1% judged gold on the 32-bit judge (1,088 gold of 3,890 judged there), pass rate 28.0% (gold / judged). 1,062 of that gold survived the sabotage control on that judge.

Measured at commit 529a4d4e, 2026-12-18 07:59 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (31,916 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   5.1%  1,088 / 21,505  (32-bit judge; 3,890 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 1,088 |
| of those, survived the sabotage control on THAT judge | 1,062 |
| rows judged on the 32-bit judge so far | 3,890 |
| gold rows re-proved against the bytes on disk this run | 1,076 of 1,088 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,800 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 3,890 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     931 gold   1,237 judged there   75.3%
  makes calls to another unit by name         9,003 units      74 gold   1,686 judged there    4.4%
  calls through a raw address                 4,800 units       0 gold     585 judged there    0.0%
  has pnx_frame                               9,961 units      22 gold   1,582 judged there    1.4%
  x87                                         1,790 units      78 gold     543 judged there   14.4%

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

Last pass: pass 233 (recorded at 4658dd16; this board at 529a4d4e) | class: pass 233: Phase 1 again - a reference stub may answer strict/f32/f64 callees, justified clause by clause from the vendor judge2.RET_KINDS; u64 stays refused. Switch PNX_STUB_RET233. | group taken: Not a Phase 3 cell (5 groups are walled in notes/WALL.md) but the Phase 1 obligation: a callee that cannot be stubbed drags its real body into the link, so the row stops testing the unit under test. Measured with the shipping stub_for: 74 judged rows have an f32/f64/strict return kind as their ONLY remaining stub refusal, and 0 of them are gold. | rule changed: tools/judge_stubs.py (build/patch_retkind233.py, 3 hunks, switch PNX_STUB_RET233): admit strict because judge2.RET_KINDS gives it mask 0, i.e. all 32 bits of eax compared, and the vendor helper returns g->eax after the original runs; admit f32/f64 because their mask is 0xFFFFFFFF - the vendor table says the value is in st(0) and is always compared - so the stub only has to let the ORIGINAL push, and the caller reads that stack through the view pass 232 marshalls, which is why a float callee is admitted ONLY when x87_view() finds pnx_st and pnx_top (3 of 3 f32 and 6 of 6 f64 in the lane declare it). u64 stays refused: a 64-bit return lives in edx:eax and the published header returns uint32_t, so the half the judge reads would be a guess. Seven arms PASS with OFF = git show HEAD of the judge: 11 of 20 lane callees newly stub, 11/11 refused by OFF, shape 0 problems (each built stub carries its own claim line), predicate 0 violations, 156 already-built stubs byte-identical with 0 texts moved, and 0 of 913 gold rows exposed. | +0 native, +69 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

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
