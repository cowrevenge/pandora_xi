# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 4.0% judged gold on the 32-bit judge (870 gold of 2,756 judged there), pass rate 31.6% (gold / judged). 859 of that gold survived the sabotage control on that judge.

Measured at commit d0358a00, 2026-12-18 06:44 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (31,916 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   4.0%  870 / 21,505  (32-bit judge; 2,756 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,187 | 98.5% |
| of which judged gold (x64 backlog store) | 4,851 | 22.9% |
| compiled x64, not judged yet | 16,429 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 318 | 1.5% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 870 |
| of those, survived the sabotage control on THAT judge | 859 |
| rows judged on the 32-bit judge so far | 2,756 |
| gold rows re-proved against the bytes on disk this run | 867 of 870 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,800 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 2,756 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     735 gold     881 judged there   83.4%
  makes calls to another unit by name         9,003 units      73 gold   1,302 judged there    5.6%
  calls through a raw address                 4,800 units       0 gold     328 judged there    0.0%
  has pnx_frame                               9,961 units      17 gold   1,019 judged there    1.7%
  x87                                         1,790 units      57 gold     374 judged there   15.2%

Raw-address call sites left: 11,182 (in 4,800 units, 2,919 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,206 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,400 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 93 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 461,705 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 231 (recorded at 94402c50; this board at d0358a00) | class: pass 231: pnx_frame again. The bridge call threw away the registers the bridge was carrying - 2,071 units called a native callee with 0u where the guest passed ecx/edx/eax. Switch PNX_BRIDGEREGS231. | group taken: Phase 3, group = pnx_frame (9,962 units). The cell was fail / callee-saved register (13 rows whose fingerprint still matches the bytes). The store label was a summary: the unmasked harness line on the two smallest rows read `fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0` - side B calls through a value that was zeroed. That is why the probe reads the raw line now (build/csraw231.py), not the tier. | rule changed: tools/nativeize.py (build/patch_bridgereg231.py): bridge_sub hands conv_args the site's own (ecx, edx, eax) slots as regvals, so a callee that DECLARES in_<reg> receives the value the guest put in that register instead of the filler's typed zero. It is wiring, not new authority: the same function reads those three slots twenty lines above for the positional parameters, and the direct call path has passed regvals since pass 91. Guards: a slot the site itself writes as 0u is left to the filler (nothing can move for the wrong reason) and for a method the ecx slot IS the object already handed, so it is not also passed as a register input. Measured first (build/regzero231.py, asking the shipping find_bridge_sites and callee_params): 2,071 installed units carry the defect, 0 of them gold on the counted judge, 3 gold on the x64 prover. build/sweep_bridgereg231.py renders every candidate both ways: 2,037 change text, 131 do not, and 0 rows that ship today are refused by the rule. Seven arms PASS: 197/200 gained; 197/197 moved rows explained by a qualifying site; the call multiset (callee AND arity) identical so only argument expressions moved; 190 predicate NO cases with 0 moving; 150 outside rows with 6 moved, all 6 explained; 80 gold renders byte-identical; 25 rows compile ok at x64 AND x86. | +0 native, +150 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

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
