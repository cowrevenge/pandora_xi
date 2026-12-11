# Pandora XI






















































































<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 31.4% native, 21.2% judged gold

x64 DLL: LINKED (7,535 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 7,518 units on disk)

```
native   ######..............  31.4%  6,759 / 21,505 functions
judged   ####................  21.2%  4,554 / 21,505
typed    #################...  86.7%  431 / 497 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 6,759 | 31.4% |
| of which judged gold | 4,554 | 67.4% |
| compiled x64, not judged yet | 2,964 | 13.8% |
| judged, failed (vendor lift is the reference) | 2,654 | 12.3% |
| still vendor lift, not native yet | 14,746 | 68.6% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 759 still guest-shaped and listed) | 7,518 |
| Registry entries (what nativeize shipped) | 7,518 |
| Classes typed / total known | 431 / 497 |
| Fields typed (pointer / float / int) | 371 / 453 / 2,908 |
| Unknown fields | 2,043 |
| Conflicts | 1,190 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 33,211 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 3,328 | guest plumbing left after rewrite 1,322 | SIMD state not modelled 152 | esp used beyond a push or a slot 147 | callee 0x102858b0 not native yet (cow_cdecl); ca 122 | callee 0x10118f70 not native yet (cow_call_regs) 117

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) NOT STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: guest call bridge target not native yet (3585 units, the largest), +297 native, +0 gold, x64 errors 4 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 7,518 ok / 0 fail, x86 7,518 ok / 0 fail.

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
