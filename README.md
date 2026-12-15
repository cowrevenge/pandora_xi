# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.8% native, 22.6% judged gold

x64 DLL: LINKED (22,831 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,215 units on disk)

```
native   ####################  97.8%  21,037 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,037 | 97.8% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,363 | 76.1% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 468 | 2.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,215 |
| Registry entries (what nativeize shipped) | 21,215 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 386,219 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest call: bridge target not native yet 32 | guest plumbing left after rewrite 28 | writes [sp0], the return address 13 | callee 0x10080dc0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 180 (MEASUREMENT, nothing shipped): the undeclared-register rows are NOT the nested-scope problem pass 175 assumed. build/probe_scope180.py dumps the condemned body from an IN-MEMORY copy of the station (build/nativeize_dump180.py, the station plus one injected line before the refusal return) with two known-answer controls on the depth function. All three declarations sit at brace DEPTH 0, far below the use (read 29 / declared 104; read 6 / declared 26; read 14 / declared 60): a binding emitted where the guest held the value in a register, not a scope bug. build/patch_scope180.py moves a register own declaration above the use only when nothing between can notice: depth 0 (unconditional), no write to the register in between, and a TIERED guard because that is the difference between safe and silent - a LOAD initializer may not cross a guest store or a non-pure call, a PURE initializer only has to avoid a write to a name it reads; no label or closer splices. Under PNX_SCOPE180_DEBUG=1 it fires (six registers examined on 10015bf0, the eligible ones moved) but no row goes clean: each is condemned on the register whose binding is genuinely missing. build/measure_binding180.py then decided it: for 10015bf0/eax, 10049520/edx, 101ccd20/edx there are NO writes before the use and the unit declares NO in_<reg> (two declare out_edx). So the single declaration binds a value belonging to line 104, not to line 29 - hoisting the statement asserts a value, and with judging deferred that is the error this board cannot see. Reverted to HEAD; the patch is one command from landing once the prerequisite exists., +0 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,215 ok / 0 fail, x86 21,215 ok / 0 fail.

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
