# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.5% native, 22.6% judged gold

x64 DLL: LINKED (22,625 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,144 units on disk)

```
native   ###################.  97.5%  20,966 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 20,966 | 97.5% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,292 | 75.8% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 539 | 2.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,144 |
| Registry entries (what nativeize shipped) | 21,144 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,355 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 382,724 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): guest plumbing left after rewrite 50 | esp used beyond a push or a slot 44 | guest call: bridge target not native yet 43 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | x87 opcode not modelled 19 | writes [sp0], the return address 13

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 160: rd64 was never a rewrite candidate. The accessor path rewrites guest memory accesses from op-keyed tables (OPW :42, READ_OPS :45, _LD :4062, _W :4068, LDST :5117, OPC :5123) and every one of them lists rd8/rd16/rd32/rdf32/rdf64/rdf80 but NOT rd64, while the write side has had wr64 for a long time (the SIMD comment at :4882 says the accessor path already turns wr64 into xi_st64). So reading a 64-bit field survived and the leftover gate refused the row with rd/wr field access. Added the entries that route rd64 to the ALREADY-SHIPPED xi_ld64 (src/native/include/xi_native.h:166), the twin of the vendor runtime/guest.h:94 rd64. +7 native, x64 errors 0, +7 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,144 ok / 0 fail, x86 21,144 ok / 0 fail.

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
