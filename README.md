# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 100.0% native, 15.1% judged gold on the 32-bit judge (3,251 gold of 11,735 judged there), pass rate 27.7% (gold / judged). 3,189 of that gold survived the sabotage control on that judge.

Measured at commit 23e7c84f0, 2026-12-20 08:36 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (32,486 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,505 units on disk)

```
native   #################### 100.0%  21,497 / 21,505 functions
judged   ###.................  15.1%  3,251 / 21,505  (32-bit judge; 11,735 rows judged there)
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
| 32-bit judge (build/judge/verdicts_x86.json): gold | 3,251 |
| of those, survived the sabotage control on THAT judge | 3,189 |
| rows judged on the 32-bit judge so far | 11,735 |
| gold rows re-proved against the bytes on disk this run | 2,835 of 3,251 |
| machine-model tier (guess until the 32-bit judge says gold) | 270 |
|   pnxm_ externs the x64 link leaves unresolved | pnxm_rt_call_indirect, pnxm_rt_cpuid |
| gold rows still current against the code they LINKED | 3,090 of 3,251 (161 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 2,857 |
| not converted (no unit on disk) | 0 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 11,735 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   6,288 units   2,935 gold   3,742 judged there   78.4%
  makes calls to another unit by name        10,921 units     134 gold   5,803 judged there    2.3%
  calls through a raw address                 2,857 units       7 gold   1,547 judged there    0.5%
  has pnx_frame                               9,900 units      94 gold   5,062 judged there    1.9%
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

Last pass: pass 252 (recorded at 478f91616; this board at 23e7c84f0) | class: pass 252: a by-name callee's declared in_<reg> is filled from the CALLER'S OWN register word instead of a typed zero. New module-level caller_reg_word_252() in tools/nativeize.py plus one elif in the fill_reg_tail ladder (:2821) before the 0u fallback; PNX_LIVEREG252=0 restores pass-249 word for word | group taken: edx as the first mismatch (442 rows), the largest un-walled why family once passes 250/251 took the copy-back cases out; ranked by bytes with build/cellrank248.py, split by shape with build/edx252.py (233 write out_edx with no door, 91 write it AND the door, 86 never claim it, 31 read it only) | rule changed: the rule is a GAP CLOSED IN AN EXISTING RULE, not a new one: fill_reg_tail already names a callee's in_<reg> from regvals and from a caller LOCAL named edx (:3022), but never consulted the spelling this file actually uses for its own live registers, (*out_edx) / in_edx - so a call to an installed callee handed 0u for a register the guest had, and the callee's shim seeded g->eax/g->edx from that parameter. Public word only when the body USES it (a USE proves scope); a pointer-typed in_<reg> is not satisfied by a uint32_t word; flags are excluded (REG_WORDS_252 says why) and the flag case is a named follow-up. 7 arms with the station called IN PROCESS (install_127/reship SKIP installed rows so they cannot be an arm): population 957 rows the shipping predicate reaches (771 failed, 1 gold); attributable 34 of 40 changed and both motivating rows fire; shape 0 unexpected changed lines; can-fail 29/30 rows outside the population identical; no-drift 119 GOLD rows rendered both ways, 0 moved; compile the ON render ok at x64 AND x86, 12 of 12. Release: protected fixed point (build/runfx251.py over build/ent252.txt) rendered 880 units, 28 prototypes moved in round 1 and 0 by round 3, 98 frozen rows held, 270 machine rows excluded, 0 stale files. Because prototypes moved, the cross-unit compile is the arbiter (pass 184): whole188 x64 21,505 ok / 0 fail and x86 21,505 ok / 0 fail, pointer-width 0. Acceptance: the one gold row in the population (100933c0) came back gold, clean 100, blocks 38/38, sabotage-verified; 0 gold fell versus the committed mirror | 0 native, 0 gold, x64 errors ? -> ?  |  groups in notes/WALL.md: 8 (level-2 headings)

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
