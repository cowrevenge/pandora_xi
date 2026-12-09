# Vendors on this machine

Where the inputs named in VENDORS.md actually live here, so nobody hunts again.
Checked by reading disk on 2026-12-09 against the submodule pin `bf964e278`. Nothing was downloaded or written
outside this repo. `present` = files on disk and readable; paths are absolute.

## Already on disk (use these, do not re-download)

| # | vendor | path | status |
| :-- | :-- | :-- | :-- |
| 0 | cow_ffxi_disassembly | `vendor/cow_ffxi_disassembly` (submodule) | present, pinned `bf964e278` |
| 0alt | same repo, our working clone | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything` | present, at `bf964e278`. Read only from here too. |
| 6 | xi-on-anything | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\xi-on-anything` | present (1,995 files) |
| 9 | kuluu | `D:\Projects\kuluu\Cow_kuluu_fast`, `D:\Projects\kuluu\Cow_Kuluu_ffxi-engine` | present |
| 7 | LandSandBoat server | `D:\Projects\kuluu\Cow_kuluu_fast\vendor\server` | present (21,121 files, HEAD `524c87351`) |
| 8 | XiEvents | `D:\Projects\kuluu\Cow_kuluu_fast\research\XiEvents` | **declared submodule, empty** |
| - | XIClient (Aenge) | `D:\Projects\kuluu\Cow_kuluu_fast\research\XIClient` | present (1,494 files) |
| - | game files (DATs, 2025-11-12) | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\game-files\SquareEnix\FINAL FANTASY XI` | present |
| - | POLUtils | `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\POLUtils` | present (278 files) |
| - | d3d8 header (reference) | `...\vendor\xi-on-anything\runtime\portable\d3d8.h` | present |
| - | ghidra | `D:\Projects\ghidra` (proj: `ghidra_proj_argfix2`, out: `ghidra_out`) | present |

## What STEP1 needs that is NOT on disk yet

| input (STEP1_TYPES.md) | status | to get it |
| :-- | :-- | :-- |
| PS2 DWARF `ps2_types.json` | **missing**. `research\DancingMad` exists but is an unchecked-out submodule (0 files) in both kuluu clones. The kit's path `tools/ps2_dwarf/ps2_types.json` is not found anywhere on D:. | init `WGINC/DancingMad`, then confirm the real path. The vendor's own rows cite `WGINC/DancingMad tools/ffxi_symbols_ida.py`, not `ps2_dwarf`. |
| Ashita SDK `plugins/sdk/ffxi` (`entity.h`, `party.h`, `player.h`, `inventory.h`, `target.h`, ...) | **missing**. Only `General_Tools/ashita_module_examples` is here, and it is examples, not the SDK headers. | vendor Ashita v4 SDK |
| `sruon/FFXI-PS2` class headers (SCUS_972.66) | **missing**. No `SCUS_972*` on any drive. | clone it |
| xikit SDK (`WGINC/XIKIT-GRAPHICS-SDK`) | not on disk (names already mined into the vendor, see below) | only needed to re-derive names |

## What the vendor already gives us, so the missing three are not blockers

`vendor/cow_ffxi_disassembly/names/original_names/`:

| file | what | size |
| :-- | :-- | --: |
| `oracle.jsonl` | **class membership**: `address`, `current_name`, `size`, `class`. 11,158 records, 350 distinct classes. This is STEP1's function-to-class input. | 9.0 MB |
| `ps2_fields.csv` | `class, ps2_offset, field, name_source, pc_offset, pc_votes`. 5,295 field rows over 614 classes. name_source: 3,702 debug symbols (proven), 1,067 llm + 526 synth (guesses). **Only 256 rows have a `pc_offset`** - those 253 debug-symbol ones are directly usable on PC; the rest need offset alignment before their names may be used. | 228 KB |
| `xikit_names.csv`, `globals_lookup.csv`, `menu_glossary.csv` | coined names, guesses only | 469 / 134 / 143 KB |
| `names/name_table/names_lookup.csv` | `address, name, confidence, vendor, source` for every function | 3.9 MB |

## Unit shapes in `src/lifted` (matters for the field miner)

`src/lifted` = 21,505 `cow_*.c`. Two header styles, and **no `this->` anywhere** - every unit keeps guest memory
reads, so field reads must be mined from the read helpers, not from C member syntax.

- **rise units** (about half): `uint32_t self = g->ecx;` then `rd32(self + 0x38u)`, `wr8(self + 0x3du, 1u)`;
  locals `t1..`, `sp0 = COW_ENTRY_SP0(g)`, optional `COW_BLOCK_ENTRY` switch.
- **Ghidra lifts** (the other half): `cow_lift_<addr>(Guest* g, CowU32 param_1, ...)`, calls through
  `cow_bridge_*`, addresses behind `COW_IMG(COW_ADDR_LIFT_*)`, `/* COW_LIFTED BEGIN */` block.

Field-read volume to expect: 685 of the first 3,000 units already mention `self + 0x`.
