# DAT index (step 3)

Read from the install at `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\game-files\SquareEnix\FINAL FANTASY XI` (read only).

Contract: `VTABLE{n}.DAT` one byte per id (0 = absent); `FTABLE{n}.DAT` one u16 per id `dir << 7 | file`; ROM 1 is the install root, ROM 2..9 under `ROM{n}`. Prior art read only in `vendor/vana-client/crates/vana-client/src/dat/mod.rs` (`DatIndex::open`); the answer below comes from the install manifest, not from either parser.

## tables

- ROM1: VTABLE 109701 B, FTABLE 219402 B, ids covered 109701, present in this ROM 82947

## known-answer check

- file ids present: **82947**
- manifest DAT paths known: 63479
- ids whose `ROM/<dir>/<file>.DAT` is in the manifest: **82947 of 82947 (100.0%)**
- distinct manifest paths those ids use: 48392 (34555 id(s) alias a path another id uses - the manifest, not this parser, is what says so)
- ids that do not resolve: 0
- DAT directories referenced: 388

## observations, listed not explained

- `FTABLE.DAT` is exactly `2 x` the size of `VTABLE.DAT` (219402 = 2 * 109701), so both tables cover all 109701 ids and the u16-per-id reading is the whole file.
- 82947 ids resolve to only 48392 distinct DAT paths, so 34555 ids (42%) point at a path another id already uses. Prior art does not say whether that is asset reuse or a second meaning for some id range; listed here, not concluded. Nothing downstream may assume an id is unique per path until this is read.
- only ROM1 tables exist in this install, so `ROM2..ROM9` coverage is untested here (the loop is written to their contract and will read them if present).
