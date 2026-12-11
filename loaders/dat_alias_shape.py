"""Characterise one big alias group exactly: how many runs, what lengths, what stride.

The 1,053-id groups are not contiguous runs, but their first members look consecutive (8904, 8905, ...),
so the shape is probably several runs at a fixed stride. Counting the runs and their lengths is what lets
the record say the shape instead of guessing at a meaning.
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
    by_path = collections.defaultdict(list)
    for i in range(n):
        if v[i] == 0:
            continue
        raw = struct.unpack_from('<H', f, i * 2)[0]
        by_path[(raw >> 7, raw & 0x7F)].append(i)
    big = sorted(((len(g), k, sorted(g)) for k, g in by_path.items() if len(g) >= 50),
                 reverse=True)[:3]
    for cnt, key, ids in big:
        runs = []
        start = prev = ids[0]
        for x in ids[1:]:
            if x == prev + 1:
                prev = x
                continue
            runs.append((start, prev))
            start = prev = x
        runs.append((start, prev))
        lens = collections.Counter(b - a + 1 for a, b in runs)
        gaps = collections.Counter(runs[i + 1][0] - runs[i][1] - 1 for i in range(len(runs) - 1))
        print('\ndir %d file %d : %d ids' % (key[0], key[1], cnt))
        print('   %d run(s); run lengths (length: how many): %s'
              % (len(runs), dict(sorted(lens.items())[:8])))
        print('   first 3 runs: %s' % runs[:3])
        print('   last run: %s' % (runs[-1:],))
        print('   gaps between runs (gap: how many): %s'
              % dict(sorted(gaps.items())[:6]))
        if len(runs) > 1:
            strides = [runs[i + 1][0] - runs[i][0] for i in range(len(runs) - 1)]
            print('   run start-to-start strides (top): %s'
                  % dict(collections.Counter(strides).most_common(3)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
