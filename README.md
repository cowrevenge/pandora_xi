# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 15.1% judged gold on the 32-bit judge (3,248 gold of 11,576 judged there), pass rate 28.1% (gold / judged). 3,186 of that gold survived the sabotage control on that judge.

Measured at commit 827b3da25, 2026-12-20 04:52 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,459 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  15.1%  3,248 / 21,505  (32-bit judge; 11,576 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,248 |
| of those, survived the sabotage control on THAT judge | 3,186 |
| rows judged on the 32-bit judge so far | 11,576 |
| gold rows re-proved against the bytes on disk this run | 2,883 of 3,248 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,091 of 3,248 (157 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 11,576 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,935 gold   3,736 judged there   78.6%
  makes calls to another unit by name        10,921 units     133 gold   5,680 judged there    2.3%
  calls through a raw address                 2,857 units       6 gold   1,522 judged there    0.4%
  has pnx_frame                               9,900 units      92 gold   4,978 judged there    1.8%
  x87                                         1,791 units     127 gold     966 judged there   13.1%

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
| HAZARDS.csv rows | 526,397 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 72 | guest plumbing left after rewrite 62 | esp used beyond a push or a slot 44 | no cow_fn_<e>(Guest*) body 17 | callee 0x102f7710 reads/writes machine registers 8 | callee 0x10080dc0 not native yet (cow_cdecl) 5

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 249 (recorded at a715d44c8; this board at 827b3da25) | class: pass 249: the frame base as a VALUE, completed and then walled. nativeize hands every unit that keeps a frame its own HOST buffer (unsigned char pnx_frame[n]; pnx_sp0 = pnx_frame + k), so a pointer the unit derives from its frame is an address in the shim C locals while side As identical construction is an address in the harness guest stack - measured on 10018140: same callee, same entry esp, A=0fbc33d0 vs B=001af014. PNX_SP0_AS_VALUE (default OFF) declares uint32_t pnx_sp0_src in build_signature, seeds it in the shim from g->esp, and makes the unit frame base that value | group taken: raw x call args and raw x call count (the pnx_gcall door cells), WALLED at pass 249 in notes/WALL.md. Population measured before releasing (build/sp0pop249.py, which needed a known answer before it could be trusted): of 244 rows asked, 8 admissible today, 24 blocked by installed_callers_197, and 197 lay NO frame at all - so the cells were never one mechanism and pass 248 s claim was over-generalised from one row | rule changed: complete and gated OFF, not released: two hunks. The first added the declaration and the shim seed; the second (build/patch_sp0argv249b.py) appends the pair to the pass-202 _pairs202 argv, without which every rule row died compile:C2198 - and which had been silently SKIPPING PNX_SHIMORDER202 on those rows because the key set and the declared set differed in length. Two-sided test (build/sp0test249.py, one row per judge_x86 call, private PNX_X86_TAG, rows + headers + registry restored from HEAD): FIRED 8 of 8, GOLD LOST 0, GOLD GAINED 0; 6 of 8 left the class they were blamed in. Kept gated because the defect is proven and the switch restores the old behaviour word for word | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 8 (level-2 headings)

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
