"""PASS 172 survey: the 'has no pushed word behind it' residue inside the machine-registers wrapper.

The refusal (nativeize.py:2465) says: the callee declares a stack argument at [esp+0xN], and resolving it needs
element N/4-1 of the words THIS site pushed - and the site does not carry that many. Two very different causes
wear that sentence: (a) the site genuinely pushed fewer words than the original guest code did (our reading of
the call site is short), or (b) the callee reads above the pushed area, into words that live in the caller's own
frame. (a) is a rule; (b) is the symbolic-esp lane. Nothing distinguishes them in the sentence, so this prints,
per row, the offsets the callee wants, what the station says it pushed, and the SITE'S OWN helper call from the
vendor lift - where the push array is visible in text.

Read-only: the station is asked only to re-read callees; nothing is written.
"""
import csv
import json
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

LIFTED = NZ.LIFTED
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'has no pushed word behind it' in (r['live_why'] or '')]
print('rows with the no-pushed-word clause:', len(rows))


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def sites(e):
    """The call-helper lines of the callers own lift, with their push arrays."""
    txt = lift(e)
    out = []
    for ln in txt.splitlines():
        s = ln.strip()
        if re.match(r'cow_(?:call|thiscall|cdecl|fastcall|stdcall|tailcall|bridge)\w*\s*\(', s):
            out.append(s[:200])
    return out


groups = collections.Counter()
detail = []
for r in rows:
    e, why = r['entry'], r['live_why']
    wants = [int(x, 16) for x in re.findall(r'\[esp\+0x([0-9a-f]+)\] needs', why)]
    haves = [int(x) for x in re.findall(r'of the (\d+) word\(s\) this site pushed', why)]
    names = re.findall(r'callee parameter (\w+) has no pushed word', why)
    callees = re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', why)
    others = sorted({t for t in re.findall(r'not native yet|g->esp|LITERAL target|writes \[sp0\]|x87|'
                                           r'hand-written|not typed|no cow_fn|vendor helper|runtime helper|'
                                           r'neither a register slot', why) if True})
    key = ('aligned' if all(w % 4 == 0 for w in wants) else 'unaligned',
           'site-pushed-0' if any(h == 0 for h in haves) else 'site-pushed-some',
           '+'.join(others) or 'only-this')
    groups[key] += 1
    detail.append((e, key, names, wants, haves, callees[:1], sites(e)[:2]))

print('\n== groups')
for k, n in groups.most_common():
    print('  %3d  %s' % (n, k))

print('\n== the rows in the two largest groups, with the site text')
top = [k for k, _n in groups.most_common(2)]
for e, key, names, wants, haves, c, st in detail:
    if key not in top:
        continue
    print('\n  %s  callee=%s  wants=%s  station says pushed=%s  names=%s  key=%s'
          % (e, c, ['0x%x' % w for w in wants], haves, names, key))
    for s in st:
        print('       %s' % s)
