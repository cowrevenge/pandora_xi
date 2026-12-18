# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.5% native, 6.1% judged gold on the 32-bit judge (1,304 gold of 5,095 judged there), pass rate 25.6% (gold / judged). 1,275 of that gold survived the sabotage control on that judge.

Measured at commit f68d61e6, 2026-12-18 09:28 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (31,916 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.5%  21,187 / 21,505 functions
judged   #...................   6.1%  1,304 / 21,505  (32-bit judge; 5,095 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 1,304 |
| of those, survived the sabotage control on THAT judge | 1,275 |
| rows judged on the 32-bit judge so far | 5,095 |
| gold rows re-proved against the bytes on disk this run | 1,298 of 1,304 |
| gold rows still current against the code they LINKED | 1,293 of 1,304 (11 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 4,800 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 5,095 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,020 units   1,139 gold   1,764 judged there   64.6%
  makes calls to another unit by name         9,003 units      74 gold   2,113 judged there    3.5%
  calls through a raw address                 4,800 units       0 gold     788 judged there    0.0%
  has pnx_frame                               9,961 units      23 gold   2,038 judged there    1.1%
  x87                                         1,790 units      86 gold     652 judged there   13.2%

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

Last pass: pass 235 | class: pass 235: a verdict is only as current as what the row LINKED. callee_fingerprint_235 + callees_of_235 in the shipping judge, cfp booked beside fp, and XPOOL=stale asks on the callee axis too. Switches PNX_CALLEEFINGERPRINT235, PNX_NATIVE_INDEX_SECS235. | group taken: Phase 1 honesty, not a Phase 3 cell: verdict_fingerprint_220 hashes only the row OWN unit, header, shim and stub arm, so when a release re-renders a CALLEE every caller keeps a current fingerprint and stale walks past it although the exe that produced that verdict contained different code. Measured before touching anything: 395 of the judged rows were proved against a callee file written after they were booked, and only 5 of those are gold, so the fix is cheap in headline risk and releases ~395 frozen rows. | rule changed: tools/judge_native.py (build/patch_cfp235, patch_cfpcache235, patch_cfpdigest235, patch_cfpwalk235, patch_index235, patch_calleesof235) + build/queue32.py (patch_cfevidence235, patch_liftpred235, patch_board235): callee_fingerprint_235(entry) is deliberately SEPARATE from verdict_fingerprint_220 (folding callee bytes in would invalidate all stored fingerprints at once and conflate my unit moved with someone I call moved). It FOLLOWS THE STUB ARM because that is what the link contains: a stubbed callee calls the vendor original, so its own native .c is not in the row exe - only the header that generated the stub signature and the shim that generated the stub body are; unstubbed it is unit + header + shim; unreadable fails closed to a re-ask. A row booked BEFORE the stamp is judged on evidence, not on the missing field: with a stored cfp the test is exact, without one it asks whether any file the row links changed after it was booked (the first wiring re-asked 4,659 of 4,854 rows including 1,214 gold purely because cfp was absent). build/profile_cfp235.py found the real cost was NOT the hashes but native_files_for, whose staleness guard re-walks 21,280 files per call, so the EXISTING stale pool already paid ~7 minutes per start; the re-count is now bounded to 10 s and tested both ways (create, delete, and serve the deleted path while the window is open). 0.0026 s/row warm. | +0 native, +213 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 5 (level-2 headings)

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
