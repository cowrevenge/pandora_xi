# pass 158 population: how many vendor units call frnd(g,...) / fist64(g,...) ?
# The station's x87_rewrite table (nativeize.py:2861-2868) models fr, fist32 and fpush, and
# runtime/guest.h:247,267 say frnd(g,x)==frnd_cw(g->fcw,x) and fist64(g,x)==fist64_cw(g->fcw,x)
# -- the same shape, with xi_frnd_cw ALREADY transcribed into xi_native.h:215. So the missing
# rows are a gap in an existing rule. Count the population before writing anything.
import collections
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, ROOT)
import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402

VDIR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NAMES = ('frnd', 'fist64', 'fist16', 'fist32', 'fr', 'fpush', 'fpop', 'cow_fxam',
         'cow_fscale', 'cow_qhi', 'cow_qlo')
inst = set()
for root, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'cow_([0-9a-f]{8})_\w+\.c', f)
        if m:
            inst.add(m.group(1))
print('installed entries: %d' % len(inst))

cnt = collections.Counter()
who = collections.defaultdict(list)
notinst = collections.Counter()
files = [f for f in os.listdir(VDIR) if f.endswith('.c')]
for f in files:
    e = f[4:12]
    t = open(os.path.join(VDIR, f), encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    got = set()
    for n in NAMES:
        if re.search(r'(?<![\w.])%s\s*\(\s*g\s*,' % n, body):
            cnt[n] += 1
            if e not in inst:
                notinst[n] += 1
                got.add(n)
    if got:
        who[tuple(sorted(got))].append(e)

print('\nname      all-files  not-installed')
for n in NAMES:
    print('%-11s %6d %10d' % (n, cnt[n], notinst[n]))
print('\nnot-installed rows by the SET of g-taking helpers they carry (top 15):')
for k, v in sorted(who.items(), key=lambda kv: -len(kv[1]))[:15]:
    print('  %-40s %4d  %s' % (','.join(k), len(v), ' '.join(v[:6])))
