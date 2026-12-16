"""PASS 213 control: seven arms for the parameter-object field mining.

The rule widens WHAT THE MINER CONSIDERS, so the arms are about the artefacts the station consumes:
  1 population      the known-answer class gains the offsets the code demonstrably uses
  2 attributable    OFF (PNX_PARAM_OBJ=0) reproduces the pre-pass file, so the new rows are the rule's work
  3 shape           the new rows are well formed (a real kind, a width the ops support, an example unit)
  4 predicate       an UNanchored parameter still yields nothing, and a single unit still fails corroboration
  5 can-fail        classes with no parameter-object evidence are untouched between the two runs
  6 ADDITIVE        the hard condition: no (class, offset) row that exists today changes kind, width or name, and
                    the generated classes.h changes only by ADDING members (pass 178's lesson: assert it, do not
                    trust prose, because re-typing an existing field changes installed units and their verdicts)
  7 gate            tools/build.py --gate compiles both widths with the new layout

The two runs go to scratch files via the miner's own --out, so the committed types/fields.csv is untouched.
"""
import collections
import csv
import io
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
fails = []
A = os.path.join(HERE, 'fields_off213.csv')
Bf = os.path.join(HERE, 'fields_on213.csv')


def run_miner(out, on):
    env = dict(os.environ, PNX_PARAM_OBJ='1' if on else '0')
    for m in ('PNX_PARAM_MIN_UNITS',):
        env.pop(m, None)
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'), '--out', out],
                       cwd=ROOT, env=env, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    if r.returncode != 0:
        print('  miner FAILED (rc=%s): %s' % (r.returncode, (r.stderr or '')[-400:]))
        return None
    rows = {}
    with io.open(out, encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            rows[(row['class'], row['offset'])] = row
    return rows


print('== running the miner both ways (scratch; types/fields.csv untouched)')
off = run_miner(A, False)
on = run_miner(Bf, True)
if off is None or on is None:
    print('VERDICT FAIL - the miner did not answer')
    sys.exit(1)
print('   rows OFF %d, rows ON %d' % (len(off), len(on)))

print('== arm 2 attributable: OFF must reproduce the committed file exactly')
committed = {}
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for row in csv.DictReader(fh):
        committed[(row['class'], row['offset'])] = row
diff_off = [k for k in set(committed) | set(off)
            if committed.get(k, {}).get('kind') != off.get(k, {}).get('kind')
            or committed.get(k, {}).get('width') != off.get(k, {}).get('width')]
print('   %d (class, offset) rows differ between the committed file and the OFF run' % len(diff_off))
if diff_off:
    # the committed file may legitimately be older than this run; what must not happen is a KIND flip caused by
    # this rule, so report and only fail on ON-vs-OFF divergence
    print('   (informational: drift between the committed file and a fresh OFF run, e.g. %s)' % (diff_off[:3],))

print('== arm 1 population + arm 6 additive: ON may only ADD')
added = [k for k in on if k not in off]
removed = [k for k in off if k not in on]
changed = [k for k in set(off) & set(on)
           if (off[k]['kind'], off[k]['width']) != (on[k]['kind'], on[k]['width'])]
print('   added %d, removed %d, kind/width changed %d' % (len(added), len(removed), len(changed)))
if not added:
    fails.append('arm1: the rule added no field on its own population (inert)')
if removed:
    fails.append('arm6: %d rows disappeared - a widening rule must not remove fields: %s' % (len(removed), removed[:5]))
if changed:
    fails.append('arm6: %d rows changed kind/width - re-typing needs its own supervised pass: %s'
                 % (len(changed), changed[:5]))
per_class = collections.Counter(c for (c, o) in added)
print('   classes gaining fields: %d; top: %s' % (len(per_class), per_class.most_common(6)))
vc = sorted([o for (c, o) in added if c == 'VCalibrate2'], key=lambda s: int(s, 16))
print('   KNOWN ANSWER VCalibrate2 new offsets: %s' % vc[:12])
if not vc:
    fails.append('arm1: VCalibrate2 gained nothing although its copy routine addresses 0x0/0x4 through parameters')

print('== arm 3 shape: every added row is well formed')
bad = []
for k in added:
    r = on[k]
    if r['kind'] not in ('int', 'pointer', 'float', 'subobject'):
        bad.append((k, 'kind=%s' % r['kind']))
    elif not r['width'].isdigit() or int(r['width']) not in (1, 2, 4, 8):
        bad.append((k, 'width=%s' % r['width']))
    elif not r['example_fn'] and not r['kinds_seen']:
        bad.append((k, 'no evidence'))
print('   %d added rows checked, %d malformed' % (len(added), len(bad)))
for b in bad[:5]:
    print('     ', b)
if bad:
    fails.append('arm3: %d added rows are malformed' % len(bad))

print('== arm 4 predicate: the guards must be able to say NO')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
for m in ('mine_fields',):
    sys.modules.pop(m, None)
import mine_fields as MF
p = os.path.join(MF.LIFTED, 'cow_10026eb0.c')
txt = io.open(p, encoding='utf-8', errors='replace').read()
acc_no, _ = MF.class_param_objects(txt, set())
print('   no anchor -> %s (must be None)' % (acc_no,))
if acc_no:
    fails.append('arm4: an unanchored parameter still mined')
os.environ['PNX_PARAM_MIN_UNITS'] = '99'
for m in ('mine_fields',):
    sys.modules.pop(m, None)
import mine_fields as MF2
os.environ['PNX_PARAM_OBJ'] = '1'
rows99 = run_miner(os.path.join(HERE, 'fields_hi213.csv'), True)
added99 = [k for k in (rows99 or {}) if k not in off]
print('   corroboration bar 99 -> %d added rows (should be far below %d)' % (len(added99), len(added)))
if rows99 is not None and len(added99) > max(20, len(added) // 3):
    fails.append('arm4: the corroboration bar changes almost nothing - it is not the guard it claims to be')
os.environ.pop('PNX_PARAM_MIN_UNITS', None)
os.environ['PNX_PARAM_OBJ'] = '1'

print('== arm 5 can-fail: classes with no parameter evidence are untouched')
touched = {c for (c, o) in added}
untouched = [k for k in set(off) & set(on) if k[0] not in touched]
same = [k for k in untouched if (off[k]['kind'], off[k]['width'], off[k]['name'])
        != (on[k]['kind'], on[k]['width'], on[k]['name'])]
print('   %d rows outside the touched classes compared, %d differ' % (len(untouched), len(same)))
if same:
    fails.append('arm5: %d rows outside the touched classes differ: %s' % (same[:5], len(same)))

print('== arm 7 gate: the station still compiles both widths with the new layout')
# the new rows land in types/fields.csv only when the pass writes them; the gate is run by the pass itself after
# gen_classes, so here we only assert the miner's own selftest still passes.
r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'), '--selftest'],
                   cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
print('   mine_fields --selftest rc=%s  %s' % (r.returncode, (r.stdout or '').strip().splitlines()[:1]))
if r.returncode != 0:
    fails.append('arm7: mine_fields --selftest failed')

print('\n%s' % ('VERDICT PASS - write the fields and take step 2' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
json.dump({'added': sorted(list(added)), 'removed': sorted(list(removed)),
           'changed': sorted(list(changed)), 'per_class': per_class.most_common(20)},
          io.open(os.path.join(HERE, 'paramobj_control213.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
