# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 2.7% judged gold on the 32-bit judge (582 gold of 2,047 judged there), pass rate 28.4% (gold / judged). 569 of that gold survived the sabotage control on that judge.

Measured at commit b270bb88, 2026-12-17 03:24 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (29,052 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,280 units on disk)

```
native   ####################  98.5%  21,184 / 21,505 functions
judged   #...................   2.7%  582 / 21,505  (32-bit judge; 2,047 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 582 |
| of those, survived the sabotage control on THAT judge | 569 |
| rows judged on the 32-bit judge so far | 2,047 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 5,198 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 2,047 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     486 gold     577 judged there   84.2%
  makes calls to another unit by name         8,605 units      73 gold   1,070 judged there    6.8%
  calls through a raw address                 5,198 units       0 gold     218 judged there    0.0%
  has pnx_frame                               9,962 units       3 gold     780 judged there    0.4%
  x87                                         1,790 units      23 gold     246 judged there    9.3%

Raw-address call sites left: 11,956 (in 5,198 units, 3,157 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,085 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,376 units) - counted this run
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
| HAZARDS.csv rows | 439,177 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 210 (recorded at e138f840; this board at b270bb88) | class: pass 210: the narrow-parameter rule - a call by name must hand the callee the word width its own vendor adapter reads - then the eax group walled under the wall rule. | group taken: Phase 3, group = `eax` as the first mismatch (all kinds), 110 rows: calls|eax 39, pnx_frame|calls|eax 21, leaf|eax 15, pnx_frame|x87|eax 11, pnx_frame|eax 10. Second consecutive fix on this group under 20 gold (pass 207 added 1, this added 0), so it is now in notes/WALL.md with three reopen conditions. The table is notes/GROUPS.csv, written by build/groups210.py. | rule changed: tools/nativeize.py: callee_param_word_forms(callee) reads the vendor lift COW_ADAPTER - the const uint32_t definitions it makes and its own call cow_fn_<e>(g, A0, A1, ...) - and returns the shape of each declared parameter (sext8/sext16 from a mask-and-or sign extension over rd8/rd16 of a stack word, zext8/zext16 from a masked narrow read). narrow_word_wrap emits what the adapter would have passed, as C conversions, one evaluation. Wired at the two plain-append sites of conv_args positional loop, NOT at fill_reg_tail, which only receives parameters the site did not supply (the reason pass 209 was inert). Fail closed; PNX_NARROWWORD209=0 restores the old text; PNX_NARROWWORD209_DEBUG=1 names every decline with both counts. | +0 native, +37 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 3 (level-2 headings)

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
