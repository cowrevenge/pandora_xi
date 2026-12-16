"""Pass 214: what does the shipped object_variables() prove per VCalibrate2 unit, and which offsets does each
piece of evidence reach? The listing gave 0x0 and 0x4 only; an earlier draft of the rule reached 0xc/0xa4/0xac too,
so either the rewrite is stricter (correct) or it lost evidence (a bug). Read the answers per variable.
"""
import collections
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
for m in ('mine_fields',):
    sys.modules.pop(m, None)
import mine_fields as MF

per_off = collections.defaultdict(lambda: {'fns': set(), 'vars': set(), 'ev': set()})
for fn in sorted(os.listdir(MF.LIFTED)):
    if not re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn):
        continue
    e = fn[4:12]
    cls = MF.class_of(int(e, 16))[0]
    if not cls or MF.norm_class(cls) != MF.norm_class('VCalibrate2'):
        continue
    txt = io.open(os.path.join(MF.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    ov = MF.object_variables(body, lambda a: (MF.class_of(a)[0] or ""), cls)
    print('%s %-14s proven: %s' % (e, cls, {k: (sorted(v[0])[:6], v[1]) for k, v in ov.items()}))
    for var, (hits, ev) in ov.items():
        for off in hits:
            per_off[off]['fns'].add(e)
            per_off['vars'].add(var) if False else None
            per_off[off]['vars'].add(var)
            per_off[off]['ev'].update(ev)
print('\noffset -> units reaching it through a PROVEN object variable')
for off in sorted(per_off):
    d = per_off[off]
    print('   0x%-6x units=%d vars=%s ev=%s' % (off, len(d['fns']), sorted(d['vars'])[:4], sorted(d['ev'])))
