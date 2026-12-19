# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 14.8% judged gold on the 32-bit judge (3,180 gold of 10,769 judged there), pass rate 29.5% (gold / judged). 3,118 of that gold survived the sabotage control on that judge.

Measured at commit ca220fd3a, 2026-12-19 21:41 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,430 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  14.8%  3,180 / 21,505  (32-bit judge; 10,769 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,180 |
| of those, survived the sabotage control on THAT judge | 3,118 |
| rows judged on the 32-bit judge so far | 10,769 |
| gold rows re-proved against the bytes on disk this run | 2,857 of 3,180 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,030 of 3,180 (150 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 10,769 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,893 gold   3,716 judged there   77.9%
  makes calls to another unit by name        10,921 units     128 gold   5,223 judged there    2.5%
  calls through a raw address                 2,857 units       0 gold   1,229 judged there    0.0%
  has pnx_frame                               9,900 units      69 gold   4,365 judged there    1.6%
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

Last pass: pass 246 (recorded at 07720bacf; this board at ca220fd3a) | class: pass 246 measurement: tested pass 244 stale-shim claim on the compile/link/no-answer cohort (1,031 rows) and it did not survive. Wrote the rule (regenerate a shim in tools/judge_native.assemble() when its by-name call disagrees with the callee current header, and only when the station still produces the same unit text), gated it against a PRIVATE copy of build/judge_src, and the control returned FAIL because the rewrite branch never fired on real rows - so it was REVERTED. arm1 population: 389 of 1,031 rows hold a shim the shipping detector calls stale; arm2 rewrote 0 of 25 (all declined unit text also moved); arm2b forced it by installing the station own render as the unit and the freshly generated shim STILL disagreed (d3d_present: shim hands 12, header declares 14). Staleness was not the cause - the station emits it. | group taken: compile/link/no-answer cohort on the counted judge. Named defect for the next pass: the shim register vocabulary and build_signature disagree. d3d_present header declares (pnx_entry, self, in_eax, in_ecx, in_edi, in_edx, in_esi, machine_edi, machine_edx, machine_esi, *out_eax, *out_edi, *out_edx, *out_esi) = 14; the shim calls (pnx_entry, self, in_edi, in_edx, in_esi, machine_edi, machine_esi, &out_eax_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v) = 12 - it OMITS in_eax and machine_edx and PASSES an out_ecx the header does not declare. Same class as pass 141 (declared counted the harness pnx_entry param while _plain94 filtered it out). Rule to write: build the by-name call from the callee DECLARED parameter list and list a site that cannot be satisfied instead of emitting a short call. Population 389 cells. | rule changed: none shipped (written, gated, reverted: build/shimfresh246_lib.py + build/patch_shimfresh246.py, PNX_SHIMFRESH246; build/control_shimfresh246.py PASS on the safe arms, FAIL on the forced arm, which is why the rule came out). Instruments kept: build/shimcell246.py (the cell census that named the defect), build/cohort246.py (what the workers are doing to the GCALL cohort: 11,960 queued, 5,258 booked, 6,702 never booked - which is why the drain was re-weighted to 6 workers on pool245), build/undo246.py (the control overwrote 4 REAL units because native_files_for resolves through the registry and ROOT, not JN.NATIVE; all four restored to HEAD, 0 dirty left). | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 7 (level-2 headings)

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
