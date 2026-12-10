# Pandora XI























































<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 29.5% native, 21.0% judged gold

x64 DLL: LINKED (7,010 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 6,994 units on disk)

```
native   ######..............  29.5%  6,335 / 21,505 functions
judged   ####................  21.0%  4,506 / 21,505
typed    #################...  86.5%  428 / 495 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 6,335 | 29.5% |
| of which judged gold | 4,506 | 71.1% |
| compiled x64, not judged yet | 2,488 | 11.6% |
| judged, failed (vendor lift is the reference) | 2,397 | 11.1% |
| still vendor lift, not native yet | 15,170 | 70.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 659 still guest-shaped and listed) | 6,994 |
| Registry entries (what nativeize shipped) | 6,994 |
| Classes typed / total known | 428 / 495 |
| Fields typed (pointer / float / int) | 316 / 339 / 2,947 |
| Unknown fields | 1,619 |
| Conflicts | 1,245 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 26,735 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 3,589 | guest plumbing left after rewrite 1,671 | caller word float/int conflict 239 | SIMD state not modelled 151 | esp used beyond a push or a slot 147 | callee 0x10118f70 not native yet (cow_call_regs) 117

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) NOT STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: guest call bridge target not native yet (and the two generator defects behind it), +175 native, +0 gold, x64 errors 3 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 6,994 ok / 0 fail, x86 6,994 ok / 0 fail.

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
