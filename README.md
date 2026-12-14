# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.6% native, 22.6% judged gold

x64 DLL: LINKED (22,707 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,173 units on disk)

```
native   ####################  97.6%  20,995 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 20,995 | 97.6% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,321 | 75.9% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 510 | 2.4% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,173 |
| Registry entries (what nativeize shipped) | 21,173 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 384,011 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 43 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest plumbing left after rewrite 43 | writes [sp0], the return address 13 | callee 0x10080dc0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 168: the typing lane, done as the brief step 1 says. 9 live rows carried "offset 0xN not typed on <class>"; build/typing_168.py split them by WHERE in the five-place chain each breaks (no fields.csv row / dropped by gen_classes / kept but not emitted / emitted but the station says no / beyond the extent), and only the first case is a typing job. Ten fields.csv rows appended for VCalibrate2 (6 four-byte value accesses) and CTkMsgWinData (2 byte + 2 half-word stores), regenerated with tools/gen_classes.py (462 classes, 0 rejected, all 10 emitted), both check32 gates GREEN. tools/nativeize.py untouched. +2 native, x64 errors 0, +2 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,173 ok / 0 fail, x86 21,173 ok / 0 fail.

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
