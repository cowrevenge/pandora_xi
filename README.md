# Pandora XI
































<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 26.2% native, 19.9% judged gold

x64 DLL: LINKED (6,177 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 6,161 units on disk)

```
native   #####...............  26.2%  5,634 / 21,505 functions
judged   ####................  19.9%  4,290 / 21,505
typed    #################...  86.5%  428 / 495 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 5,634 | 26.2% |
| of which judged gold | 4,290 | 76.1% |
| compiled x64, not judged yet | 1,871 | 8.7% |
| judged, failed (vendor lift is the reference) | 1,845 | 8.6% |
| still vendor lift, not native yet | 15,871 | 73.8% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 527 still guest-shaped and listed) | 6,161 |
| Registry entries (what nativeize shipped) | 6,161 |
| Classes typed / total known | 428 / 495 |
| Fields typed (pointer / float / int) | 316 / 339 / 2,947 |
| Unknown fields | 1,619 |
| Conflicts | 1,245 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 19,784 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 4,034 | guest plumbing left after rewrite 1,523 | untypeable address expression 1,518 | caller word float/int conflict 239 | SIMD state not modelled 151 | esp used beyond a push or a slot 147

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) NOT STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: the this pointer that arrives as a declared C parameter (503 of the 558 ambiguous-this units), +190 native, +9 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 6,161 ok / 0 fail, x86 6,161 ok / 0 fail.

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
