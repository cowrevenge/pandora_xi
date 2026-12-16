# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 2.3% judged gold on the 32-bit judge (484 gold of 1,599 judged there), pass rate 30.3% (gold / judged). 473 of that gold survived the sabotage control on that judge.

x64 DLL: LINKED (27,293 objects) | x64 errors 1 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 1 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,180 / 21,505 functions
judged   #...................   2.3%  484 / 21,505  (32-bit judge; 1,599 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,180 | 98.5% |
| of which judged gold (x64 backlog store) | 4,851 | 22.9% |
| compiled x64, not judged yet | 16,428 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 325 | 1.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 484 |
| of those, survived the sabotage control on THAT judge | 473 |
| rows judged on the 32-bit judge so far | 1,599 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 6,315 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls):
  leaf: no calls, no raw call, no pnx_frame   6,257 units   4,821 gold   77.0%
  makes calls to another unit by name        11,663 units      13 gold    0.1%
  calls through a raw address                 6,315 units       0 gold    0.0%
  has pnx_frame                              10,090 units      30 gold    0.3%
  x87                                         1,751 units      80 gold    4.6%

Raw-address call sites left: 16,515 (in 6,315 units, 4,034 distinct targets)
Fixed-offset accesses left: 734,997 (outermost access expression containing a constant offset, in 14,515 units)
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 100 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 420,279 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 203: the shim entry name collided with the unit name. Followed the pass-202 instrument's second label (arity, 92 rows) and 84 of them are one cause - the shim defines the vendor lift's function name as its Guest* entry while our unit was named from the same symbol, so the judge's translation unit had two definitions of one name with two signatures (C2084 / C2197). | group taken: arity 92 rows -> 84 by one cause (build/aritycause203.py), none of them gold, 4 filed nocompile and 87 never reaching a verdict. Evidence 1002ac60: unit defines LookAt_8KzObjectFPfP6KzElemi(pnx_entry, self, arg1, ... 28 params) while the shim defines void LookAt_8KzObjectFPfP6KzElemi(Guest* g), which is the name the vendor adapter calls. | rule changed: build/patch_namecollide203.py: at the naming site, when fname == orig_fn, suffix OUR function _native and leave the vendor entry alone so the adapter text stays byte-identical. Fires only on equality; PNX_NAMECOLLIDE203=0 restores today's naming word for word, and PNX_NAMECOLLIDE203_WITHHOLD=<entries> suppresses it per row (needed for the mirror case). Arms: population 60/60, attributable 40/40 reproduce the defect OFF, shape 0 bodies changed, predicate non-colliding row keeps its name and switch-off == HEAD, can-fail 0/150, no-drift 0 gold in the set and 0 of 120 gold moved, compile 30/30 both widths. | +0 native, +75 gold, x64 errors 0 -> 0  |  groups walled (notes/WALL.md): 1

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,279 ok / 1 fail, x86 21,279 ok / 1 fail.

> UNMEASURED: 1 (x64) and 1 (x86) units were not compiled this run (--no-build). Those are NOT counted as ok.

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
