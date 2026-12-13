"""Does the pass-113 union open the tail-call register-output rows?

Same three-way split as always (emits+clean / emits-but-not-clean / still refused), and the attribution run
with the union collapsed back to pass 88's all-or-nothing condition: a row that emits BOTH ways was not this
rules to claim. The 16 rows build/price_tailcover_113.py said were covered by the two authorities together are
the expected gain; anything else that appears is reported so the claim stays checkable.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'tail call to' in (r.get('live_why') or '')
       and 'does not declare all of them' in r['live_why']]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    # off = the old all-or-nothing reading: pass 88 was only ever consulted when the callee declared NO out_
    # at all (pass 61 required all, and the residue branch required never_writes to cover all). So disabling
    # never_writes for a callee that declares any out_ reproduces the previous behaviour exactly, without
    # touching pass 61 or any other consumer of callee_params.
    orig_nw = NZ.callee_never_writes_reg
    orig_cp = NZ.callee_params
    if off:
        def sabotaged(callee, entry, reg):
            ps = orig_cp((callee or {}).get('header'), (callee or {}).get('name'))
            if ps and any(str(p).startswith('out_') for p in ps):
                return False
            return orig_nw(callee, entry, reg)
        NZ.callee_never_writes_reg = sabotaged
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        r = (None, None, None, 'RAISED %s' % type(exc).__name__)
    finally:
        NZ.callee_never_writes_reg = orig_nw
    return r


clean, dirty, refused, claimed = [], [], [], []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, off = render(e), render(e, off=True)
    if on and on[0]:
        hits = BD.classify(on[0])
        (clean if not hits else dirty).append((e, hits))
        if not (off and off[0]):
            claimed.append(e)
    else:
        refused.append((e, (on[3] if on and len(on) > 3 else 'no result')[:110]))
print('%d rows in the class' % len(sel))
print('  emits and classifies clean: %d' % len(clean))
print('  emits but not clean:        %d' % len(dirty))
print('  still refused:              %d' % len(refused))
print('  attributable (emits only with the union): %d' % len(claimed))
print()
for e, h in clean[:12]:
    print('   clean %s' % e)
if dirty:
    print()
    print('== emits but not clean ==')
    for e, h in dirty[:8]:
        print('   %s %s' % (e, h))
print()
print('== refusal reasons now ==')
c = collections.Counter()
for e, why in refused:
    c[re.sub(r'0x[0-9a-f]+', 'N', why.split(':')[0])[:80]] += 1
for k, v in c.most_common(8):
    print('%4d  %s' % (v, k))
json.dump({'clean': [x[0] for x in clean], 'claimed': claimed, 'dirty': [x[0] for x in dirty]},
          open(os.path.join(ROOT, 'build', 'tailunion_113_result.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/tailunion_113_result.json')
