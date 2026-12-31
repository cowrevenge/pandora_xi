# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 39.87% true 64-bit (8,575 of 21,505 functions, proven equal to the original)

1,513 more functions are proven equal to the original but still hold 32-bit addresses inside. They are not counted. What each one needs: `notes/true64.tsv`.

| still 32-bit because of | functions |
| :-- | --: |
| number as address | 8,756 |
| raw offset | 8,282 |
| guest stack | 7,614 |
| address as number | 7,162 |
| pointer in u32 | 7,095 |
| image address | 5,872 |
| fixed global | 4,252 |
| guest call | 2,693 |
| unreadable | 1 |

Boxed code included (not the score): 99.2% native, 47.5% judged gold on the 32-bit judge (10,207 gold of 21,321 judged there), pass rate 47.9% (gold / judged). 10,193 of that gold survived the sabotage control on that judge.

Measured at commit 8926657fc, 2026-12-31 17:38 JST. Every number on this board is recounted from the tree and the verdict stores on this run; something that could not be measured this run shows NOT MEASURED rather than the value an earlier board printed.

x64 DLL: LINKED (20,356 objects) | x64 errors 1,029 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,336 units on disk)

```
native   ####################  99.2%  21,336 / 21,505 functions
judged   #########...........  47.5%  10,207 / 21,505  (32-bit judge; 21,321 rows judged there)
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,336 | 99.2% |
| of which judged gold (x64 backlog store) | 4,859 | 22.8% |
| compiled x64, not judged yet | 15,448 | 71.8% |
| judged, failed (vendor lift is the reference) | 7,564 | 35.2% |
| still vendor lift, not native yet | 169 | 0.8% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | 4,882 |
| judged, failed | 7,564 |
| not judged yet | 9,059 |
| 32-bit judge (build/judge/verdicts_x86.json): gold | 10,207 |
| of those, survived the sabotage control on THAT judge | 10,193 |
| rows judged on the 32-bit judge so far | 21,321 |
| gold rows re-proved against the bytes on disk this run | 9,430 of 10,207 |
| machine-model tier (guess until the 32-bit judge says gold) | 158 |
|   pnxm_ externs the x64 link leaves unresolved | none |
| gold rows still current against the code they LINKED | 5,961 of 10,207 (4,246 re-ask pending) |
| pass 189 tail-call seam group (650 rows): gold 62, control-trusted 54, judged there 314 | 62 |
| raw call (a unit that still calls a constant address is not native) | 1,337 |
| not converted (no unit on disk) | 169 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the
unit texts on disk this run; gold and judged are the 32-bit judge, 21,321 rows judged there.
  leaf: no calls, no raw call, no pnx_frame   7,341 units   5,619 gold   7,259 judged there   77.4%
  makes calls to another unit by name        12,134 units   4,221 gold  12,054 judged there   35.0%
  calls through a raw address                 1,337 units      46 gold   1,328 judged there    3.5%
  has pnx_frame                                  34 units       7 gold      34 judged there   20.6%
  x87                                         1,776 units     493 gold   1,766 judged there   27.9%

Raw-address call sites left: 3,434 (in 1,337 units, 578 distinct targets) - counted this run from the emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form
Fixed-offset accesses left: 50,146 (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant offset, in 6,919 units) - counted this run
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 0 still guest-shaped and listed) | 21,336 |
| Registry entries (what nativeize shipped) | 21,505 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,370 |
| Unknown fields | 1,193 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 531,969 |

Biggest blockers (top 6, units each, from native_refusals.csv): guest call: bridge target not native yet 74 | guest plumbing left after rewrite 51 | esp used beyond a push or a slot 36 | x87 opcode not modelled 34 | callee 0x10129de0 reads/writes machine registers 32 | callee 0x10129e30 reads/writes machine registers 23

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) STARTED | renderer (step 5) NOT STARTED

Composition check (goal: every 10 passes): last run pass 254 at 2026-12-20 | rows 43 | gold under BOTH arms 41 | FAILURES with the real callee 2 [10003040,10112380] | reference stub actually fired 4/43
Last pass: pass 255 (recorded at 89f1ea20d; this board at 8926657fc) | class: pass 255: RELEASED the guard PNX_FP_STUBARM255 (tools/judge_native.py - verdict_fingerprint_220 now hashes the reference-stub arm the prover is actually handed) and GATED PNX_PASTE_ANCHOR255 (the fix that makes the stub finally fire for 3,563 rows) because its own gold arm vetoed releasing it. No unit, header, type or registry row moved - reference stubs are judge-build only | group taken: Phase 1's own promise (judge every unit on its own body with every call answered by a reference stub), pulled from two composition rows that would not explain themselves. Measured: 8,356 shims spell the entry cow_lift_ and nothing else; 3,563 of those make a by-name call, so their reference stub was WANTED and never fired (1,698 fail, 1,598 never judged, 127 error, 98 nocompile, 10 gold). And the fingerprint that exists to catch that was blind: flipping the anchor changed what four gold rows compiled and left all four hashes identical | rule changed: guard first, rule second. The guard adds the compiled stub arm to the fingerprint ONLY when the paste lands and changes the shim - surgical, because a marker added before deciding would have moved every row and put ~5,400 unchanged rows in the queue, and only the 40/40 "unchanged against HEAD" known answer caught that. The anchor rule is correct and gated: which spelling the station wrote is a fact about an artefact, not the model claim PNX_STUB_SEAM222 still guards, so it reads the file instead of predicting it. guard known answers, asserted inside the apply gate and compared against `git show HEAD:tools/judge_native.py` loaded as a second module (OFF is HEAD by construction): 4/4 stub-compiling rows move their hash, 40/40 no-stub rows keep the identical hash, the hash is always 16 hex even for unreadable files, and REF_STUBS off keeps the pre-255 bytes. anchor control (build/control_pasteanchor255.py, in process, SKIP_EARLY=0 so no arm was carried): 1 population PASS 3563; 2 attributable PASS; 3 shape PASS; 7b judge still links PASS; 4 predicate-says-NO PASS with 4 real refusals found in 32 scanned rows; 5 can-fail PASS 250/250 on the station's own path; 6 no-drift(gold) FAIL - lost 1007aab0 to fail/edx once its stub finally fires. Its callees are gold too, so caller and callee agree with each other and not with the original: a correlated model error, booked in notes/COMPOSITION.csv beside 10003040 and 10112380. Three of my arms lied first: arm 5 tested the paste in isolation (the station pastes only `if stub_src:` - 131 phantom movers); arm 4 would have passed with nothing to test; and my gold probe set PNX_REF_STUBS in the environment though that constant is read at import, so both arms measured the same thing - the third fake-OFF-arm bug today, so every switch a control flips now reads at call time | 0 native, 0 gold, x64 errors ? -> ?  |  groups in notes/WALL.md: 8 (level-2 headings)

Two numbers on purpose: **native** is what the tree proves about itself (classifier clean);
**judged gold** is what the 32-bit judge proved equal to the original and that survived the
sabotage control. Compiled is a third: x64 20,307 ok / 1,029 fail, x86 21,336 ok / 0 fail.

> UNMEASURED: 1,029 (x64) and 0 (x86) units were not compiled this run (--no-build). Those are NOT counted as ok.

<!-- PANDORA-STATUS:END -->

A complete rewrite and homage 64-bit game engine designed for LandSandBoat.

The real code comes from `vendor/cow_ffxi_disassembly` (FFXiMain.dll as proven C, every function named).
This repo does not change that code. It reads it, types it, and writes new native C next to it.

## Done when
**Operative goal 2026-12-23: working prototype in DAYS — see docs/GOAL.md (D1–D5) and
docs/SYSTEM.md (operator runbook). The operator agent executes; goose is retired from this repo
for the campaign. Until the prototype stands, the universe of work is the boot call graph;
tree-wide judge gold is farm output, not the goal.**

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
