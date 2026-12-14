# pass 158 population (correct install detection + restricted to the LIVE census).
# Candidate rule: model the two x87 helpers the station's rewrite table is missing --
#   frnd(g,x)   -> xi_frnd_cw(pnx_fcw, x)      (vendor runtime/guest.h:247, and
#                                               xi_frnd_cw is ALREADY in xi_native.h:215)
#   fist64(g,x) -> xi_fist64(pnx_fcw, x)       (vendor runtime/guest.h:267; the int64 twin of
#                                               the already-shipped xi_fist32 at :226)
# Both are the same shape as the shipped `fr` / `fist32` / `fpush` rows at nativeize.py:2861-2868.
# Count how many rows the LIVE census holds for exactly this and nothing else.
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ  # noqa: E402

NAMES = ('frnd', 'fist64', 'fist16', 'fr', 'fist32', 'fpush', 'cow_fxam')

# installed = any native unit whose file names this entry (files are <name>_<entry>.c)
inst = set()
for root, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.add(m.group(1))
print('installed entries: %d' % len(inst))

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
print('live census rows: %d' % len(rows))
VDIR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

only = collections.defaultdict(list)
multi = collections.defaultdict(list)
for r in rows:
    e = r['entry']
    if e in inst:
        continue
    p = os.path.join(VDIR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = re.sub(r'/\*.*?\*/', '', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
    t = re.sub(r'//[^\n]*', '', t)
    got = tuple(sorted(n for n in NAMES
                       if re.search(r'(?<![\w.])%s\s*\(\s*g\s*,' % n, t)))
    if not got:
        continue
    why = (r.get('live_why') or '')
    if why.startswith('guest plumbing left'):
        only[got].append(e)
    else:
        multi[got].append(e)

print('\nrows the LIVE census holds for GUEST PLUMBING, by the x87 helper set they carry:')
for k, v in sorted(only.items(), key=lambda kv: -len(kv[1])):
    print('  %-32s %3d  %s' % (','.join(k) or '-', len(v), ' '.join(v[:8])))
print('\nrows carrying the same helpers but refused for some OTHER reason (would not ship):')
for k, v in sorted(multi.items(), key=lambda kv: -len(kv[1]))[:8]:
    print('  %-32s %3d' % (','.join(k) or '-', len(v)))
