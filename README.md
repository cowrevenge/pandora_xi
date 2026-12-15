# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.2% native, 1.7% judged gold on the 32-bit judge (364 gold of 1,275 judged there), pass rate 28.5% (gold / judged). 353 of that gold survived the sabotage control on that judge.

x64 DLL: LINKED (24,014 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.2%  21,108 / 21,505 functions
judged   #...................   1.7%  364 / 21,505  (32-bit judge; 1,275 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 364 |
| of those, survived the sabotage control on THAT judge | 353 |
| rows judged on the 32-bit judge so far | 1,275 |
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
| HAZARDS.csv rows | 394,041 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 199: a guard in the station - a rule may not move an installed signature while its callers still compile against the old one. Pass 197 adds trailing parameters; the pass-198 release list was rendered by the same station with both rules on, so installed callers were left short and the board came back x64 errors 79 / x86 errors 79 (all "too few arguments to function call"). The per-unit release gate cannot see a cross-unit arity break. | group taken: same tail-call group. It was walled at 0 gold for passes 197 and 198; with the guard in place the SAME released rows were re-judged and scored gold 353 -> 363, 0 lost. The standing lesson is that a signature-changing rule is only measurable once the callers agree with it, and the board is the only thing that says so. Next group stays: pnx_frame x fault (331 rows) then leaf x fault; the float-seam rule (7 rows) is priced and held below the bar. | rule changed: tools/nativeize.py: installed_callers_197(entry) - one walk of src/native against the registry's own names, cached per process (3.1 s), consulted by frame_input_197 before it registers a parameter; unknown index => conservative refusal. Two of my own bugs are recorded with known-answer controls: a 21,280-alternative regex (40 min of CPU, no output) replaced by one cheap call-token pattern plus a set, and threading the CALLEE's entry where the question was about the row being rendered (101815b0 is the control). | +0 native, +10 gold, x64 errors 0 -> 0  |  groups walled (notes/WALL.md): 1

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
