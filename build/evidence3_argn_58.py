"""Where does the caller model the words it pushes, and what does the callee read?

The rule I want: a callee tail parameter named arg_0x<N> is the word at [esp+N] at the moment of the
call. The caller's native body already writes those words (the guest pushes) into its own frame buffer
with xi_st32(pnx_sp0 + (k), v), and the callee's own lift reads rd32(sp0 + N). So the mapping is
k = <esp at the call line> + N.

This prints, for a few rows in the class, all three things that have to agree:
  - the callee's lift: which rd32(sp0 + N) it reads (the N that became arg_0xN),
  - the caller's lift: the push writes and the call line,
  - the caller's NATIVE body if one exists: the xi_st32 offsets it uses, and how pnx_frame is sized
    (so I can see the window a read at k must fall inside).
"""
import csv
import io
import json
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def find_native(entry):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % entry):
                return os.path.join(dp, f)
    return None


def main():
    which = sys.argv[1:] or ['10028700', '10314841']
    for e in which:
        e = e.lower().replace('0x', '')
        p = os.path.join(LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
        print('=' * 78)
        print('CALLER 0x%s  lift %s' % (e, 'yes' if os.path.exists(p) else 'NO'))
        if os.path.exists(p):
            t = open(p, encoding='utf-8', errors='replace').read()
            print(t[:2400])
        # the callee
        for c in sorted(set(re.findall(r'cow_\w+\(g,\s*COW_IMG\((0x[0-9a-f]+)u\)', t))):
            ce = c.replace('0x', '').lstrip('0')
            cp = os.path.join(LIFTED, 'cow_%s.c' % ce.rjust(8, '0'))
            print('\n--- callee %s: what it reads off its own sp0 ---' % c)
            if not os.path.exists(cp):
                print('    no vendor lift for the callee')
                continue
            ct = open(cp, encoding='utf-8', errors='replace').read()
            reads = sorted(set(re.findall(r'rd32\(sp0\s*\+\s*(0x[0-9a-f]+|\d+)u?\)', ct)))
            print('    rd32(sp0 + N) for N in %s' % reads)
            print('    first 600 chars:')
            print('    ' + ct[:600].replace('\n', '\n    '))
        # the native twin, if any
        npt = find_native(e)
        if npt:
            nt = open(npt, encoding='utf-8', errors='replace').read()
            print('\n--- NATIVE twin %s ---' % os.path.relpath(npt, ROOT))
            for line in nt.split('\n'):
                if re.search(r'pnx_frame|pnx_sp0|memset', line):
                    print('    %s' % line.strip()[:160])
        else:
            print('\n--- no native twin for 0x%s (this is a refusal row) ---' % e)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
