"""PASS 207: keep the withheld set frozen across caller re-renders.

The bug this fixes: a withheld callee is ALSO a caller of other withheld rows, so feeding it to the release as a
caller RE-RENDERS it and re-applies the widening we just withdrew - which is exactly what happened to 1015fa00
(`declared params: HEAD=31 now=33` after I had restored it). So the caller list must exclude the withheld set,
and the withheld set is kept in one file that both the instrument and the release read.
"""
import io
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
WH = os.path.join(HERE, 'ent207withheld.json')
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')

extra = [a for a in sys.argv[1:] if not a.startswith('--')]
withheld = set(json.load(io.open(WH, encoding='utf-8'))) if os.path.isfile(WH) else set()
before = len(withheld)
withheld |= set(extra)
json.dump(sorted(withheld), io.open(WH, 'w', encoding='utf-8'), indent=0)
print('withheld set: %d -> %d entries: %s' % (before, len(withheld), sorted(withheld)))

# restore any of them that drifted away from HEAD again
HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()
REG = json.load(io.open(REGPATH, encoding='utf-8'))
HEAD_REG = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')
drift = []
for e in sorted(withheld):
    if e not in HEAD_REG:
        continue
    cs = [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
          for f in fs if f.endswith('_%s.c' % e)]
    want = [p for p in HEAD_FILES if p.endswith('_%s.c' % e)]
    if not want:
        continue
    old = subprocess.run(['git', 'show', 'HEAD:%s' % want[0]], cwd=ROOT, capture_output=True,
                         text=True, encoding='utf-8', errors='replace').stdout
    now = io.open(cs[0], encoding='utf-8', errors='replace').read() if cs else None
    if old is not None and now != old:
        drift.append(e)
print('drifted away from HEAD again: %s' % drift)
if drift:
    for e in drift:
        for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
            for f in fs:
                if re_search := __import__('re').search(r'_%s\.(c|h)$' % e, f):
                    rel = os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/')
                    if rel not in HEAD_FILES:
                        os.remove(os.path.join(dp, f))
        want = [p for p in HEAD_FILES if __import__('re').search(r'_%s\.(c|h)$' % e, p)]
        subprocess.run(['git', 'checkout', 'HEAD', '--'] + want, cwd=ROOT, capture_output=True, text=True)
        REG[e] = HEAD_REG[e]
    json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('restored them and reset their registry records')

# the caller list, with the withheld set removed
cl = json.load(io.open(os.path.join(HERE, 'ent207callers.json'), encoding='utf-8'))
keep = [e for e in cl if e not in withheld]
json.dump(keep, io.open(os.path.join(HERE, 'ent207callers.json'), 'w', encoding='utf-8'), indent=0)
io.open(os.path.join(HERE, 'ent207callers.txt'), 'w', encoding='utf-8').write(' '.join(keep))
print('caller list: %d -> %d (dropped %d that are themselves withheld)'
      % (len(cl), len(keep), len(cl) - len(keep)))
