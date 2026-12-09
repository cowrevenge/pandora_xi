# Name flags

Standing rule from the user (2026-12-09): whenever a vendor name looks **wrong for how the code uses it**,
do not fix it in place and do not silently work around it - **log it here and carry on.** Vendors are read
only (RULES.md); a name the disassembly needs changed goes to the disassembly repo, not to a local edit.

Format: one row per flag. `status` is `open` (seen, not checked), `verified` (read the code, the name really
is wrong), or `not-a-bug` (checked, the name is fine - keep these, they stop the next person re-flagging).
Quote the evidence (file:line, or the command that showed it). Never delete a row; close it by changing status.

| # | where | name | what its usage says | status | evidence |
| :-- | :-- | :-- | :-- | :-- | :-- |
| 1 | `vendor/XIKIT-GRAPHICS-SDK` | `sdk/tree_src/SqQuat.cpp` **and** `sqQuat.cpp` (also `Sq/sqgxContext`, `Sq/sqinBuild`, `Sq/sqshBuild`, and their `docs/functions/*.md`) | Upstream commits both spellings of 4 file pairs. Only one can exist on NTFS, so the submodule reads permanently dirty and half the pair is unreachable from the filesystem. One of each pair is very likely mis-cased upstream. | open | `git -C vendor/XIKIT-GRAPHICS-SDK ls-tree -r --name-only HEAD` grouped case-insensitively returns exactly 4 duplicate pairs; both spellings `cat-file -e` OK in `HEAD`. |
| 2 | `vendor/cow_ffxi_disassembly/names/name_table/names_lookup.csv` | `game_global_state_routine` @ `0x10001000` | Reads as a real name, but the row's own `confidence` is `placeholder` and its source says "last-resort rule name: no named caller, call or text". Do not cite it as evidence of what the function does. | open | `names_lookup.csv` line 2 |
| 3 | `PLAN.md` step 2 | "about 9,700 Ghidra decompiles (closer to C, still guest memory reads)" | The installed Ghidra lifts are **not** closer to C in the way step 2 assumes: no unit in `src/lifted` contains `this->` (0 of 3,000 sampled), so the plan's premise "load the types into Ghidra, decompile again, Ghidra then writes `this->field`" has no current evidence base. | open | sampled first 3,000 of `src/lifted`: `this->` = 0, `self + 0x` = 685 |
| 4 | `PLAN.md` step 3 | `CMoSk2Res` `fix_up_offsets` | Cited as *the* example of file-offsets-patched-into-pointers, and step 3's whole design rests on it. Not yet confirmed to exist as a name in the vendor, nor that it is the only such site. | open | grep of `names_lookup.csv` / `oracle.jsonl` pending |
| 5 | `RENDERER.md` | the call-site counts (1,744 call sites, SetRenderState 693, SetTextureStageState 687, CreateVertexShader 64, LightEnable 58) | The doc itself says "Recount these from the vendor before use", so they are quoted numbers with no evidence attached yet. | open | `RENDERER.md` line 8 |
| 6 | `vendor/cow_ffxi_disassembly/runtime/portable/k32_misc.c` | `sh_IsDBCSLeadByte` | Named as a predicate on a single byte, but my notes on it disagree with each other (recorded once as `RET(0,1)`, once as "returns 1"), and it is the shim that blocks `0x1000de80`. Re-read the function before quoting either version. | open | goose memory `cow-grind`, two conflicting lines |
| 7 | `VENDORS.md` #2 | `tools/ps2_dwarf/ps2_types.json` | Suspected wrong path. **It is correct** - it lives in `WGINC/DancingMad`, not in the disassembly. Logged so nobody re-flags it. | not-a-bug | `gh api repos/WGINC/DancingMad/git/trees/main?recursive=1` shows the path; now at `vendor/DancingMad/tools/ps2_dwarf/ps2_types.json` |
| 8 | `VENDORS.md` #0 / `PLAN.md` | unit and function counts | Three different totals are quoted for the same tree: VENDORS.md says 21,122 functions as C, PLAN.md says 21,509 units, and `src/lifted` on disk at the pin holds **21,505** `cow_*.c`. Reconcile before any progress number is published. | open | `(Get-ChildItem src/lifted -Filter 'cow_*.c').Count` = 21505 |

| 9 | `names/name_table/names_lookup.csv` (xi-on-anything vendor) | `CalcMove_10XiAtelBuffFv` @ `0x1008cd90` | The leading token is **not** the class - it is the method's short name. The class is in the mangled middle: `10XiAtelBuff` = the `this` type (10 = identifier length), so these fields belong to `XiAtelBuff`. Anything that parses these names by prefix invents classes that do not exist (`CalcMove`). Fixed here by extracting the mangled this-type first; the prefix rule is only a fallback. | verified | `names_lookup.csv` row `0x1008cd90,CalcMove_10XiAtelBuffFv,confirmed,xi-on-anything,cow/names.csv`; before the fix the miner filed 5+ float fields under a class called `CalcMove`, after it they are on `XiAtelBuff` |

| 10 | `vendor/cow_ffxi_disassembly/runtime/portable/` | the whole portable layer (`gwin`, `gthread`, `thunk`, `pe`, `k32*`, `vfs`, `d3d8`, `user32`, `ws2`, `gamecore*`) | It is a **fork of xi-on-anything**, whose `docs/layout.md` lists the same files one for one. The disassembly presents it as its own. Two consequences: a fix we need may already exist upstream, and a silent divergence between the two is a bug source. Consult `docs/XI_ON_ANYTHING.md` before changing anything here. | verified | `vendor/xi-on-anything/docs/layout.md` runtime/portable list vs the vendor's directory; `gwin.c:9,22,47` (`rt_guest_base`, `WINDOW 0x100000000ull`, `plat_reserve`) |

## Also worth a name check later (not flagged yet, no evidence in hand)

- `Direct3DCreate8` / `Gfx_D3DBootstrap` and the three device globals (`g_pCDx` 0x1045666c,
  `g_pDancerDevice` 0x1066941c, `g_pResourceMng` 0x1047bfa8) in RENDERER.md - verify each global really holds
  what its name claims before the renderer layer trusts it.
- Any `names_lookup.csv` row with `confidence` `guess` used as if it were a class name (xikit SDK names are
  coined by that project per VENDORS.md #4).
