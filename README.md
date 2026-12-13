# Pandora XI




















































































































































































<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 69.8% native, 22.5% judged gold

x64 DLL: LINKED (15,465 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 15,176 units on disk)

```
native   ##############......  69.8%  15,014 / 21,505 functions
judged   #####...............  22.5%  4,846 / 21,505
typed    #################...  86.7%  431 / 497 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 15,014 | 69.8% |
| of which judged gold | 4,846 | 32.3% |
| compiled x64, not judged yet | 10,330 | 48.0% |
| judged, failed (vendor lift is the reference) | 7,248 | 33.7% |
| still vendor lift, not native yet | 6,491 | 30.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 162 still guest-shaped and listed) | 15,176 |
| Registry entries (what nativeize shipped) | 15,176 |
| Classes typed / total known | 431 / 497 |
| Fields typed (pointer / float / int) | 546 / 453 / 2,908 |
| Unknown fields | 2,041 |
| Conflicts | 1,015 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 135,055 |

Biggest blockers (top 6, units each): guest plumbing left after rewrite 854 | guest call: bridge target not native yet 750 | callee 0x10311bfb declares 1 input(s), the call  223 | SIMD state not modelled 152 | callee 0x102858b0 not native yet (cow_cdecl) 140 | callee 0x10312031 declares 3 input(s), the call  139

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: passes 48-51: the mirror crossing (integer into a declared pointer parameter), a call through a runtime target (vtable slot / import word / call reg), and cow_tailcall, +1590 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 15,176 ok / 0 fail, x86 15,176 ok / 0 fail.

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
