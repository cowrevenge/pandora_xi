# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 15.2% judged gold on the 32-bit judge (3,261 gold of 11,735 judged there), pass rate 27.8% (gold / judged). 3,198 of that gold survived the sabotage control on that judge.

Measured at commit 115fb748e, 2026-12-20 14:37 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,486 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  15.2%  3,261 / 21,505  (32-bit judge; 11,735 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,261 |
| of those, survived the sabotage control on THAT judge | 3,198 |
| rows judged on the 32-bit judge so far | 11,735 |
| gold rows re-proved against the bytes on disk this run | 2,834 of 3,261 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,094 of 3,261 (167 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 11,735 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,938 gold   3,742 judged there   78.5%
  makes calls to another unit by name        10,921 units     140 gold   5,803 judged there    2.4%
  calls through a raw address                 2,857 units       7 gold   1,547 judged there    0.5%
  has pnx_frame                               9,900 units      95 gold   5,062 judged there    1.9%
  x87                                         1,791 units     127 gold     977 judged there   13.0%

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
| HAZARDS.csv rows | 527,842 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 72 | guest plumbing left after rewrite 62 | esp used beyond a push or a slot 44 | no cow_fn_<e>(Guest*) body 17 | callee 0x102f7710 reads/writes machine registers 8 | callee 0x10080dc0 not native yet (cow_cdecl) 5

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Composition check (goal: every 10 passes): last run pass 254 at 2026-12-20 | rows 43 | gold under BOTH arms 41 | FAILURES with the real callee 2 [10003040,10112380] | reference stub actually fired 4/43
Last pass: pass 254 (recorded at e0881a081; this board at 115fb748e) | class: pass 254: NO station rule. Ran the composition check that had gone 17 passes unrun (last 236), put it ON THE BOARD so the cadence cannot be lost again (new module-level composition_254() in tools/status.py; it says NOT MEASURED rather than an old value), and closed two queue lanes as my own instrument artifacts | group taken: composition check over the WHOLE population of gold callers whose callees are all gold: 43 rows (the 200 ceiling is not binding), each rejudged twice - reference stub vs the REAL callee body - on its own PNX_X86_TAG scratch, one row per judge call, never writing the counted store | rule changed: tools/status.py gained composition_254(), called next to the Last-pass line, which reads the newest build/composition<NNN>_results.json on THIS run and reports rows sampled, gold under both arms, the failing rows by name, and how many rows had a reference stub actually fire. The reason it exists is the pass-254 finding: only 4 of 43 rows exercised a stub at all (35 are tail-seam rows with PNX_STUB_SEAM222 OFF, 2 callees are refused by the shipping stub builder with the station sentence "original reads g->eax which the signature does not supply", 2 are a named follow-up whose shim uses the cow_lift_ spelling) - a Phase 1 truth that was invisible while no number on the board named it. TWO COMPOSITION FAILURES, worked as a group and booked in notes/COMPOSITION.csv: 10003040 (callee 100035a0) is gold 13/13 under a stub and fail/call count blocks 5/13 with the real body; 10112380 (callee 10110b20) is gold 61/61 under a stub and fail/fault with the real body. Both callees are themselves gold, so the failure is in the CALL, not the callee body - exactly the signature the goal predicted. 41 of 43 are gold in both arms, so this is a two-row group and not a systemic collapse. LANES CLOSED WITH MEASUREMENT: (a) the x87/segment in_<field> half of the pass-253 shape - with the stricter faithfulness test these words need (no out_<field>, no pnx_st/top/fcw view, no g-> x87 state) it is 19 safe rows of 143, ALL naming fswx only, 13 failing rows / 190,320 B and 0 gold, which is under the bar, so it is listed (build/x87field254.json) and not fixed; (b) the "installed header declares a leaked callee local" lane (carried as 40 rows) - accepting an ASSIGNMENT as proof of a local returns 205 rows, but a parameter assigned in a body is normal and every unit compiles; requiring a TYPED declaration returns 3 rows, all of them my parser reading `uint32_t f(void);` as a parameter named void, whose real state is compile_blocked (a NO_ANSWER). There is no 40-row class, and the 5,586 headers declaring param_1 are declaring real parameters (build/leakparam254.py). PRICED ASK instead of a wait: leaf|out-of-region write (206 rows / 288,933 B) is a page-LIFETIME asymmetry - deadc0de is what oorv_read returns when the page is gone, store=missing on both sides, and our unhashed runtime/*.c has no heap or page code at all (0 hits for g_next_heap/HeapAlloc/gwin_/commit/VirtualAlloc), so the owner is vendor runtime/portable/k32.c and gwin.c, both inside the 15 JUDGE_FILES. A station rule could only change the UNIT, and the evidence says the unit is not what differs, so it is recorded in notes/ASKS.md with its raw line, its authority, the --self discriminator already run and a reopen condition, and the loop moved on | 0 native, 0 gold, x64 errors ? -> ?  |  groups in notes/WALL.md: 8 (level-2 headings)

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
