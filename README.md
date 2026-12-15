# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 97.8% native, 22.6% judged gold

x64 DLL: LINKED (22,813 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,209 units on disk)

```
native   ####################  97.8%  21,031 / 21,505 functions
judged   #####...............  22.6%  4,852 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,031 | 97.8% |
| of which judged gold | 4,852 | 23.1% |
| compiled x64, not judged yet | 16,357 | 76.1% |
| judged, failed (vendor lift is the reference) | 7,325 | 34.1% |
| still vendor lift, not native yet | 474 | 2.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |

| | |
| :-- | --: |
| Units on disk (generated, incl. 178 still guest-shaped and listed) | 21,209 |
| Registry entries (what nativeize shipped) | 21,209 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 386,019 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | callee 0x1006adb0 not native yet (cow_tailcall) 43 | guest call: bridge target not native yet 32 | guest plumbing left after rewrite 28 | writes [sp0], the return address 13 | callee 0x10080dc0 not native yet (cow_cdecl) 7

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 173: two lanes priced and closed with evidence, one free ship, and NO rule shipped at zero gains (tools/nativeize.py verified byte-identical to HEAD). Released 0x1015dd50 and 0x10007860 from the census READY list through the station own gate (2 units). 0x101a1580 also sat in READY and FAILED the gate with use of undeclared identifier dest - which corrects how READY is read: the panel says classify-clean, not compile-clean, so a READY entry is a candidate for the gate and never a ship (two went in, one came out). LANE A: the four hand-written rows dying on a vendor call wrapper are a semantic decision, not a rule - read from vendor layout/calls.c, cow_call_ime_get_context_at does guest_call_at(COW_IMG(COW_ADDR_IME_GET_CONTEXT_THUNK), 1u, &(uint32_t){hwnd}, retaddr, eax_in): a call into a one-instruction guest THUNK carrying a RETURN ADDRESS the thunk ret pops and an eax the callee reads, and the vendor comment says that return-address word is what cowdiff compares byte for byte. A C call cannot deliver a return address in a stack word, so this needs a shim-fidelity decision with no precedent (no installed unit calls cow_call_*). LANE B: the six which-one-is-the-entry rows are not entry selection. I wrote the rule (the adapter rt_return(g, VAR, ...) names the value the entry hands back, so the entry is the definition whose call assigned VAR in the SAME statement), it settled 0x101b3f70 - which then moved to a COW_IMG crossing tell - but the other five still refuse, and their adapters show why: for 0x102d7c47 all six definitions are HELPERS and the entry model is written INLINE in the adapter with g->ebp/rd32/wr32/wrf32/g->c2/g->df. So it is the crossing applied to the ADAPTER BODY, a bigger lane. Reverted rather than ship at zero gains; the tested patch is kept at build/patch_handentry173.py, +2 native, +0 gold, x64 errors 0 -> 0

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,209 ok / 0 fail, x86 21,209 ok / 0 fail.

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
