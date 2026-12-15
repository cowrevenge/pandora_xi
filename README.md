# Pandora XI

<!-- PANDORA-STATUS:BEGIN -->

## Pandora XI: 98.2% native, 22.5% judged gold (4,849 / 21,505), pass rate 39.8% (gold / judged)

x64 DLL: LINKED (23,228 objects) | x64 errors 0 | pointer-width warnings 0 (the family is -Werror; 0 of those errors name a pointer-width cast) | x86 errors 0 | measured by existing objects on disk (all 21,280 units on disk)

```
native   ####################  98.2%  21,108 / 21,505 functions
judged   #####...............  22.5%  4,849 / 21,505
typed    ##################..  89.9%  462 / 514 classes
```

| | count | share |
| :-- | --: | --: |
| Native typed C (no Guest*, rd32/wr32, sp0) | 21,108 | 98.2% |
| of which judged gold | 4,849 | 23.0% |
| compiled x64, not judged yet | 16,431 | 76.4% |
| judged, failed (vendor lift is the reference) | 7,372 | 34.3% |
| still vendor lift, not native yet | 397 | 1.8% |
| All of FFXiMain (vendor lifted units) | 21,505 | 100% |
| | |
| :-- | --: |
| **judged gold** (32-bit judge, survived the sabotage control) | 4,881 |
| judged, failed | 7,372 |
| not judged yet | 9,252 |
| raw call (a unit that still calls a constant address is not native) | 6,315 |
| not converted (no unit on disk) | 225 |

Pass rate by kind (these lenses overlap; a unit can have a frame and make calls):
  leaf: no calls, no raw call, no pnx_frame   6,257 units   4,821 gold   77.0%
  makes calls to another unit by name        11,663 units      13 gold    0.1%
  calls through a raw address                 6,315 units       0 gold    0.0%
  has pnx_frame                              10,090 units      30 gold    0.3%
  x87                                         1,751 units      80 gold    4.6%

Raw-address call sites left: 16,515 (in 6,315 units, 4,034 distinct targets)
Fixed-offset accesses left: 734,997 (outermost access expression containing a constant offset, in 14,515 units)
Classes offset-free / total: 0 / 514


| | |
| :-- | --: |
| Units on disk (generated, incl. 172 still guest-shaped and listed) | 21,280 |
| Registry entries (what nativeize shipped) | 21,280 |
| Classes typed / total known | 462 / 514 |
| Fields typed (pointer / float / int) | 671 / 470 / 4,369 |
| Unknown fields | 1,192 |
| Conflicts | 0 |
| FIXUPS.csv rows (DAT loader work) | 1,247 |
| HAZARDS.csv rows | 394,091 |

Biggest blockers (top 6, units each, from live_refusals_91.csv): esp used beyond a push or a slot 44 | guest call: bridge target not native yet 31 | guest plumbing left after rewrite 28 | callee 0x10080dc0 not native yet (cow_cdecl) 7 | hand-written model does not compile against our  4 | callee 0x102bc88e not native yet (cow_stdcall) 4

Open items: judge harness DONE | float rule (docs/FLOAT_RULE.md) WRITTEN | loaders (step 3) STARTED | platform (step 4) NOT STARTED | renderer (step 5) NOT STARTED

Last pass: pass 184: the jmp-thunk call redirect, +54 native plus 202 installed units RE-SHIPPED. The census blamed 43 rows on one callee and 7 on another; neither has a vendor lift, so the dependency lane could never release them - which is why the lane had measured dead. Reading the bytes answers it: 0x1006adb0 is e9 0b 00 00 00 = jmp 0x1006adc0 and 0x100fc3b0 is e9 bb ff ff ff = jmp 0x100fc370, both targets already native, and the vendor ledger already marked them thunk=true/status=thunk/size=5. A tail call to a jump is transitive, so the call is answered at the target - what the guest actually reaches. Fail closed on BOTH sources: ledger thunk+status+size==5, bytes E9 rel32, target inside .text, target has a recorded signature. PNX_THUNK184=0 restores the old behaviour. The bytes had to come from the vendor generated/FFXiMain.unpacked.dll: the SHIPPED image is protected, its .text has SizeOfRawData 0, and reading code from it returns zeros - which would have "proved" lifted functions are made of zeros. | group taken: n/a | rule changed: n/a | +54 native, +0 gold, x64 errors 0 -> 0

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
