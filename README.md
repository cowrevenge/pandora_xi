# Pandora XI













<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 84.6% native, 22.5% judged gold

x64 DLL: LINKED (18,806 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 18,370 units on disk)

```
native   #################...  84.6%  18,201 / 21,505 functions
judged   #####...............  22.5%  4,846 / 21,505
typed    #################...  86.7%  431 / 497 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 18,201 | 84.6% |
| of which judged gold | 4,846 | 26.6% |
| compiled x64, not judged yet | 13,524 | 62.9% |
| judged, failed (vendor lift is the reference) | 6,251 | 29.1% |
| still vendor lift, not native yet | 3,304 | 15.4% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 169 still guest-shaped and listed) | 18,370 |
| Registry entries (what nativeize shipped) | 18,370 |
| Classes typed / total known | 431 / 497 |
| Fields typed (pointer / float / int) | 546 / 453 / 3,923 |
| Unknown fields | 1,071 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 271,971 |

Biggest blockers (top 6, units each): guest call: bridge target not native yet 795 | guest plumbing left after rewrite 437 | SIMD state not modelled 179 | esp used beyond a push or a slot 74 | callee 0x10129e30 declares 4 input(s), the call  67 | ambiguous this pointer 51

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 63: a raw call crosses a pointer parameter the model itself typed (forward_is_ptr asks types), and the pass-62 repair continued with it active - 87 installed units restored their deleted tail call, +0 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 18,370 ok / 0 fail, x86 18,370 ok / 0 fail.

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
