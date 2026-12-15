# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.9% native, 22.6% judged gold

x64 DLL: LINKED (22,858 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,224 units on disk)

```
native   ####################  97.9%  21,046 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,046 | 97.9% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,372 | 76.1% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 459 | 2.1% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,224 |
| Registry entries (what nativeize shipped) | 21,224 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 386,345 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | callee 0x100fc3b0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 181: the three undeclared-register rows ship. Pass 180 measured that they read the register with NO write before the use and declare NO in_<reg>, so the missing thing was an input, not a scope fix. At the gate that condemns the read (nativeize.py:8006) the station now (1) registers in_<reg> on THIS unit - the same registration the caller side does at :5447 - which works because build_signature() runs AFTER the gate at :8200, so the parameter and the shim load `const uint32_t in_<reg> = g-><reg>;` both follow; (2) declares the local at the top of the body as `uint32_t <reg> = in_<reg>;`; and (3) DEMOTES the unit later declaration to a plain assignment (or deletes it when it had no initializer) - without that the two collide in the same scope, which is why the pass-180 hoist could not work, and the later binding keeps its position so the value the guest put there still arrives there. Fail-closed: candidate name free of every collision the existing registration guards (in_regs, param_names, out_regs, _already_declared, self_var, and any existing use of the name); EXACTLY one whole-statement declaration of that register declaring only that name; the splice point must be an ordinary statement, never case/default/a label. PNX_INREG181_DEBUG=1 prints seeds and declines with facts. Structural no-drift: the gate runs after the register loop own continues, so a unit that already rendered never reaches this code - and the control checks it., +3 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,224 ok / 0 fail, x86 21,224 ok / 0 fail.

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
