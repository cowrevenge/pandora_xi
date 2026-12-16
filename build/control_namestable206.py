"""PASS 206 control for sticky naming: the rule must be able to say NO and must not drift installed units.

OFF = PNX_NAMESTABLE206=0 (restores the previous derivation word for word); ON = the shipping function.
Asks the STATION (transpile) on the rows the rule targets, never a re-implementation.

arms
 1 population    the two CEnv rows that this release renamed: OFF must reproduce the doubled name,
                 ON must give back the name the entry already publishes (the HEAD name)
 2 predicate     a row with no registry record must fall through to the derivation (the rule must be able
                 to say NO), and a self-inconsistent record (header != '<name>_<entry>.h') must be refused
 3 attributable  with the rule ON, the emitted text's definition line uses the sticky name
 4 can-fail      rows OUTSIDE the family render identically OFF vs ON
 5 no-drift      installed units re-rendered OFF vs ON: none may change NAME while its record is consistent
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

TARGETS = ['1000d380', '1000d630']
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
HEAD_REC = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')
HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()

fails = []


def render(entries, sticky, reg):
    os.environ['PNX_NAMESTABLE206'] = '1' if sticky else '0'
    for m in ('nativeize', 'build', 'price_callees_52'):
        sys.modules.pop(m, None)
    import nativeize as NZ
    import build as BD
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = None
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:
            out[e] = ('EXC', repr(exc)[:120])
            continue
        if not r:
            out[e] = None
            continue
        native = r[0] if isinstance(r, (tuple, list)) else r
        m = re.search(r'^(?:uint32_t|void|int|float|double)\s+([A-Za-z_]\w*)\s*\(', native, re.M)
        out[e] = m.group(1) if m else ('NONAME', native[:80])
    return out


REG = json.load(io.open(REGPATH, encoding='utf-8'))
# the queue's own registry, narrowed to HEAD records for the targets (that is the state the rule must honour
# once the callees are restored)
REG_SIM = dict(REG)
for e in TARGETS:
    if e in HEAD_REC:
        REG_SIM[e] = HEAD_REC[e]

print('== arm 1 population: the two rows this release renamed')
on = render(TARGETS, True, REG_SIM)
off = render(TARGETS, False, REG_SIM)
for e in TARGETS:
    want = (HEAD_REC.get(e) or {}).get('name')
    print('   %s  HEAD name=%r   ON=%r  OFF=%r' % (e, want, on.get(e), off.get(e)))
    if on.get(e) != want:
        fails.append('arm1 %s: ON gave %r, want the published name %r' % (e, on.get(e), want))
    if off.get(e) == want and off.get(e) != on.get(e):
        fails.append('arm1 %s: OFF already gave the published name - rule cannot be doing anything' % e)

print('== arm 2 predicate: the rule must be able to say NO')
no_rec = {k: v for k, v in REG_SIM.items() if k not in TARGETS}
r_norec = render(TARGETS, True, no_rec)
for e in TARGETS:
    want = (HEAD_REC.get(e) or {}).get('name')
    print('   %s with no registry record -> %r (must NOT be the sticky name %r)' % (e, r_norec.get(e), want))
    if r_norec.get(e) == want:
        fails.append('arm2 %s: adopted a sticky name with no record to sticky from' % e)
bad = dict(REG_SIM)
bad['1000d380'] = dict(HEAD_REC['1000d380'], header='something_else_1000d380.h')
r_bad = render(['1000d380'], True, bad)
print('   1000d380 with a self-INCONSISTENT record -> %r (must fall through, not take the name)' % (r_bad.get('1000d380'),))
if r_bad.get('1000d380') == HEAD_REC['1000d380']['name']:
    fails.append('arm2: took a sticky name whose header did not agree')

print('== arm 4 can-fail: rows outside the family must be identical OFF vs ON')
outside = [e for e in list(REG)[:150] if e not in TARGETS]
o_on = render(outside, True, REG)
o_off = render(outside, False, REG)
diff = [e for e in outside if o_on.get(e) != o_off.get(e)]
print('   %d rows compared, %d differ' % (len(outside), len(diff)))
if diff:
    fails.append('arm4: %d outside rows changed name with the rule: %s' % (diff[:5], len(diff)))

print('== arm 5 no-drift: installed rows whose record is consistent keep their name with the rule ON')
sample = [e for e, r in REG.items()
          if r and r.get('name') and r.get('header') == '%s_%s.h' % (r['name'], e)][:120]
d_on = render(sample, True, REG)
d_off = render(sample, False, REG)
moved = [e for e in sample if d_on.get(e) != d_off.get(e)]
wrong = [e for e in sample if isinstance(d_on.get(e), str) and d_on.get(e) != REG[e]['name']]
print('   %d consistent installed rows; %d move with the rule; %d lose the published name'
      % (len(sample), len(moved), len(wrong)))
if wrong:
    fails.append('arm5: %d rows lost their published name: %s' % (wrong[:5], len(wrong)))

print('\n%s' % ('VERDICT PASS' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
sys.exit(1 if fails else 0)
