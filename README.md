# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 3.7% judged gold on the 32-bit judge (798 gold of 2,588 judged there), pass rate 30.8% (gold / judged). 789 of that gold survived the sabotage control on that judge.

Measured at commit 0bbdbe3f, 2026-12-18 05:59 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (31,916 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   3.7%  798 / 21,505  (32-bit judge; 2,588 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 798 |
| of those, survived the sabotage control on THAT judge | 789 |
| rows judged on the 32-bit judge so far | 2,588 |
| gold rows re-proved against the bytes on disk this run | 797 of 798 |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,800 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 2,588 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units     668 gold     795 judged there   84.0%
  makes calls to another unit by name         9,003 units      73 gold   1,271 judged there    5.7%
  calls through a raw address                 4,800 units       0 gold     301 judged there    0.0%
  has pnx_frame                               9,961 units      15 gold     957 judged there    1.6%
  x87                                         1,790 units      52 gold     354 judged there   14.7%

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

Last pass: pass 230 (recorded at c2eba9b4; this board at 0bbdbe3f) | class: pass 230: the drain runs on all cores and continuously, and the pnx_frame group produced a generator rule - units that threw away the value their own vendor adapter returns. Switch PNX_VOIDRET230. | group taken: Phase 3, group = pnx_frame (9,962 units, 0.8%%). Grouped by first mismatch and filtered to verdicts whose fingerprint still matches the bytes: unjudged 9,065 (the drain), fail/fault 182 current, fail/eax 23, callee-saved register 14, memory 13, out-of-region write 9. The eax cell was five ~595-byte units all at blocks=0/5 clean=0 - one rule, not five bugs. Separately: build/drain230.py now runs the queue on 8 processes over both goal pools (stale + the never-judged x64-gold cohort) instead of one process at ~35 rows/hour on a 32-core box. | rule changed: tools/nativeize.py (build/patch_voidret230.py): promote a void unit to a real uint32_t return when the VENDOR'S OWN adapter takes the value (`const uint32_t r = cow_fn_<e>(g)`), the vendor body is STRAIGHT-LINE, its last statement is `return <name>;` for a bare identifier, and our emitted body assigns that name as a plain 32-bit integer. rtype AND ret_kind are both set because the registry record comes from ret_kind (nativeize.py:9902) and judge_stubs builds the reference stub's return type from the record - a uint32_t header beside a void record is a conflicting declaration in the judge TU. Authority is the adapter, not the contract comment: 0x10014e80 says ret=void and the harness still compares eax (A:0fa6ac20 B:00000000). Measured first: 327 admissible units, 0 gold on either judge, and only 1 GOLD unit in the whole tree carries the shape - the control that makes a "one rule for N KB" claim believable here. Seven arms PASS: 326 gained / 0 worse, switch-off == HEAD on all 327, only the definition and return lines move, predicate says NO five ways, 40 outside rows unmoved, 60 gold renders unmoved, 25 rows compile ok at x64 AND x86. | +0 native, +0 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 4 (level-2 headings)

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
