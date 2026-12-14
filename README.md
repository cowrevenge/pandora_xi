# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.3% native, 22.6% judged gold

x64 DLL: LINKED (22,511 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,109 units on disk)

```
native   ###################.  97.3%  20,931 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 20,931 | 97.3% |
| of which judged gold | 4,852 | 23.2% |
| compiled x64, not judged yet | 16,257 | 75.6% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 574 | 2.7% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,109 |
| Registry entries (what nativeize shipped) | 21,109 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,355 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 380,874 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): guest plumbing left after rewrite 61 | esp used beyond a push or a slot 44 | guest call: bridge target not native yet 43 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | writes [sp0], the return address 13 | negative offset on self 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 150: the over-supply cap (OVERSUPPLY_MAX) may now be overruled by the callee's OWN declaration on the positional helper family - the pass-112 authority (bridge_surplus_ceiling: the highest pushed word the callee could read, read off arg_0xN = pushed[N/4-1]) was only ever given to a bridge, so 15 rows died at "declares N input(s), the call site supplies M" while the header proved the callee reads nothing above the kept prefix. +6 native, x64 errors 0, +6 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,109 ok / 0 fail, x86 21,109 ok / 0 fail.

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
