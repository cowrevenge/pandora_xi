"""PASS 162 probe: WHY did the hoist guard refuse each row?

build/patch_regscope162.py added two fail-closed guards (a binding may not read a name DECLARED
between the use and its declaration; a binding that LOADS may not be lifted over a non-pure call).
The control then dropped from three gained rows to one, which is either the guards working or the
guards being over-broad - and the difference is only visible if the rule says which test it failed.

This probe copies tools/nativeize.py, walks the PASS 162 block, and inserts a recorder immediately
before EVERY `continue` in it with the condition text as the reason, then asks the station to render
the seven live-census rows. It changes nothing that ships: the file it imports is build-side only.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
lines = text.split(chr(10))

start = next(i for i, l in enumerate(lines) if l.strip() == '_moved162 = []')
end = next(i for i, l in enumerate(lines)
           if l.strip() == '_already_declared |= set(_moved162)')
print('PASS 162 block: lines %d..%d' % (start + 1, end + 1))

new = list(lines)
n_rec = 0
for i in range(end, start, -1):                     # back to front so inserts stay valid
    if new[i].strip() == 'continue':
        ind = new[i][:len(new[i]) - len(new[i].lstrip())]
        if len(ind) < 12:
            continue
        reason = None
        for j in range(i - 1, start, -1):
            s = new[j].strip()
            if s.startswith('if ') or s.startswith('if('):
                reason = s
                break
            if s.endswith('continue') or s == 'break' or s.startswith('for '):
                break
        new.insert(i, ind + '_r162(%r, %r, _rg162)' % (i + 1, (reason or '?')[:90]))
        n_rec += 1
print('recorders inserted before %d continue(s)' % n_rec)

# the recorder itself, at module scope so the block indentation stays intact
rec = ['', 'def _r162(_ln, _why, _rg):', '    import json as _j162, os as _o162',
       "    _k = _o162.environ.get('PNX_GS162')", '    if not _k:', '        return',
       "    _p = _o162.path.join('build', 'guardspy_162.json')",
       '    _d = {}', '    if _o162.path.exists(_p):',
       '        _d = _j162.load(open(_p, encoding="utf-8"))',
       '    _d.setdefault(_k, []).append([_ln, _why, _rg])',
       '    _j162.dump(_d, open(_p, "w", encoding="utf-8"))', '']
head = max(0, start - 400)
anchor = next(i for i in range(head, 0, -1) if new[i].startswith('def '))
new = new[:anchor] + rec + new[anchor:]

path = os.path.join(HERE, 'nativeize_gspy162.py')
open(path, 'w', encoding='utf-8').write(chr(10).join(new))
import py_compile
py_compile.compile(path, doraise=True)
print('wrote %s; py_compile clean' % os.path.basename(path))

out_json = os.path.join(HERE, 'guardspy_162.json')
if os.path.exists(out_json):
    os.remove(out_json)

import nativeize_gspy162 as NS  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if re.search(r'the body reads the register \w+ with nothing declaring it',
                    r.get('live_why') or '')]
print('population', len(POP), POP)

for e in POP:
    del NS.UNIT_HAZARDS[:]
    os.environ['PNX_GS162'] = e
    try:
        r = NS.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        tier = 'clean' if r and r[0] else 'refused'
    except Exception as ex:                                      # noqa: BLE001
        tier = 'raised %r' % (ex,)
    print('%s -> %s' % (e, tier))
del os.environ['PNX_GS162']

d = json.load(open(out_json, encoding='utf-8')) if os.path.exists(out_json) else {}
why = collections.Counter()
for e, hits in d.items():
    for ln, w, rg in hits:
        why[(ln, w)] += 1
print('\nWHICH TEST STOPS THE HOIST (line, condition) x rows')
for (ln, w), n in why.most_common():
    print('  %2d  nativeize.py:%s  %s' % (n, ln, w))
print('\nper row')
for e in POP:
    hits = d.get(e, [])
    regs = sorted({h[2] for h in hits if h[2] != '?'})
    print('  %s refused-regs=%s stops=%s' % (e, regs, [h[0] for h in hits]))
json.dump(d, open(os.path.join(HERE, 'guardspy_162_report.json'), 'w', encoding='utf-8'), indent=1)
