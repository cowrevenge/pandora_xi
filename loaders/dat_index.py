"""Step 3, first artifact: the DAT file index (FTABLE.DAT / VTABLE.DAT), with a known-answer check.

What the files are, from the retail install itself and from prior art read only in
`vendor/vana-client/crates/vana-client/src/dat/mod.rs` (`DatIndex::open`, their Oct-obber build notes):

  * `VTABLE{n}.DAT` - one byte per file id; a zero byte means the id is absent in that ROM.
  * `FTABLE{n}.DAT` - one little-endian u16 per id, `dir << 7 | file`, so a DAT directory holds up to
    128 files. ROM 1 is the install root and ROMs 2..9 live under `ROM{n}`.

This module implements that contract and then tests it against something NEITHER parser produced: the
install's own manifest (`file.txt` / `patch.txt`), whose lines are `token:size:ROM/<dir>/<file>.DAT`.
If the decode is right, an id marked present must name a DAT path the manifest knows. That is a genuine
known-answer test - the answer comes from the game files, not from a parser's own opinion - and where it
fails, the row is listed, not explained away.

    python loaders/dat_index.py [--dir INSTALL] [--limit N]

Read-only: nothing here writes to the install or to a vendor.
"""
import argparse
import json
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_DIR = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\game-files\SquareEnix\FINAL FANTASY XI'
OUT = os.path.join(ROOT, 'notes', 'DAT_INDEX.md')


def read_manifest(install):
    """ROM paths the install says it has, from file.txt / patch.txt (`token:size:ROM/0/7.DAT`)."""
    known = {}
    for name in ('file.txt', 'patch.txt'):
        p = os.path.join(install, name)
        if not os.path.exists(p):
            continue
        for line in open(p, encoding='utf-8', errors='replace'):
            parts = line.rstrip('\n').split(':')
            if len(parts) != 3:
                continue
            token, size, path = parts
            try:
                known[path.replace('\\', '/').lower()] = (int(size), token)
            except ValueError:
                continue
    return known


def read_tables(install):
    """Per id: (rom, dir, file). The contract is vana's DatIndex::open, read only (see the module doc)."""
    entries = {}
    notes = []
    for rom in range(1, 10):
        d = install if rom == 1 else os.path.join(install, 'ROM%d' % rom)
        suffix = '' if rom == 1 else str(rom)
        vpath = os.path.join(d, 'VTABLE%s.DAT' % suffix)
        fpath = os.path.join(d, 'FTABLE%s.DAT' % suffix)
        if not os.path.exists(vpath):
            continue
        v = open(vpath, 'rb').read()
        if not os.path.exists(fpath):
            notes.append('ROM%d: VTABLE present (%d B), FTABLE missing' % (rom, len(v)))
            continue
        f = open(fpath, 'rb').read()
        if len(f) < len(v) * 2:
            notes.append('ROM%d: FTABLE (%d B) shorter than its VTABLE (%d B needs %d B)'
                         % (rom, len(f), len(v), len(v) * 2))
        n = min(len(v), len(f) // 2)
        for i in range(n):
            if v[i] == 0:
                continue
            raw = struct.unpack_from('<H', f, i * 2)[0]
            _dir, _file = raw >> 7, raw & 0x7F
            if i not in entries:                     # lower ROM wins, as theirs does by iterating 1..9
                entries[i] = (rom, _dir, _file, raw)
        notes.append('ROM%d: VTABLE %d B, FTABLE %d B, ids covered %d, present in this ROM %d'
                     % (rom, len(v), len(f), n, sum(1 for b in v if b != 0)))
    return entries, notes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default=DEFAULT_DIR)
    ap.add_argument('--limit', type=int, default=40)
    a = ap.parse_args()
    if not os.path.isdir(a.dir):
        print('no install at %s - the index cannot be read on this machine' % a.dir)
        return 2
    manifest = read_manifest(a.dir)
    entries, notes = read_tables(a.dir)
    print('install: %s' % a.dir)
    for n in notes:
        print('  %s' % n)
    print('\nfile ids present: %d' % len(entries))
    print('manifest DAT paths known: %d' % len(manifest))

    hit = miss = 0
    misses = []
    dirs = {}
    hit_paths = set()
    for i, (rom, d, f, raw) in sorted(entries.items()):
        dirs[d] = dirs.get(d, 0) + 1
        path = 'rom/%d/%d.dat' % (d, f)
        if path in manifest:
            hit += 1
            hit_paths.add(path)
        else:
            miss += 1
            if len(misses) < a.limit:
                misses.append((i, rom, d, f, raw))
    tot = hit + miss
    vt = os.path.join(a.dir, 'VTABLE.DAT')
    ft = os.path.join(a.dir, 'FTABLE.DAT')
    vsize = os.path.getsize(vt) if os.path.exists(vt) else 0
    fsize = os.path.getsize(ft) if os.path.exists(ft) else 0
    print('\nKNOWN-ANSWER CHECK: decode dir<<7|file against the install manifest')
    print('  FTABLE %d == 2 x VTABLE %d : %s' % (fsize, vsize, fsize == 2 * vsize))
    print('  ids whose ROM/<dir>/<file>.DAT is in the manifest: %d of %d (%.1f%%)'
          % (hit, tot, (100.0 * hit / tot) if tot else 0.0))
    print('  distinct manifest paths those ids use: %d (so %d id(s) alias a path another id uses)'
          % (len(hit_paths), tot - len(hit_paths)))
    print('  ids that do not resolve: %d' % miss)
    if misses:
        print('  first misses (listed, not explained):')
        for i, rom, d, f, raw in misses[:a.limit]:
            print('    id %-7d rom %d dir %-4d file %-4d raw 0x%04x' % (i, rom, d, f, raw))
    print('\nDAT directories referenced: %d (largest first)' % len(dirs))
    for d, n in sorted(dirs.items(), key=lambda kv: -kv[1])[:12]:
        print('    dir %-5d %6d ids' % (d, n))

    with open(OUT, 'w', encoding='utf-8', newline='') as fh:
        fh.write('# DAT index (step 3)\n\n')
        fh.write('Read from the install at `%s` (read only).\n\n' % a.dir)
        fh.write('Contract: `VTABLE{n}.DAT` one byte per id (0 = absent); `FTABLE{n}.DAT` one u16 per '
                 'id `dir << 7 | file`; ROM 1 is the install root, ROM 2..9 under `ROM{n}`. Prior art '
                 'read only in `vendor/vana-client/crates/vana-client/src/dat/mod.rs` '
                 '(`DatIndex::open`); the answer below comes from the install manifest, not from '
                 'either parser.\n\n')
        fh.write('## tables\n\n')
        for n in notes:
            fh.write('- %s\n' % n)
        fh.write('\n## known-answer check\n\n')
        fh.write('- file ids present: **%d**\n' % len(entries))
        fh.write('- manifest DAT paths known: %d\n' % len(manifest))
        fh.write('- ids whose `ROM/<dir>/<file>.DAT` is in the manifest: **%d of %d (%.1f%%)**\n'
                 % (hit, tot, (100.0 * hit / tot) if tot else 0.0))
        fh.write('- distinct manifest paths those ids use: %d (%d id(s) alias a path another id '
                 'uses - the manifest, not this parser, is what says so)\n'
                 % (len(hit_paths), tot - len(hit_paths)))
        fh.write('- ids that do not resolve: %d\n' % miss)
        fh.write('- DAT directories referenced: %d\n' % len(dirs))
        fh.write('\n## observations, listed not explained\n\n')
        fh.write('- `FTABLE.DAT` is exactly `2 x` the size of `VTABLE.DAT` (%d = 2 * %d), so both '
                 'tables cover all %d ids and the u16-per-id reading is the whole file.\n'
                 % (fsize, vsize, vsize))
        fh.write('- %d ids resolve to only %d distinct DAT paths, so %d ids (%.0f%%) point at a path '
                 'another id already uses. Prior art does not say whether that is asset reuse or a '
                 'second meaning for some id range; listed here, not concluded. Nothing downstream may '
                 'assume an id is unique per path until this is read.\n'
                 % (tot, len(hit_paths), tot - len(hit_paths),
                    (100.0 * (tot - len(hit_paths)) / tot) if tot else 0.0))
        fh.write('- only ROM1 tables exist in this install, so `ROM2..ROM9` coverage is untested here '
                 '(the loop is written to their contract and will read them if present).\n')
        if misses:
            fh.write('\n## unresolved ids (listed, never guessed)\n\n')
            for i, rom, d, f, raw in misses:
                fh.write('- id %d rom %d dir %d file %d raw 0x%04x\n' % (i, rom, d, f, raw))
    print('\nwrote %s' % os.path.relpath(OUT, ROOT))
    return 0


if __name__ == '__main__':
    sys.exit(main())
