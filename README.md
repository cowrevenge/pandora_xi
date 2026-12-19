# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 14.9% judged gold on the 32-bit judge (3,204 gold of 10,769 judged there), pass rate 29.8% (gold / judged). 3,142 of that gold survived the sabotage control on that judge.

Measured at commit c97e0ba59, 2026-12-19 23:26 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,430 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  14.9%  3,204 / 21,505  (32-bit judge; 10,769 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,204 |
| of those, survived the sabotage control on THAT judge | 3,142 |
| rows judged on the 32-bit judge so far | 10,769 |
| gold rows re-proved against the bytes on disk this run | 2,873 of 3,204 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,053 of 3,204 (151 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 10,769 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,914 gold   3,716 judged there   78.4%
  makes calls to another unit by name        10,921 units     129 gold   5,223 judged there    2.5%
  calls through a raw address                 2,857 units       0 gold   1,229 judged there    0.0%
  has pnx_frame                               9,900 units      72 gold   4,365 judged there    1.6%
  x87                                         1,791 units     127 gold     889 judged there   14.3%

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

Last pass: pass 248 (recorded at 07720bacf; this board at c97e0ba59) | class: pass 248 measurement (no rule shipped): the largest cell that is not behind a wall in notes/WALL.md is leaf x out-of-region write, 209 rows. The three smallest give an identical unmasked signature - @<addr> deadc0de/00000000, x0 other, store=missing on BOTH sides, esp equal, blocks fully covered, failure on a minority of states. cowdiff.c:1191 oorv_read() shows deadc0de is not a stored value but what an out-of-region word reads as when its page is gone, so side A released the block and side B left it committed: memory lifetime, not our arithmetic | group taken: raw x call args on the counted 32-bit judge (21 rows, 591 KB, smallest 100382a0) - the largest un-walled cell when ranked by rows AND bytes against notes/WALL.md (frame x fault 1,361, calls x fault 1,277, eax and memory are all walled). Next in this cell: pass the REAL return address (side A pushes COW_IMG(COW_ADDR_LIFT_100382BB); our door passes 0u as retaddr) - a generator change in nativeize plus both doors, with 10157c60 and 10018140 as the test set. Then the leaf x out-of-region write cell (199 rows / 279 KB), whose named step is to count how many words side A has below esp when the callee starts | rule changed: SHIPPED: runtime/pnx_gcall_judge.c (ours, unhashed) no longer moves g->esp before calling cow_bridge_indirect - the bridge already pushes npush words plus a return address, so the door was counting the pushes twice and side B callee frames sat 0x100 + 4*(n+1) below side A. Switch PNX_GCALL_TIGHT248 (default on, =0 restores the gap word for word, read with getenv at call time). Measured: the compared stack pointer went 0x100 apart -> 0x10 apart -> the call args mismatch gone on the smallest row of the cell; two-sided on the three smallest rows 1 off the class, 0 gold lost, 0 gained; tree green both widths. Kept because it removes a PROVEN infidelity, not because it paid gold. My PNX_X86_SELF switch in tools/judge_native.py was INERT and is reverted: lift_proof has no --self argument (only --selftest) - run_chunk takes self_check as a PARAMETER and appends --self to the chunk exe argv at lift_proof.py:901; the prover self_control() already does the discrimination | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 7 (level-2 headings)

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
