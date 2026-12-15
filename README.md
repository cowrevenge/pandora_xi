# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.8% native, 22.6% judged gold

x64 DLL: LINKED (22,807 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,207 units on disk)

```
native   ####################  97.8%  21,029 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,029 | 97.8% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,355 | 76.1% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 476 | 2.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,207 |
| Registry entries (what nativeize shipped) | 21,207 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 385,989 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest call: bridge target not native yet 32 | guest plumbing left after rewrite 28 | writes [sp0], the return address 13 | callee 0x10080dc0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 172: the station could not SEE the vendors own spelling of an indirect call. Sixteen census rows were refused with "runtime helper rt_call_indirect (the guest model, not our code)" because find_call_sites (:9078) walks a tuple of helper NAMES - the cow_* family - and rt_call_indirect was not in it, so the site was never seen, no cause was recorded, and the gate at :8025 refused the unit by name (the same missing-name failure that hid cow_fastcall/cow_call_regs until pass 8). The helper is vendor/runtime/runtime.c `GuestFn fn = rt_lookup_any(target); if (fn) { fn(g); }`: it carries NOTHING but the target, so the only thing that can travel is the target, and pass 82 already renders a computed target as a call through a function pointer with the hazard saying what did not travel (the compromise the tree accepted at passes 34 and 80). Added the name to REG_HELPER_FALLBACK (NOT to VTABLE_HELPERS, whose sweep at :1086 this pass did not measure), a raw_helper_plan branch (values attached -> None), and a call_site_indirect_plan arm admitting a two-argument site whose target the SHIPPING call_through_target can name - refusing a literal, plumbing, wrong arity, and a unit still carrying the vendor REGS_ scaffold. +15 native, x64 errors 0, +15 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,207 ok / 0 fail, x86 21,207 ok / 0 fail.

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
