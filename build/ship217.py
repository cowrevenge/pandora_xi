"""PASS 217: ship the typing for the class named in types/PROMOTE_CLASSES.txt.

Checks the promotion actually follows the FILE (the patch script's own known answer names XiSkeletonActor because
that was the class when the rule was written - an instrument that tests a stale expectation is a liability, so this
re-asks it against the file), writes types/fields.csv the way the control proved it (committed rows for every other
class, byte-for-byte, plus this class's promoted rows), regenerates types/, and prints the artefact digests that
moved. It does NOT release units; that is the next step and it is gated.
"""
import csv
import io
import json
import os
import subprocess
import sys
import zlib

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
CLS = [l.strip() for l in io.open(os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt'), encoding='utf-8')
       if l.strip()][0]
print('class list says: %s' % CLS)
ART = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
       'types/layout_index.json', 'types/fields.csv']


def dig(p):
    return zlib.crc32(io.open(p, 'rb').read()) if os.path.isfile(p) else None


# 1. the miner, both switches, so promotion is attributable on this class too
def miner(tag, on):
    f = os.path.join(HERE, 'sf_%s217.csv' % tag)
    o = os.path.join(HERE, 'so_%s217.csv' % tag)
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'), '--out', f,
                        '--objectvars', o], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace',
                       env=dict(os.environ, PNX_OBJVAR_PROMOTE216='1' if on else '0'))
    if r.returncode:
        print('miner rc=%s %s' % (r.returncode, (r.stderr or '')[-400:]))
        sys.exit(1)
    return (list(csv.DictReader(io.open(f, encoding='utf-8', errors='replace'))),
            list(csv.DictReader(io.open(o, encoding='utf-8', errors='replace'))) if os.path.isfile(o) else [])


on_rows, on_listed = miner('on', True)
off_rows, off_listed = miner('off', False)
prom = [r for r in on_rows if (r['kinds_seen'] or '').startswith('promoted-objectvar:')]
print('promoted rows this run: %d across %s' % (len(prom), sorted({r['class'] for r in prom})))
if {r['class'] for r in prom} != {CLS}:
    print('FAIL - the promoted classes are not the class the file names')
    sys.exit(1)
if [r for r in off_rows if (r['kinds_seen'] or '').startswith('promoted-objectvar:')]:
    print('FAIL - the switch does not switch')
    sys.exit(1)
if len(off_listed) <= len(on_listed):
    print('FAIL - the listing did not shrink (%d -> %d)' % (len(off_listed), len(on_listed)))
    sys.exit(1)
for r in prom:
    if r['kind'] not in ('pointer', 'float', 'int', 'subobject') or not r['width'].isdigit() \
            or not r['evidence'].isdigit() or int(r['evidence']) < 2:
        print('FAIL - malformed promoted row %s' % r)
        sys.exit(1)
print('promoted offsets: %s' % sorted({r['offset'] for r in prom}))

# 2. write fields.csv: other classes byte-for-byte from HEAD, this class from the miner
head = subprocess.run(['git', 'show', 'HEAD:types/fields.csv'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
if not head:
    print('FAIL - could not read HEAD types/fields.csv')
    sys.exit(1)
COLS = list(csv.DictReader(io.StringIO(head)))[0].keys()
keep = [r for r in csv.DictReader(io.StringIO(head)) if r['class'] != CLS]
mine_same = [r for r in off_rows if r['class'] != CLS]
missing = [k for k in {(r['class'], r['offset']) for r in keep} - {(r['class'], r['offset']) for r in mine_same}]
print('committed rows for other classes the miner no longer proposes: %d %s' % (len(missing), missing[:5]))
buf = io.StringIO(newline='')
w = csv.DictWriter(buf, fieldnames=list(COLS), lineterminator='\n')
w.writeheader()
for r in keep + [r for r in on_rows if r['class'] == CLS]:
    w.writerow({k: r.get(k, '') for k in COLS})
pre = {rel: dig(os.path.join(ROOT, rel)) for rel in ART}
io.open(os.path.join(ROOT, 'types', 'fields.csv'), 'w', encoding='utf-8', newline='').write(buf.getvalue())
r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')], cwd=ROOT,
                   capture_output=True, text=True, encoding='utf-8', errors='replace')
print('gen_classes rc=%s' % r.returncode)
if r.returncode:
    print((r.stdout or '')[-600:], (r.stderr or '')[-1500:])
    sys.exit(1)
post = {rel: dig(os.path.join(ROOT, rel)) for rel in ART}
print('artefacts that moved: %s' % [rel for rel in ART if pre[rel] != post[rel]])
cls_h = io.open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace').read()
i = cls_h.find('/* class %s ' % CLS)
print('--- generated struct ---')
print(cls_h[i:i + 1400] if i >= 0 else '(class not emitted!)')
