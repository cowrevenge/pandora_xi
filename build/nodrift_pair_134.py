"""PASS 134 no-drift: an installed unit must render IDENTICALLY with the rule on and off.

The release gate (install_127) and the census only tell me what the rule releases. What it must not do is
change a unit that is already installed and already judged - so this compares the two renderings directly.

Method: take installed units (from notes/native_registry.json, so it is what the station shipped, and spread
over distinct classes so the sample is not twenty variants of one shape), transpile each under the rule ON and
under PNX_OPAQUE_CLASS=0 in a separate process, and require the emitted .c and .h to be byte-identical. Any
difference is printed with the class, because a difference here means the rule reached a unit that was already
shipped - which is the one thing a rewriter change is not allowed to do without a re-judge.
"""
import collections
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import price_callees_52 as P52                                    # noqa: E402
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SAMPLE = int(os.environ.get('SAMPLE', '140'))

# spread the sample over classes: the rule only fires where the class is untyped, so a sample concentrated in
# one class would prove almost nothing. Key on the ORACLE class (what the station is told), take a few units
# from each, and do not repeat entries.
oracle_for_sample = P52.ctx()[2]
by_class = collections.defaultdict(list)
for e in sorted(REG):
    by_class[oracle_for_sample.get(e, '') or '(no class)'].append(e)
entries, seen = [], set()
for _k, lst in sorted(by_class.items(), key=lambda kv: -len(kv[1])):
    for e in lst[:3]:
        if e not in seen:
            seen.add(e)
            entries.append(e)
    if len(entries) >= SAMPLE:
        break
entries = entries[:SAMPLE]
json.dump(entries, open(os.path.join(ROOT, 'build', 'nodrift134_sample.json'), 'w'))
print('sampling %d installed units' % len(entries))

CHILD = r'''
import json, os, sys
sys.path.insert(0, os.path.join('tools')); sys.path.insert(0, os.path.join('build'))
if (os.environ.get('PNX_OPAQUE_CLASS') or '1') == '0':
    os.environ['PNX_OPAQUE_CLASS'] = '0'
import nativeize as NZ
import price_callees_52 as P52
if (os.environ.get('PNX_OPAQUE_CLASS') or '1') == '0':
    NZ.OPAQUE_CLASS_ON = False
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join('notes', 'native_registry.json'), encoding='utf-8'))
out = {}
for e in json.load(open(os.path.join('build', 'nodrift134_sample.json'))):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        out[e] = ('nolift', '', ''); continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:
        out[e] = ('raised', repr(ex)[:120], ''); continue
    if not r or not r[0]:
        out[e] = ('refused', (r[3] if r and len(r) > 3 else '?') or '?', ''); continue
    out[e] = ('ok', r[0], r[1] or '')
json.dump(out, open(os.environ['PNX_OUT'], 'w'))
print('child done', len(out))
'''
open(os.path.join(ROOT, 'build', 'nodrift134_child.py'), 'w').write(CHILD)

arms = {}
for arm in ('on', 'off'):
    o = os.path.join(ROOT, 'build', 'nodrift134_%s.json' % arm)
    env = dict(os.environ, PNX_OPAQUE_CLASS='1' if arm == 'on' else '0',
               PNX_OUT=o)
    p = subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'build', 'nodrift134_child.py')],
                       cwd=ROOT, env=env, capture_output=True, text=True, timeout=2400)
    print('%s: %s %s' % (arm, (p.stdout or '').strip()[-60:], (p.stderr or '')[-200:]))
    arms[arm] = json.load(open(o, encoding='utf-8'))

diff = []
for e in arms['on']:
    a, b = arms['on'].get(e), arms['off'].get(e)
    if a[0] != b[0] or a[1] != b[1] or a[2] != b[2]:
        diff.append((e, a[0], b[0], (a[1] or '')[:60], (b[1] or '')[:60]))
print('\nunits whose rendering differs between the arms: %d / %d' % (len(diff), len(arms['on'])))
for d in diff[:12]:
    print('   ', d)
print('\nno-drift arm %s' % ('PASSES' if not diff else 'FAILS - these installed units moved'))
sys.exit(1 if diff else 0)
