# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 1.9% judged gold on the 32-bit judge (409 gold of 1,401 judged there), pass rate 29.2% (gold / judged). 398 of that gold survived the sabotage control on that judge.

x64 DLL: LINKED (27,081 objects) | x64 errors 1 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 1 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,180 / 21,505 functions
judged   #...................   1.9%  409 / 21,505  (32-bit judge; 1,401 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 409 |
| of those, survived the sabotage control on THAT judge | 398 |
| rows judged on the 32-bit judge so far | 1,401 |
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
| HAZARDS.csv rows | 421,616 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 202: the shim was handing units their arguments in the wrong order. Group pnx_frame x fault. Found by asking the files the judge compiles: the unit declares one parameter order and the shim called in another, and every parameter is a uint32_t so C cannot see the swap. | group taken: pnx_frame x fault, 304 rows (195 at zero coverage), head 101201c0 (fail/fault blocks=0/16 clean=0). The full-tree scan: same 18,348 | PERMUTATION 2,829 | arity 92 | other 10 over 21,280 installed rows. Only 3 of the 2,829 are gold today; 199 are fail/fault. Head row evidence: declares (param_1, esi, in_eax, in_ecx, in_edx, arg_0x0, *out_esi), shim called (param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v) - so the body's in_ecx, the object of its tail call, was handed the value of in_edx. | rule changed: build/patch_shimorder202.py: build the shim call as (name, expression) pairs from the SAME generators and _shim_arg, then ORDER THEM BY THE DECLARATION (args, which is what build_signature returns and what the header publishes to callers). Fail closed by greedy matching - if a complete matching does not exist the row keeps the generators' order, which is the pre-202 behaviour word for word; PNX_SHIMORDER202=0 restores it for every row and the control verifies that switch equals HEAD. Also build/patch_envcap202.py: extra_srcs_env() trims COW_LIFT_EXTRA_SRCS to fit the Windows 32,767-character per-variable cap (from the END, since link_closure returns the most-needed callees first) and the 32-bit compile spawn retries without it on ValueError, so a machinery limit stops being booked as a verdict - it had just turned 6 rows into error. | +0 native, +38 gold, x64 errors 0 -> 0  |  groups walled (notes/WALL.md): 1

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
