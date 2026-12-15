# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.8% native, 22.6% judged gold

x64 DLL: LINKED (22,803 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,205 units on disk)

```
native   ####################  97.8%  21,027 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,027 | 97.8% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,353 | 76.0% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 478 | 2.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,205 |
| Registry entries (what nativeize shipped) | 21,205 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 385,935 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest call: bridge target not native yet 32 | guest plumbing left after rewrite 28 | writes [sp0], the return address 13 | callee 0x10080dc0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 171: the callee says what its OBJECT is, so a caller with no object of its own can still hand one over. The refusal in fill_reg_tail (:2174) "the callee takes an object (self) and the caller names none" held nine rows. That arm asked the WRONG PARTY: whether a value is the object is a fact about the CALLEE, and the callee states it - a rise unit says `const uint32_t self = g->ecx;` inside cow_fn and a conveyor unit says it in the adapter (`cow_fn_101c68e0(g, g->ecx)`). Added the module-level shipping predicate callee_object_is_register_snapshot (asks both shapes, accepts only a fullmatch of g-><one of the seven GPRs>, reports why it said no) and wired two arms behind the callers own self/this lookup: the register arm takes the value from pass 57A _machine_reg_input (registers in_<reg> on THIS caller, refuses if the caller declares or assigns it), and a cdecl callee whose object is a pushed word is served by the pass-93 authority callee_param_frame_offset plus the word THIS site pushed (the pass-58 reading, last pushed is first argument). Then the type is the callees: every installed callee declares its object a POINTER, so an integer value crosses via XI_CAST(T, v) exactly as conv_args :5973 does. +8 native, x64 errors 0, +8 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,205 ok / 0 fail, x86 21,205 ok / 0 fail.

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
