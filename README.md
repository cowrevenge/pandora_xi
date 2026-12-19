# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 14.5% judged gold on the 32-bit judge (3,119 gold of 10,745 judged there), pass rate 29.0% (gold / judged). 3,056 of that gold survived the sabotage control on that judge.

Measured at commit f47cedace, 2026-12-19 17:19 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,330 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  14.5%  3,119 / 21,505  (32-bit judge; 10,745 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,119 |
| of those, survived the sabotage control on THAT judge | 3,056 |
| rows judged on the 32-bit judge so far | 10,745 |
| gold rows re-proved against the bytes on disk this run | 2,769 of 3,119 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 2,972 of 3,119 (147 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,845 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 10,745 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,855 gold   3,716 judged there   76.8%
  makes calls to another unit by name        10,922 units     122 gold   5,206 judged there    2.3%
  calls through a raw address                 2,845 units       0 gold   1,218 judged there    0.0%
  has pnx_frame                               9,900 units      45 gold   4,350 judged there    1.0%
  x87                                         1,791 units     125 gold     885 judged there   14.1%

Raw-address call sites left: 7,007 (in 2,845 units, 1,543 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 43,872 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 8,544 units) - counted this run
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
| HAZARDS.csv rows | 525,335 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 72 | guest plumbing left after rewrite 62 | esp used beyond a push or a slot 44 | no cow_fn_<e>(Guest*) body 17 | callee 0x102f7710 reads/writes machine registers 8 | callee 0x10080dc0 not native yet (cow_cdecl) 5

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 243 (recorded at 07720bacf; this board at f47cedace) | class: pass 243: machine tier (270 rows), biggest failed cell = fault (64). TRACED side B to the faulting instruction on the TABLE path with a private tag (build/machrun243.py), two rows, same signature: eax and the x87 stack agree, esp sits BELOW side A (0fbc37d4 vs 0fbc37a0 / 0fbc3784) and side B's last site is off-image (a stack address, or 0000005d). Both entries push a run of words then call guest functions that pop them; both units model the call with pnxm_cow_frame + pnxm_cow_thiscall, so the pushes became frame slots instead of movements of pnx_m->esp. pnxm_cow_frame / pnxm_cow_thiscall re-read against layout/cow_call.h:158/:87 are faithful ports. | group taken: machine tier, cell fault (64 rows). Attempt 1 was pass 241 (import-thunk theory refuted, 2 of 63); attempt 2 is this trace. Two attempts, 0 gold, so the wall rule applied: notes/WALL.md carries the group, both traces and the reopen condition (now 7 level-2 groups). Reopen belongs to tools/pnx_mach_gen.py's push discipline, proved on all 270 rows with the machine gold required to stay byte-identical. | rule changed: none shipped. Instruments: build/machtrace243.py (cells by why + smallest-first queue), build/machrun243.py (private-tag TABLE-path trace runner that reads the harness's own run log, because the store masks the numbers), build/wall_machfault243.py(+b). | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 7 (level-2 headings)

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
