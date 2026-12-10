# Pandora XI



<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 21.9% native, 17.5% judged gold

x64 DLL: LINKED (4,865 objects) | x64 errors not measured for 1,179 | pointer-width warnings gate open | updated 2026-12-10 13:48 JST, commit 13bf5fc

```
native   ####................  21.9%  4,716 / 21,505 functions
judged   ####................  17.5%  3,765 / 21,505
typed    #################...  86.5%  428 / 495 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 4,716 | 21.9% |
| of which judged gold | 3,765 | 79.8% |
| compiled x64, not judged yet | 0 | 0.0% |
| judged, failed (vendor lift is the reference) | 716 | 3.3% |
| still vendor lift, not native yet | 16,789 | 78.1% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Classes typed / total known | 428 / 495 |
| Fields typed (pointer / float / int) | 316 / 339 / 2,947 |
| Unknown fields | 1,619 |
| Conflicts | 1,245 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 9,888 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 4,055 | untypeable address expression 3,199 | guest plumbing left after rewrite 2,109 | x87 opcode not modelled 621 | ambiguous this pointer 558 | caller word float/int conflict 239

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) NOT STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: not recorded yet (notes/last_pass.json)

Two numbers, on purpose: **native** is what the tree says it is; **judged gold** is what
the 32-bit judge proved equal to the original and that survived the sabotage control.
Compiled is a third, separate number (x64 3,537 ok, x86 0 ok of 4,855 units on disk).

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
| `vendor/...` | other vendors, see VENDORS.md |
| `types/` | struct definitions for every class (step 1) |
| `src/` | native typed C (step 2) |
| `loaders/` | DAT file parsers that build 64-bit structs (step 3) |
| `platform/` | SDL layer replacing the Windows imports (step 4) |
| `render/` | DX12 and Vulkan backends (step 5) |
| `assets/` | upgraded model and texture hook (step 6) |
| `briefs/` | work orders |

Plan: PLAN.md. Rules: RULES.md.
