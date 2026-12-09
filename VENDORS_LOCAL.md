# Vendors on this machine

When a vendor's **name** does not match how its code is used, log it in `NAME_FLAGS.md` and carry on - do not
edit the vendor (RULES.md). Standing rule from the user.

Where every input named in VENDORS.md lives, with its pin. Written 2026-12-09 by reading disk and the
GitHub API; the four that were missing are now submodules of this repo, pinned. Nothing in `vendor/` is
edited here (RULES.md).

## Submodules of this repo (all pinned; `git submodule status` is the authority)

| pin | vendor | used for |
| :-- | :-- | :-- |
| `bf964e27894188a846bed6706a0371930b48f923` | `vendor/cow_ffxi_disassembly` (VENDORS #0) | the code, read only |
| `be323d78eb32ea7ef141d99a88e5460f300003a1` | `vendor/DancingMad` (#2) | **PS2 DWARF types** |
| `a8074265f9be39474d9a5a65c4994a3170b830cb` | `vendor/Ashita-v4beta` (#5) | **Ashita SDK headers** |
| `2d52280c0671cede83f7fcb6a531e100bccbe7d7` | `vendor/XIKIT-GRAPHICS-SDK` (#4/#10) | symbol file for this exact build |
| `32a0a065f279d2b94c40f35396afd363bc781d4d` | `vendor/FFXI-PS2` (#1) | PS2 class headers with field names |

Located via the GitHub API on 2026-12-09, all public:
`WGINC/DancingMad` (1 MB, pushed 2026-10-22, "This crazy Kefka decided to document FFXI's entire graphics
pipeline"), `WGINC/Ashita-v4beta` (117 MB, pushed 2026-11-11), `WGINC/XIKIT-GRAPHICS-SDK` (20 MB, pushed
2026-12-01), `sruon/FFXI-PS2` (2.7 MB, pushed 2026-08-16).

`vendor/Ashita-v4beta` is checked out **sparse (cone, `plugins/sdk/ffxi` only)** to keep 117 MB off disk.
That setting is local to the submodule and is not recorded by the parent, so after a fresh
`submodule update --init` re-apply it:
`git -C vendor/Ashita-v4beta sparse-checkout init --cone && git -C vendor/Ashita-v4beta sparse-checkout set plugins/sdk/ffxi`

## Verified contents (this is what STEP1 will read)

| file | bytes | what it is |
| :-- | --: | :-- |
| `vendor/DancingMad/tools/ps2_dwarf/ps2_types.json` | 1,206,225 | **2,758 classes**, each `{size, kind, bases, members, methods}`; 10,676 members, each `{name, offset, type}`. **All 10,676 have a real name** (none synthesized), 1,235 have bases, 0 have methods. The kit's path in VENDORS.md was correct. |
| `vendor/DancingMad/tools/ps2_dwarf/ps2_symbols.json` | 1,336,747 | PS2 symbols |
| `vendor/Ashita-v4beta/plugins/sdk/ffxi/*.h` | ~90 KB | `entity.h` 17,928 / `player.h` 13,454 / `target.h` 11,517 / `inventory.h` 10,667 / `enums.h` 14,478 / `party.h` 6,614 / `config.h` / `castbar.h` / `autofollow.h` |
| `vendor/XIKIT-GRAPHICS-SDK/pdb/6AC37846/FFXiMain.pdb.json` | 3,639,757 | symbols **for our exact build** (`TimeDateStamp 0x6AC37846`, per `_about`): 20,294 functions + 4,242 data globals. Provenance field `source`: tree 4,635 / dm 410 / facts 15 / **none 15,230 (guess)** / globals 4,242 |
| `vendor/XIKIT-GRAPHICS-SDK/kit/xikit_manifest_6AC37846.txt` | 558,859 | manifest for the same build |
| `vendor/FFXI-PS2/include`, `src` | 773 `.h` files | PS2 class headers, real developer names |

## Already inside the disassembly (do not duplicate)

| path (under `vendor/cow_ffxi_disassembly/`) | bytes | what it is |
| :-- | --: | :-- |
| `names/original_names/oracle.jsonl` | 9.0 MB | **function -> class map**: `address`, `current_name`, `size`, `class`. 11,158 records, 350 distinct classes. The kit never mentions this file; it is STEP1's class input. |
| `names/original_names/ps2_fields.csv` | 228 KB | `class, ps2_offset, field, name_source, pc_offset, pc_votes`. 5,295 rows / 614 classes; name_source 3,702 debug symbols (proven) vs 1,593 llm+synth (guess). **Only 256 rows have a `pc_offset`.** |
| `names/name_table/names_lookup.csv` | 3.9 MB | `address, name, confidence, vendor, source` |
| `src/lifted/` | 21,505 `cow_*.c` | the units. **No `this->` anywhere**: half are rise units (`uint32_t self = g->ecx;` + `rd32(self + 0x38u)` + `COW_BLOCK_ENTRY` + `COW_AT(addr)`), half are Ghidra lifts (`cow_lift_<addr>(Guest* g, CowU32 param_N)`, `cow_bridge_*`, `COW_IMG(COW_ADDR_LIFT_*)`). Field mining must parse the read helpers, not C member syntax. |
| `meta/FFXiMain.2026-10-05.meta.json` | 1.6 MB | true function/data ranges, `switches` (jump tables), `tail_jumps`, `image_base` 0x10000000 |
| `runtime/portable/` | | reference for steps 4-5 (D3D8 translation, SDL) |

## Coverage measured, so nobody plans on a wrong assumption

Read these four numbers together (measured by `build/what_dwarf_adds.py`; probes live in gitignored `build/`).

| | count |
| :-- | --: |
| PC classes named in the disassembly (`oracle.jsonl`) | **350 of 350**, 3,057 functions assigned |
| of those, having a **same-named** class in `ps2_types.json` | **233** classes / 2,340 functions |
| PC-only classes with no PS2 twin | 117 classes / 717 functions |
| PS2 member names + types the DWARF offers for those 233 | **2,146** |
| PC field names we have today | **0** (units are machine-named; `ps2_fields.csv` has **256** PC-aligned rows) |

**The class names are not the gain** - all 350 PC classes are already named. 233 only counts classes where the
PS2 has a same-named class, so a layout may be *attempted*. The gain is one level deeper: member names, member
types, `size`, and `bases` (1,235 DWARF classes have bases, which is what `classes.h` needs for "parents as
first member"). A match is still a **candidate identity**: 233 came from normalising names (case, leading `C_`),
so two same-named classes are probably the same class and worth testing, not established until the code's reads
agree with the DWARF layout.

**The rule that follows:** from a PS2 twin take the field's **name** and **kind** (pointer / float / int) as a
strong prior. The **offset does not transfer** - PS2 offsets are not PC offsets, and only 256 rows in
`ps2_fields.csv` carry an agreed `pc_offset`. The 2,146 are a **prior to match the code's reads against**, not a
layout to paste; paste them and what you produced is guesses, which RULES.md forbids counting as proven.

What a match offers, concretely (`CTkMenuCtrlData`, PS2 size 196, 68 members): `m_pMD@0x4: CTkMenuData*`,
`m_pCurDCB@0x8: CTkDrawCtrlButton*`, `m_pMP@0xc: CTkMenuPrimitive*` - name, kind **and what it points to**.
`XiSkeletonActor` has 72 members (15 pointers, 12 floats) and owns 139 PC functions, so one agreed layout names
a large block of code at once. Matching, not pasting, is the expensive half of STEP1.

The 117 with no twin are the PC-only engine classes (`CMoProcessor`, `CAcc`, `CEnv`, `CMoDX`,
`CMoOcclusionMng`, `CMediaSample`, ...) - typed from the code's own reads, with no prior to lean on.

## Known quirk: XIKIT-GRAPHICS-SDK is permanently dirty on Windows

Upstream commits **4 pairs of files that differ only in letter case** (`docs/functions/{Sq,sq}Quat.md`,
`{Sq,sq}gxContext.md`, `{Sq,sq}inBuild.md`, `{Sq,sq}shBuild.md` and the matching `sdk/tree_src/*.cpp`).
NTFS is case-insensitive, so only one variant can exist per path - `git status` inside that submodule will
**always** report those 8 files as modified, on a machine where nobody edited anything. Verified: `HEAD`
contains both spellings of all 8 paths.

- The variant on disk is the lowercase one (`sdk/tree_src/sqQuat.cpp`). The uppercase variant is still fully
  readable, but only through git: `git -C vendor/XIKIT-GRAPHICS-SDK show HEAD:sdk/tree_src/SqQuat.cpp`.
  **Read these files with `git show`, not from the filesystem**, if the distinction matters.
- Do not "clean" the submodule and do not re-pin it to silence the diff - that is upstream's shape, and
  RULES.md says the vendor is read only. `submodule.vendor/XIKIT-GRAPHICS-SDK.ignore = dirty` is set in this
  repo's config so the parent stays clean and nobody is tempted to.
- That submodule also carries a local `core.autocrlf=true` (not global - global is unset on this machine),
  which makes its diffs noisier still.

## Present elsewhere on disk (not submodules; read only, never write)

| what | path |
| :-- | :-- |
| disassembly working clone (at the same pin) | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything` |
| retail game DATs | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\game-files\SquareEnix\FINAL FANTASY XI` |
| xi-on-anything / xi-tools / POLUtils / polcore | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\...` |
| LandSandBoat server (21,121 files, `524c87351`) | `D:\Projects\kuluu\Cow_kuluu_fast\vendor\server` |
| kuluu | `D:\Projects\kuluu\Cow_kuluu_fast`, `D:\Projects\kuluu\Cow_Kuluu_ffxi-engine` |
| XIClient (Aenge) | `D:\Projects\kuluu\Cow_kuluu_fast\research\XIClient` |
| ghidra + projects | `D:\Projects\ghidra` (`ghidra_proj_argfix2`, `ghidra_out`) |
| LSB box | `D:\Cow_LSB` |

**Declared but never checked out (0 files) in the kuluu clones**: `research/DancingMad`, `research/XiEvents`,
`research/XiPackets`, `research/xi-tools`. We took DancingMad from upstream instead and left those repos alone.
XiEvents (#8) and XiPackets are still needed for steps 3-4 - decide then whether to init them in kuluu or vendor here.

## Toolchain facts (measured, not assumed)

- `clang 23.1.4` at `C:\Program Files\LLVM\bin\clang.exe` - **not on PATH**. `clang -m32 -c` and
  `clang -m64 -c` both work; compile-only, so no 32-bit import libs are needed for `check32.c`.
- `gcc -m32` is **broken** here (MinGW-w64 has no 32-bit libs: `cannot find -lmingw32`). Use clang.
- `cl` (MSVC 14.44 / VS2022 Community) and `python` (pycuda venv) are on PATH.

## Still missing (later steps, not STEP1)

NVIDIA Streamline (`NVIDIA-RTX/Streamline`, #13) - `vendor/DLSS` in the kuluu clone has only 2 files.
FSR / XeSS (#15). The DLSS 5 / RenoDX reference notes (#16-18) are read-only references.
