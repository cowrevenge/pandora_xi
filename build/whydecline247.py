"""Pass 247: what parameter name do the 187 declined rows actually require?

align_shim_247 fails closed with 'declared parameter no generator produces: <name>'. If that list is a small
set of spellings the judge-side marshaller could name honestly, the population is larger than 1,029; if it is
free-form callee locals, refusing is correct and the number stands.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

import judge_native as JN                                   # noqa: E402
import shimalign247 as SA                                   # noqa: E402

pop = json.load(open(os.path.join(ROOT, 'build', 'shimgen247.json'), encoding='utf-8'))
names = Counter()
rows = 0
for p in pop:
    e = p['entry']
    files = [q for q in (JN.native_files_for(e) or []) if q.endswith('.c')]
    if not files:
        continue
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
    hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, e))
    sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not (os.path.isfile(hdr) and os.path.isfile(sp)):
        continue
    header = open(hdr, encoding='utf-8', errors='replace').read()
    shim = open(sp, encoding='utf-8', errors='replace').read()
    new, rec = SA.align_shim_247(e, shim, header, fname)
    if new is None and str(rec).startswith('declared parameter no generator produces'):
        rows += 1
        names[str(rec).split(': ', 1)[-1]] += 1
print('rows declined for a parameter name: %d' % rows)
for k, v in names.most_common(25):
    print('   %-30s %4d' % (k, v))
