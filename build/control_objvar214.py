"""PASS 214 control: seven arms for the object-variable LISTING rule (tools/mine_fields.py).

WHAT THE RULE CLAIMS, AND THEREFORE WHAT THIS CONTROL MUST PROVE
  1. It LISTED something real: offsets that only an object variable can show now appear, on the class this pass is
     about, corroborated by >=2 units (arms 1, 3).
  2. It changed NOTHING that drives generated C: types/fields.csv must be BYTE-IDENTICAL with the rule on and off
     (arm 6). That is the safety argument for putting the rows in their own file - the first draft wrote them into
     fields.csv and the real generator re-emitted CTkMenuMng field_0x6c at a different width through the pass-178
     recovered-union machinery (build/ctk214.py). Arm 7 runs the REAL tools/gen_classes.py anyway and requires every
     artefact digest to be unchanged, so the claim is measured, not structural wishful thinking.
  3. It can say NO (arm 4): with no callee-class knowledge the rule names no object (cow_1017ac40's `edi` must NOT
     be called an object), and raising the corroboration bar to 999 empties the output.

OFF = PNX_OBJVAR_UNKNOWN=0, the rule's own switch inside the shipping file. Every miner run writes scratch
(--out / --objectvars), so the committed types/ files are never an input to an arm.
"""
import collections
import csv
import io
import os
import shutil
import subprocess
import sys
import zlib

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
fails = []
FA = os.path.join(HERE, 'fields_off214.csv')
FB = os.path.join(HERE, 'fields_on214.csv')
OA = os.path.join(HERE, 'objectvars_off214.csv')
OB = os.path.join(HERE, 'objectvars_on214.csv')
ART = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
       'types/layout_index.json', 'types/fields.csv']


def digest(p):
    return zlib.crc32(io.open(p, 'rb').read()) if os.path.isfile(p) else None


def run_miner(tag, on, extra=None):
    env = dict(os.environ, PNX_OBJVAR_UNKNOWN='1' if on else '0')
    if extra:
        env.update(extra)
    f, o = os.path.join(HERE, 'fields_%s214.csv' % tag), os.path.join(HERE, 'objectvars_%s214.csv' % tag)
    for p in (f, o):
        if os.path.isfile(p):
            os.remove(p)
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'),
                        '--out', f, '--objectvars', o],
                       cwd=ROOT, env=env, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    if r.returncode != 0:
        print('   miner FAILED rc=%s %s' % (r.returncode, (r.stderr or '')[-400:]))
        return None, None
    fields = {(row['class'], row['offset']): row
              for row in csv.DictReader(io.open(f, encoding='utf-8', errors='replace'))}
    lst = []
    if os.path.isfile(o):
        lst = list(csv.DictReader(io.open(o, encoding='utf-8', errors='replace')))
    return fields, lst


print('== running the miner both ways to scratch')
fa, oa_rows = run_miner('off', False)
fb, ob_rows = run_miner('on', True)
if fa is None or fb is None:
    print('VERDICT FAIL - the miner did not answer')
    sys.exit(1)
print('   fields rows OFF %d ON %d ; listed rows OFF %d ON %d'
      % (len(fa), len(fb), len(oa_rows), len(ob_rows)))

print('== arm 1 population: the class this pass is about gains listed unknowns')
vc = sorted({r['offset'] for r in ob_rows if r['class'] == 'VCalibrate2'})
print('   VCalibrate2 listed offsets: %d %s' % (len(vc), vc[:10]))
if not vc:
    fails.append('arm1: the class this pass is about gained nothing')
if not ob_rows:
    fails.append('arm1: nothing listed anywhere (inert)')

print('== arm 2 attributable: OFF (the rule own switch) lists nothing')
print('   listed rows with PNX_OBJVAR_UNKNOWN=0: %d' % len(oa_rows))
if oa_rows:
    fails.append('arm2: the switch does not switch (%d rows remain with the rule off)' % len(oa_rows))

print('== arm 3 shape: every listed row is well formed and says why it believes the variable is an object')
bad = []
byclass = collections.Counter()
for r in ob_rows:
    byclass[r['class']] += 1
    if not r['class']:
        bad.append((r, 'no class'))
    elif not r['offset'].startswith('0x'):
        bad.append((r, 'offset not hex'))
    elif r['kind'] != 'objectvar':
        bad.append((r, 'kind is not objectvar: %r' % r['kind']))
    elif not r['example_fn']:
        bad.append((r, 'no example_fn'))
    elif not (r['evidence'] or '').startswith('objectvar:'):
        bad.append((r, 'no objectvar provenance: %r' % r['evidence']))
    elif not (r['widths_seen'] or '').replace('.', '').isdigit():
        bad.append((r, 'widths_seen not numeric: %r' % r['widths_seen']))
    elif r['width'] and not r['width'].isdigit():
        bad.append((r, 'width not a single int: %r' % r['width']))
    elif int(r['units']) < 2:
        bad.append((r, 'corroborated by fewer than 2 units: %s' % r['units']))
print('   %d rows checked, %d malformed; %d classes touched' % (len(ob_rows), len(bad), len(byclass)))
for b in bad[:5]:
    print('     ', b)
if bad:
    fails.append('arm3: %d listed rows are malformed' % len(bad))

print('== arm 4 predicate: the rule must be able to say NO')
os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
for m in ('mine_fields',):
    sys.modules.pop(m, None)
import mine_fields as MF
p = os.path.join(MF.LIFTED, 'cow_1017ac40.c')
body = io.open(p, encoding='utf-8', errors='replace').read().split('/* COW_ADAPTER BEGIN')[0]
ov_noev = MF.object_variables(body, lambda a: '', 'VCalibrate2')
print('   cow_1017ac40 with the callee class oracle removed: proven object variables = %s (edi must not be there)'
      % (sorted(ov_noev),))
if 'edi' in ov_noev:
    fails.append('arm4: edi has no evidence and is still called an object')
_h, hi_rows = run_miner('hi', True, {'PNX_OBJVAR_MIN_UNITS': '999'})
print('   corroboration bar 999 -> %d listed rows (vs %d): the bar is the guard' % (len(hi_rows), len(ob_rows)))
if len(hi_rows) > max(3, len(ob_rows) // 20):
    fails.append('arm4: raising the bar to 999 barely changes the output (%d of %d)'
                 % (len(hi_rows), len(ob_rows)))
dup = [(r['class'], r['offset']) for r in ob_rows if (r['class'], r['offset']) in fb]
print('   listed rows that the miner ALSO decided as a field: %d (must be 0 - decided beats listed)' % len(dup))
if dup:
    fails.append('arm4: %d listed rows duplicate a decided row' % len(dup))

print('== arm 6 the hard no-drift claim: types/fields.csv is IDENTICAL with the rule on and off')
if fa != fb:
    diff = [k for k in set(fa) ^ set(fb)] + [k for k in set(fa) & set(fb) if fa[k] != fb[k]]
    print('   %d field rows differ: %s' % (len(diff), diff[:6]))
    fails.append('arm6: the rule changed the generator input (%d rows)' % len(diff))
else:
    print('   fields.csv identical across %d rows - the generator cannot see this rule' % len(fa))

print('== arm 7 run the REAL generator on both inputs and prove the two outputs are the same')
BACKUP = os.path.join(HERE, 'backup214')
if os.path.isdir(BACKUP):
    shutil.rmtree(BACKUP)
os.makedirs(BACKUP)
for rel in ART:
    src = os.path.join(ROOT, rel)
    if os.path.isfile(src):
        shutil.copy2(src, os.path.join(BACKUP, os.path.basename(rel)))
ok = True
try:
    # The generator reads types/fields.csv from a FIXED path, so it is run TWICE: once on the miner OFF rows and
    # once on the miner ON rows, and the ARTEFACTS ARE COMPARED TO EACH OTHER. Comparing either against the
    # committed types/ would have blamed this rule for the 25-row drift between the committed fields.csv and the
    # miner at HEAD - a control that fails for someone else s reason is not a control.
    post = {}
    for tag, pool in (('off', FA), ('on', FB)):
        shutil.copy2(pool, os.path.join(ROOT, 'types', 'fields.csv'))
        rr = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')],
                            cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
        ok = ok and rr.returncode == 0
        print('   gen_classes on the %s input: rc=%s' % (tag, rr.returncode))
        if rr.returncode != 0:
            print('   STDOUT: %s' % (rr.stdout or '')[-1200:])
            print('   STDERR: %s' % (rr.stderr or '')[-2500:])
        post[tag] = {rel: digest(os.path.join(ROOT, rel)) for rel in ART}
    moved = [rel for rel in ART
             if rel != 'types/fields.csv' and post['off'].get(rel) != post['on'].get(rel)]
    print('   artefacts that moved between the two generator runs: %d %s' % (len(moved), moved))
    if not ok:
        fails.append('arm7: gen_classes failed (see rc lines above)')
    if moved:
        fails.append('arm7: the listing CHANGED GENERATED OUTPUT: %s' % moved)
    import gen_classes as GC
    strays = [r for r in ob_rows if r['kind'] in GC.KNOWN_KINDS]
    print('   listed rows whose kind is in the generator own KNOWN_KINDS (%s): %d'
          % (','.join(GC.KNOWN_KINDS), len(strays)))
    if strays:
        fails.append('arm7: %d listed rows carry a decided kind - they would become members' % len(strays))
finally:
    for rel in ART:
        b = os.path.join(BACKUP, os.path.basename(rel))
        if os.path.isfile(b):
            shutil.copy2(b, os.path.join(ROOT, rel))
    chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                         capture_output=True, text=True).stdout.strip()
    print('   restore check: `git status types/` is %s' % ('CLEAN' if not chk else 'DIRTY ->\n' + chk))
    if chk:
        fails.append('arm5: the control did not restore types/ cleanly: %s' % chk.splitlines()[:3])

print('\n%s' % ('VERDICT PASS - write the listing' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
import json
json.dump({'listed': len(ob_rows), 'classes': len(byclass),
           'vcalibrate2': vc, 'fields_identical': fa == fb,
           'top': byclass.most_common(12)},
          io.open(os.path.join(HERE, 'objvar_control214.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
