# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.2% native, 1.7% judged gold on the 32-bit judge (371 gold of 1,293 judged there), pass rate 28.7% (gold / judged). 360 of that gold survived the sabotage control on that judge.

x64 DLL: LINKED (24,139 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.2%  21,108 / 21,505 functions
judged   #...................   1.7%  371 / 21,505  (32-bit judge; 1,293 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,108 | 98.2% |
| of which judged gold (x64 backlog store) | 4,850 | 23.0% |
| compiled x64, not judged yet | 16,430 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 397 | 1.8% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 371 |
| of those, survived the sabotage control on THAT judge | 360 |
| rows judged on the 32-bit judge so far | 1,293 |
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
| Units on disk (generated, incl. 172 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 394,357 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 201: the ordinary-call seam TRIED AND REVERTED, plus the release fix it exposed. Group makes_calls x fault (354 rows). Side A routes a stubbed call through the vendor cow_stub_call (vendor/tools/cow/cowdiff.c:717); side B called the real unit. Routed side B the same way and it worked - but bought 1 gold against 9 link errors, so per never ship a rule that gains 0 the station rule came out and the two strictly-correct judge fixes stayed in. | group taken: makes_calls x fault, 354 rows. Smallest unit 10015290 (YmDB_SetProjection). Evidence: COWDIFF CALLS went from "A made 1, B made 0" to "A made 1, B made 1", esp became equal, and the first mismatch moved fault -> eax. Control: 193/354 moved, 0 unexplained, predicate 8/8, compile 40/40 both widths, no-drift 3/120 gold moved. Released 216, re-judged: +1 gold (10002c00), 9 error/link_error, 1 gold lost (10003640, a double pop on a TAIL entry - side B 4 bytes above side A, reg=esp 0fbc37d4/0fbc37d8), fixed by ordinary_call_seam_ok_201 and restored. | rule changed: no station rule shipped. KEPT: tools/judge_native.py link_files_for compiles the shim when the unit names either wrapper (pnx_tail_ or pnx_call_) and callee_closure follows the registry call_seams - both data-gated and inert while no row carries call_seams (verified 0). REVERTED: PNX_CALLSEAM201 and the ordinary-only guard, newest-first, and the 216 rows re-rendered back (0 pnx_call_ left in src/native, units on disk 21,280 == registry 21,280). The reopening condition is the link-closure DEPTH: a seamed callee still has unresolved externals of its own (_CApp_CApp_start_main_loop_flag, _nt_game_shutdown_if_running, _operator_delete, _Acter_ShutdownGlobals -> LNK1120). | +0 native, +7 gold, x64 errors 0 -> 0  |  groups walled (notes/WALL.md): 1

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,280 ok / 0 fail, x86 21,280 ok / 0 fail.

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
