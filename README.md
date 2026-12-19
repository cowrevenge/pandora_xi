# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 14.7% judged gold on the 32-bit judge (3,158 gold of 10,769 judged there), pass rate 29.3% (gold / judged). 3,096 of that gold survived the sabotage control on that judge.

Measured at commit 7b6d0b0f5, 2026-12-19 19:19 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,390 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  14.7%  3,158 / 21,505  (32-bit judge; 10,769 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,158 |
| of those, survived the sabotage control on THAT judge | 3,096 |
| rows judged on the 32-bit judge so far | 10,769 |
| gold rows re-proved against the bytes on disk this run | 2,817 of 3,158 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,006 of 3,158 (152 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 10,769 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,873 gold   3,716 judged there   77.3%
  makes calls to another unit by name        10,921 units     127 gold   5,223 judged there    2.4%
  calls through a raw address                 2,857 units       0 gold   1,229 judged there    0.0%
  has pnx_frame                               9,900 units      67 gold   4,365 judged there    1.5%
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

Last pass: pass 245 (recorded at 07720bacf; this board at 7b6d0b0f5) | class: pass 245 (user-assigned): absorb Pandora_XI_GCall_v1-986.zip - a native unit that calls a non-native code address emitted a raw cast and jumped into the bytes of the mapped image, while side A goes through cow_bridge_indirect -> rt_call_indirect. The brief measured 0.0 per cent gold on all 1,992 judged rows that carry one (against 36.1 per cent for rows without), so it is a wall, not a partial failure. The kit routes the call through pnx_gcall(target, mask, eax, ecx, edx, n, ...): mask 1/2/4 carry the register values the guest actually put there (the old fallbacks dropped them), 8 is a tail jump on this unit own entry frame, 16 marks a target the guest loaded at run time. | group taken: not a Phase 3 group - a release. Population taken from the tree by the brief own regex (5,344 raw-cast units, matching the brief exactly). Protected fixed point rendered 4,455 and held 889 (frozen at HEAD or machine rows) which the kit text-only half then covered (2,909 sites), so no installed unit carries the cast form any more: 5,344 units call pnx_gcall at 16,715 sites, 9,696 computed, 659 carrying a register value, 43 tail jumps. Fixed point converged in round 1 with 0 prototypes moved, so no caller needed chasing. Tree green: x64 21,505 ok / 0 fail and x86 the same, pointer-width 0, DLL LINKED. Queue build/pool245.json = 11,960 rows at the head of the drain. | rule changed: the kit, installed as shipped after verifying its base (git diff --stat f47cedace over the five files printed nothing) and that it carries every rule shipped since (PNX_MCALLEE243, PNX_REGWORD, PNX_ARGWORD, PNX_THUNK184, PNX_NARROWGLOBAL207, PNX_FLOATGLOBAL211, PNX_FLOATSTORE212, PNX_BRIDGEREGS231, PNX_HEADER_INDEX225, PNX_SP0_182, PNX_TAILESP188, PNX_NAMECOLLIDE203, PNX_NAMESTABLE206, PNX_CRTNAME224; PNX_SELF_FROM_ECX absent because pass 144 reverted it). Switch PNX_GCALL=0 restores the raw casts. Gated by build/control_gcall245.py in process: 40/40 sampled movers explained, mask histogram 0=6,2=1,7=2,16=166 (my first parser rejected 0x10u and called 175 working sites malformed), 150 no-raw units unmoved, 0 gold rows moved, OFF equals git show HEAD:tools/nativeize.py on 20/20 rows, 30 units compile clean x64 and x86 both ways. THE CONTROL THE BRIEF ASKED FOR WOULD NOT HAVE FIRED: PNX_GCALL is a STATION switch and the judge compiles installed files, so setting it in a judge process changes nothing - build/gcallcontrol245.py instead restores the sampled rows PRE-release text from git with their headers and judges that: 10 rows, 0 gold before, 4 gold after. Two rows went to error/link_error on the ON arm and are named in the worklog (a live link_error is a NO_ANSWER under the standing rule and the drain is re-asking them). | +270 native, +100 gold, x64 errors 0 -> 0  |  groups in notes/WALL.md: 7 (level-2 headings)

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
