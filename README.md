# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 14.5% judged gold on the 32-bit judge (3,120 gold of 10,745 judged there), pass rate 29.0% (gold / judged). 3,057 of that gold survived the sabotage control on that judge.

Measured at commit 4278f51ca, 2026-12-19 18:19 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,390 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  14.5%  3,120 / 21,505  (32-bit judge; 10,745 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,497 | 100.0% |
| of which judged gold (x64 backlog store) | 4,858 | 22.6% |
| compiled x64, not judged yet | 16,647 | 77.4% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 8 | 0.0% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,120 |
| of those, survived the sabotage control on THAT judge | 3,057 |
| rows judged on the 32-bit judge so far | 10,745 |
| gold rows re-proved against the bytes on disk this run | 2,776 of 3,120 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 2,973 of 3,120 (147 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 10,745 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,856 gold   3,716 judged there   76.9%
  makes calls to another unit by name        10,921 units     122 gold   5,206 judged there    2.3%
  calls through a raw address                 2,857 units       0 gold   1,223 judged there    0.0%
  has pnx_frame                               9,900 units      45 gold   4,350 judged there    1.0%
  x87                                         1,791 units     125 gold     885 judged there   14.1%

Raw-address call sites left: 7,019 (in 2,857 units, 1,547 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 49,767 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 9,234 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 8 still guest-shaped and listed) | 21,505 |
| Registry entries (what nativeize shipped) | 21,505 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 525,835 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 72 | guest plumbing left after rewrite 62 | esp used beyond a push or a slot 44 | no cow_fn_<e>(Guest*) body 17 | callee 0x102f7710 reads/writes machine registers 8 | callee 0x10080dc0 not native yet (cow_cdecl) 5

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 244 (recorded at 07720bacf; this board at 4278f51ca) | class: pass 244: the largest un-walled population on the counted judge was not a mismatch cell but 1,246 of 8,698 rows (14.3 per cent) the board calls judged while no judge ever compared two sides. Three defects in OUR judge plumbing: (1) four of twelve workers crash-looping on a torn private store (json.decoder.JSONDecodeError: Extra data) with ZERO chunks booked, because every store write was a bare json.dump(open(...,"w")) and every read a bare json.load; (2) the supervisor came up PAUSED - build/drain.pause is cleared only by drain230 --start and this starter spawns --supervise - so it never merged and the counted store sat at 2,439 gold / 8,716 judged for forty minutes while twelve workers booked about 12,000 rows into stores nobody read; (3) unanswered() and the noanswer pool required tier=="error" while lift_proof books compile failures at tier "nocompile", and the reason set was exact membership while lift_proof.py:1451 generates compile:<diag> names no set can hold. Board 2,407 gold / 8,659 judged -> 3121 gold / 10745 judged (drain movement, not credited to a rule). | group taken: no station group taken. Probed the biggest un-walled cell instead: leaf x out-of-region write (234 rows) - build/oorv245.py re-ran the 4 smallest one per judge_x86 call and 3 reproduce the stored reason, 0 came back gold, so that cell is real and stays open. The population actually worth working was the no-answer classes, and pass 245 is now PRICED: build/shimarity244.py (which asks the shipping link_closure what the chunk contains) shows 121 of 856 compile/link rows are a shim that no longer matches a callee's declared parameter list, clustering on the eight callees whose headers pass 242 widened with out_<reg> parameters (CTkHelp_SetHelpString 58, KaHelpMes_SetHelpMes 58, CMoTaskMng_InsertAfterCursor 44). | rule changed: no station rule. Four gated machinery patches, each with a switch that restores the old spelling word for word: build/patch_storeready244.py (PNX_STOREREADY244 - atomic store writes + retry-then-quarantine reads in build/queue32.py), build/patch_atomicjudge244.py (PNX_ATOMIC244 - the three VERDICTS writes in tools/judge_native.py, the process that actually writes a worker's private store), build/patch_noans244.py (PNX_NOANSWER_COMPILE244 - ONE is_noanswer_rec predicate used by both queue positions), build/patch_noans_drain244.py (drain230's gold guard asks the same question so a re-asked C1083 cannot overwrite a valid gold), plus build/patch_cllog244.py which made the harness's own compile log exist. Controls: build/control_storeready244.py PASS (kill signature reproduced on 5 real stores; 92 valid files agree with the bare reader; the counted store reproduced byte-for-byte by the new writer) and build/control_noans244.py PASS (OFF asks 722 rows, ON asks 1,245; all 523 newly askable in the two named classes; 300 outside rows unmoved; 0 of 2,439 gold rows become askable). Also fixed build/drain_start234.py: --stop now really kills (it was calling drainkill231.py without --kill) and a start clears the stale pause file. | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 7 (level-2 headings)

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
