"""Pass 28: show every access site to a named offset, so the kind can be DECIDED from text.

The refusals name offsets that are not typed on a class; the rules say a field is typed from evidence and an
unknown is listed, never guessed. So this does the smallest honest thing: for each offset, print the lines
in the waiting units that actually touch it (with the unit and line), and let the reading decide. A
classifier that infers 'pointer' from a regex is a place to hide a wrong answer; raw sites are not.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
CLS = sys.argv[1] if len(sys.argv) > 1 else 'XiAtelBuff'
MAXROWS = int(os.environ.get('EVROWS', '250'))
MAXSHOW = int(os.environ.get('EVSHOW', '10'))

seen = set()
rows = []
want = set()
for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
    w = (r.get('why') or '') + ' ' + (r.get('detail') or '')
    if ('not typed on %s' % CLS) in w:
        want |= set(int(x, 16) for x in re.findall(
            r'offset (0x[0-9a-f]+) not typed on %s' % re.escape(CLS), w))
        if r['entry'] in seen:
            continue
        seen.add(r['entry'])
        rows.append(r['entry'])
print('class %s | waiting rows %d | offsets named %s'
      % (CLS, len(rows), sorted('0x%x' % o for o in want)))

per = collections.defaultdict(list)
for e in rows[:MAXROWS]:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    for i, line in enumerate(io.open(p, encoding='utf-8', errors='replace').read().splitlines(), 1):
        s = line.strip()
        if not s or s.startswith(('*', '/')):
            continue
        for o in want:
            # a left boundary on the decimal form matters: 168\b matched inside the identifier t168 and
            # produced sites that never touched the offset at all
            pat = r'(?:rd|wr)\w*\s*\((?:[^;]*?)(?:0x%x\b|\((?:%d)\)|(?<![\w.])%d\b)' % (o, o, o)
            if re.search(pat, s):
                per[o].append('%s:%d  %s' % (e, i, s[:150]))
for o in sorted(per):
    print('\n=== offset 0x%x  (%d site(s))' % (o, len(per[o])))
    for s in per[o][:MAXSHOW]:
        print('   ', s)
if want - set(per):
    print('\noffsets named but no direct site seen in the sampled rows: %s'
          % sorted('0x%x' % o for o in want - set(per)))
