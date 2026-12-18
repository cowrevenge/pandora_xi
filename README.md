# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 99.8% native, 8.2% judged gold on the 32-bit judge (1,773 gold of 6,708 judged there), pass rate 26.4% (gold / judged). 1,746 of that gold survived the sabotage control on that judge.

Measured at commit c0f00d2b, 2026-12-18 11:31 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,234 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by full build (all 21,505 units on disk)

```
native   ####################  99.8%  21,457 / 21,505 functions
judged   ##..................   8.2%  1,773 / 21,505  (32-bit judge; 6,708 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,457 | 99.8% |
| of which judged gold (x64 backlog store) | 4,854 | 22.6% |
| compiled x64, not judged yet | 16,651 | 77.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 48 | 0.2% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 1,773 |
| of those, survived the sabotage control on THAT judge | 1,746 |
| rows judged on the 32-bit judge so far | 6,708 |
| gold rows re-proved against the bytes on disk this run | 1,770 of 1,773 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 1,766 of 1,773 (7 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,775 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 6,708 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,287 units   1,593 gold   2,342 judged there   68.0%
  makes calls to another unit by name         8,988 units      74 gold   2,683 judged there    2.8%
  calls through a raw address                 4,775 units       0 gold   1,168 judged there    0.0%
  has pnx_frame                               9,920 units      31 gold   2,756 judged there    1.1%
  x87                                         1,789 units      94 gold     756 judged there   12.4%

Raw-address call sites left: 11,145 (in 4,775 units, 2,905 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,198 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,397 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 48 still guest-shaped and listed) | 21,505 |
| Registry entries (what nativeize shipped) | 21,505 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 461,705 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 236 (recorded at 0abb9cb2; this board at c0f00d2b) | class: pass 236: composition check with the pass-235 callee scan. 25 gold callers whose callees are all gold rejudged with REAL callees instead of stubs; 25 of 25 gold in both arms, so no gold depends on a stub. notes/COMPOSITION.csv. | group taken: The goal composition check, due every 10 passes (last run pass 230 on 21 rows). Selection now calls judge_native.callees_of_235, the same scan the callee stamp uses, because an include-only match is blind to a callee reached through the shim pnx_tail_/pnx_call_ seam. Population is 25 (the whole set of gold rows on the counted judge that call an installed unit whose callees are all gold), so the sample is capped by the data, not by the 200 ceiling. The seam arm of my own control measured 0 rows enlarged, reported rather than dressed up. | rule changed: No station rule this pass; it is a verification pass with one finding. build/stubwhy236.py asked the SHIPPING decision function (tools/judge_stubs.stub_for) about the 9 distinct callees: 9 of 9 are buildable, so the stub lane is not refusing them. build/stubfired236.py then read the artifact the prover compiled (the shim in the run private JUDGE_SRC) instead of trusting LAST_STUBBED, which pass 222 proved is cleared when assemble() runs twice inside a row: the shims contain pnx_seam and the callee native name and NO stub text. So these rows reach the callee through the harness seam while PNX_STUB_SEAM222 is off by default (pass 222 turned it off after 3 gold losses) - the two arms are identical by construction, recorded as stub_arm_replaced=NONE rather than smoothed to ok. | +0 native, +119 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail.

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
