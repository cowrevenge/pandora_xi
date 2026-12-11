# Vendors

Six read-only submodules. **Nothing is copied from a vendor into `src/`** — they are references, and
where a vendor and our own proven code disagree, ours stays and the disagreement is listed. Names are
used only where class, offset, width and kind all agree with something we can show; otherwise the code
name stands (`docs/WORKLOG.md`, and `NAME_FLAGS.md` for names that look wrong).

| vendor | pin | what it is | what it is FOR here | read-only |
| :-- | :-- | :-- | :-- | :-- |
| `vendor/cow_ffxi_disassembly` | `bf964e2` | FFXiMain.dll as proven C: 21,505 lifted units, the 32-bit judge (`lift_proof.py`), the name table and `meta/builds.json` | the source of the lifts we rewrite, and the only thing that decides `gold` | yes |
| `vendor/FFXI-PS2` | `32a0a06` | PS2 build with DWARF names | names and struct shapes, only when class + offset + width + kind all agree | yes |
| `vendor/Ashita-v4beta` | `a807426` | Ashita SDK | add-on/host conventions, offsets where the SDK states them | yes |
| `vendor/DancingMad` | `be323d7` | XI graphics work | graphics reference for the renderer step | yes |
| `vendor/XIKIT-GRAPHICS-SDK` | `2d52280` | XIKIT graphics SDK, incl. `pdb/6AC37846/FFXiMain.pdb` | the PDB is how we read our own DLL's symbol/type facts for typing | yes |
| `vendor/vana-client` | `e5197fb` | a Rust FFXI client for LandSandBoat (Vulkan, Linux + Windows 64-bit, MIT), clean-room and playable | see below | yes |

## vana-client (`vendor/vana-client`, pinned `e5197fb`, 2026-12-10)

Rust, Vulkan, MIT, ~42 MB / 396 `.rs` files. It is a second implementation of the same client against
LandSandBoat, and its source comments are annotated with retail FFXiMain addresses and **which retail
build each address was measured against**.

**Why that is the shortcut.** Their notes take retail FFXiMain build `30261006_0` as the baseline. Our
DLL is the 2026-10-05 install, and our own metadata says that install is `30261006_0`
(`vendor/cow_ffxi_disassembly/meta/builds.json`, checked per build: 2026-08-22 → `30260805_0`,
2026-09-03 → `30260903_0`, 2025-12-26 → `30251226_0`, 2025-11-12 → `30251101_2`,
**2026-10-05 → `30261006_0`**). So an address they tag `30261006_0` should land on the same function we
lifted — their work can point us at our own functions instead of us re-deriving them.

**The catch, and it is real (measured).** Some of their newer notes are for the November update
`30261102_0`. Only the October addresses they give in brackets may be used. Checked against our tree
(`build/vana_build_split.py`): of the addresses named on November-tagged lines, 22 have a lift and 22
do not. The paired cases are decisive —

| they write | October address | November address |
| :-- | :-- | :-- |
| `FUN_1023b550` is now `FUN_1023cb60` | 143,405 B lift | **no lift** |
| `0x10124b70` … in 30261102_0 they are `FUN_1015fe20` | 1,906 B lift | **no lift** |

So the November half of their notes points at functions our DLL does not have, exactly as they warn.
Tools that harvest their notes split the two populations: `build/vana_harvest.py` reports 250
October-tagged claim lines, 123 November-tagged (flagged, not used), 14,809 untagged.

**The table checks.** Ten were read by hand first (`notes/vana_xref_hand.csv`) and are preserved as
overrides in the big table. Result: **all ten of their October addresses resolved to a lifted unit at
exactly that address**, and 4 of the ten claims are corroborated by constants in our own unit (`agree`),
6 are `unconfirmed` (the unit exists but says nothing about their claim) and 0 `disagree`.

**The whole table, at population scale** (`python build/vana_xref_all.py` -> `notes/vana_xref.csv`).
Their notes claim **8,877 distinct addresses**; each is classified from files on disk, and the hand
verdicts are never overwritten:

| verdict | rows | what it means |
| :-- | --: | :-- |
| `agree` | 404 | our unit exists and our own name shares a token with their sentence, or our body reads the very address/global their sentence names |
| `new info` | 2,939 | we have no name for it and they do - a name **candidate**, not a rename |
| `unconfirmed` | 1,506 | our unit exists but nothing in it speaks to the claim; their word alone |
| `not a function` | 4,028 | outside the 21,505 lifted functions: data, a global, or a mid-function site - not a hole in our code |
| `no lift` | **0** | there is **no address in their notes that should be a function and is missing from our tree** |
| `disagree` | 0 | - |

Two numbers matter for how much of this we may use. First, `no lift` is **0**: every claimed address is
either one of our lifted functions or plainly not a function - their notes contain no gap in our coverage
dressed up as one. Second, only **16** of the 404 `agree` rows are October-**tagged**; the other 388 come
from lines with no build tag, which is exactly the population the caveat says not to trust. So the tagged
agreements are the ones a name may be taken from today, and the untagged ones are recorded and dated but
not used. Separately, **283** of the `not a function` rows name a `DAT_` global in their sentence - those
are the global-naming candidates for the typing step.

The corroborated ones are the useful signal:

- `0x1001ee60` — their camera claim names `_DAT_10329a18`; our unit contains
  `if (!(fr(g, sqrt(x0)) < (double)rdf32(COW_IMG(0x10329a18u))))` — the same global, the same compare.
- `0x1009e700` — they say target order uses party mode 0 and alliance mode 5; our unit calls the same
  callee with `0u` and with `5u`.
- `0x10099430` — we independently named this `recv_0x119_abil_recast`; they describe s2c 0x119 and the
  ability-recast table. Two sides, same packet, same table.
- `0x100febe0` — a predicate over an item record (type byte at `+0`, a flag bit at `+2`), matching the
  shape of their "passes it = ready to use".

**Where each step uses it.**

1. **Names and types now** — every address and claim goes into `notes/vana_xref.csv` as agree /
   disagree / new info. Names are used only where our proven code already agrees; disagreements are
   listed, never taken.
2. **DAT loaders (step 3)** — parse the same DAT with theirs and ours and diff; free known-answer tests.
   They already read `FFXiMain.dll` from the install (`crate::dat::ffximain`) in
   `client/creator.rs`, `client/doors.rs`, `client/footsteps.rs`.
3. **Renderer (step 5)** — their Vulkan renderer documents GPU skinning, compressed textures, the old
   blend modes, lighting, sky and fog as shaders.
4. **Login and packets (step 4)** — their LSB path is a second check on ours.

Untagged addresses are deliberately **not** trusted: no build tag means no way to know which build they
were measured against, and the November experiment above shows what that costs.
