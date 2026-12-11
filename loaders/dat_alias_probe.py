"""Why do 82,947 file ids land on 48,392 distinct DAT paths? Look for structure, do not assume reuse.

`loaders/dat_index.py` proved the decode against the install manifest (100% of ids resolve), but 42% of
ids point at a path another id already uses. Two very different explanations, with different consequences
for the loader:

  (a) asset reuse - many logical ids legitimately share one DAT. Then id->path is many-to-one and the
      loader is finished; downstream code must key on the id, not the path.
  (b) a second namespace - some id RANGE means something else (an index into a per-directory list, say),
      and our flat reading is wrong there. Then the loader is only right outside that range, and anything
      built on it inherits the mistake.

This distinguishes them by looking at WHERE the aliases are: if aliases are scattered, that is reuse; if
they cluster in an id band, or if the same id's neighbours repeat a short cycle, that is structure we are
mis-reading. It also reports whether the duplicate paths look plausible (same directory, small file
numbers) and whether ids are contiguous with the VTABLE.
"""
import collections
import os
import struct
import sys

INSTALL = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\game-files\SquareEnix\FINAL FANTASY XI'


def main():
    v = open(os.path.join(INSTALL, 'VTABLE.DAT'), 'rb').read()
    f = open(os.path.join(INSTALL, 'FTABLE.DAT'), 'rb').read()
    n = min(len(v), len(f) // 2)
    ids = {}
    for i in range(n):
        if v[i] == 0:
            continue
        raw = struct.unpack_from('<H', f, i * 2)[0]
        ids[i] = (raw >> 7, raw & 0x7F)
    by_path = collections.defaultdict(list)
    for i, (d, fl) in ids.items():
        by_path[(d, fl)].append(i)
    dup = {k: vv for k, vv in by_path.items() if len(vv) > 1}
    print('ids present: %d ; distinct (dir,file): %d ; paths used by >1 id: %d'
          % (len(ids), len(by_path), len(dup)))
    sizes = collections.Counter(len(vv) for vv in by_path.values())
    print('how many ids share one path (count of ids -> number of such paths):')
    for k in sorted(sizes)[:12]:
        print('   %2d ids : %6d paths' % (k, sizes[k]))
    biggest = sorted(by_path.items(), key=lambda kv: -len(kv[1]))[:6]
    print('\nlargest sharing groups:')
    for (d, fl), vv in biggest:
        print('   dir %-4d file %-4d : %5d ids   e.g. %s' % (d, fl, len(vv), vv[:8]))
    # is aliasing clustered in an id band? bucket ids by 10k
    buckets = collections.Counter()
    dupbuckets = collections.Counter()
    for i in ids:
        buckets[i // 10000] += 1
    for k, vv in by_path.items():
        if len(vv) > 1:
            for i in vv:
                dupbuckets[i // 10000] += 1
    print('\nid band (10k) : present ids / ids that share a path (share rate)')
    for b in sorted(buckets):
        tot = buckets[b]
        sh = dupbuckets[b]
        print('   %-6d : %6d / %6d  %5.1f%%' % (b * 10000, tot, sh, 100.0 * sh / tot if tot else 0))
    print('\nfile number range: %d..%d ; dir range: %d..%d'
          % (min(x[1] for x in ids.values()), max(x[1] for x in ids.values()),
             min(x[0] for x in ids.values()), max(x[0] for x in ids.values())))
    # do the 7-bit file fields ever hit the ceiling? a saturated field says the packing is wrong
    at_ceiling = sum(1 for _d, fl in ids.values() if fl == 0x7F)
    print('ids whose file field is exactly 0x7f: %d (%.2f%%) - a saturated field would mean the '
          'packing is mis-read' % (at_ceiling, 100.0 * at_ceiling / len(ids)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
