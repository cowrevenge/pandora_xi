"""Look at one LITERAL-target indirect bridge site and the callee it disagrees with.

60 live rows are refused `an indirect bridge with a LITERAL target (COW_IMG(0x..)) survived: the site disagrees
with the callee by more than the over-supply bound`. Pass 80 established that wording deliberately (a survived
literal means we MIS-READ THE PUSHES, and calling it an unnameable target would ship the mis-read). So before
any rule, I have to see the actual site: the helper, the target, the push list, and what the callee declares.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]
print('%d rows; first 3 sites in full' % len(sel))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for r in sel[:3]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    tgt = (re.search(r'COW_IMG\(0x([0-9a-fA-F]+)', r['live_why']) or [None, '?'])[1].lower()
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    print('=== %s -> target 0x%s' % (e, tgt))
    for m in re.finditer(r'cow_bridge_\w+\s*\([^;]*', txt):
        s = re.sub(r'\s+', ' ', m.group(0))
        if '0x%x' % int(tgt, 16) in s.lower() or tgt in s.lower():
            print('    SITE: %s' % s[:400])
            break
    ent = REG.get(tgt)
    if ent:
        hdr = NZ._header_index().get(ent.get('header') or '')
        decl = ''
        if hdr and os.path.exists(hdr):
            t2 = open(hdr, encoding='utf-8', errors='replace').read()
            mm = re.search(r'[\w\s\*]+\b%s\s*\([^;]*\);' % re.escape(ent['name']), t2)
            decl = re.sub(r'\s+', ' ', mm.group(0)) if mm else '(declaration not found)'
        print('    CALLEE: %s  ret=%s n_in=%s n_outs=%s n_plain=%s n_stack=%s'
              % (ent['name'], ent.get('ret'), ent.get('n_in'), ent.get('n_outs'),
                 ent.get('n_plain'), ent.get('n_stack')))
        print('    DECLARES: %s' % decl[:300])
        print('    callee_params: %s' % (NZ.callee_params(ent.get('header'), ent.get('name')),))
    else:
        print('    CALLEE 0x%s is NOT in the registry (not native)' % tgt)
    # how many words does the site push?
    m = re.search(r'\(const\s+CowU32\[\]\)\s*\{([^}]*)\}', txt)
    if m:
        print('    PUSH LIST: %s' % re.sub(r'\s+', ' ', m.group(1))[:240])
