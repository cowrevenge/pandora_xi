#!/usr/bin/env python3
"""GCALL PASS, the in-place half: rewrite raw-cast calls left in installed units into pnx_gcall.

nativeize already emits pnx_gcall for every unit it renders. This tool covers the files it does NOT render: rows
frozen at HEAD, refused rows whose old file stays on disk. It uses the SAME rewrite (tools/nativeize.py
gcall_rewrite), so the two can never disagree. Text only: no prototype, header or registry record changes.

Linux and Windows. Dry run by default (prints what it would change), --apply writes.

    python3 tools/pnx_gcall_apply.py
    python3 tools/pnx_gcall_apply.py --apply
"""
import argparse
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NATIVE = os.path.join(ROOT, 'src', 'native')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()
    t0 = time.time()
    print('loading tools/nativeize.py ...', flush=True)
    import nativeize as NZ
    if not NZ.GCALL:
        print('STOP: PNX_GCALL is off')
        sys.exit(2)
    files = []
    for dp, _d, fs in os.walk(NATIVE):
        if os.path.basename(dp) in ('include', 'machine'):
            continue
        for f in fs:
            if f.endswith('.c') and re.search(r'_[0-9a-f]{8}\.c$', f):
                files.append(os.path.join(dp, f))
    files.sort()
    print('scanning %d units ...' % len(files), flush=True)
    hit, sites, changed = 0, 0, []
    for i, p in enumerate(files, 1):
        if i % 2000 == 0:
            print('  %d/%d scanned, %d to change so far (%ds)' % (i, len(files), hit, time.time() - t0), flush=True)
        t = open(p, encoding='utf-8', errors='replace').read()
        if '(uintptr_t)' not in t:
            continue
        new, n = NZ.gcall_rewrite(t)
        if n:
            hit += 1
            sites += n
            changed.append(os.path.relpath(p, ROOT).replace('\\', '/'))
            if a.apply:
                with open(p, 'w', encoding='utf-8', newline='\n') as fh:
                    fh.write(new)
    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    out = os.path.join(ROOT, 'build', 'gcall_applied.txt')
    open(out, 'w', encoding='utf-8').write('\n'.join(changed) + ('\n' if changed else ''))
    print('%s: %d unit(s), %d call site(s) -> build/gcall_applied.txt (%ds)'
          % ('APPLIED' if a.apply else 'DRY RUN, would change', hit, sites, time.time() - t0))


if __name__ == '__main__':
    main()
