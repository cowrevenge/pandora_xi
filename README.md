# Pandora XI













<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 24.3% native, 19.8% judged gold

x64 DLL: LINKED (5,579 objects) | x64 errors 7 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 6 | measured by a objects on disk (--no-build) of all 5,560 units

```
native   #####...............  24.3%  5,217 / 21,505 functions
judged   ####................  19.8%  4,263 / 21,505
typed    #################...  86.5%  428 / 495 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 5,217 | 24.3% |
| of which judged gold | 4,263 | 81.7% |
| compiled x64, not judged yet | 1,290 | 6.0% |
| judged, failed (vendor lift is the reference) | 1,275 | 5.9% |
| still vendor lift, not native yet | 16,288 | 75.7% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 343 still guest-shaped and listed) | 5,560 |
| Registry entries (what nativeize shipped) | 5,560 |
| Classes typed / total known | 428 / 495 |
| Fields typed (pointer / float / int) | 316 / 339 / 2,947 |
| Unknown fields | 1,619 |
| Conflicts | 1,245 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 14,348 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 4,041 | guest plumbing left after rewrite 2,626 | untypeable address expression 1,403 | x87 opcode not modelled 621 | ambiguous this pointer 558 | caller word float/int conflict 239

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) NOT STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: naming the vendor helper bucket and transcribing cow_dlo/cow_dhi (pass 5), +0 native, +8 gold, x64 errors 7 -> 7

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 5,553 ok / 7 fail, x86 5,554 ok / 6 fail.

> UNMEASURED: 7 (x64) and 6 (x86) units were not compiled this run (--no-build). Those are NOT counted as ok.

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
