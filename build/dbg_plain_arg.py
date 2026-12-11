"""Why does the plain-argument rule never fire? Print what fill_reg_tail actually receives.

For a handful of rows in the residue class, wrap NZ.fill_reg_tail, transpile the unit, and show
  - the tail parameter names it was asked to fill
  - the declared type it resolved for each (so we can see whether the pointer gate is what blocks)
  - whether the name is in body_declared_names of the comment-stripped body it was given
  - the first line of that body text, so we can see whether it is the unit body at all
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

ENTRIES = sys.argv[1:] or ['10074f80', '10281700']
orig = NZ.fill_reg_tail
REPORT = []


def wrapped(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
            callee=None, callee_entry=None):
    rec = {'tail': list(tail), 'callee': callee_entry, 'callee_name': (callee or {}).get('name'),
           'header': (callee or {}).get('header'), 'ptypes': ptypes,
           'body_kind': type(body_text).__name__,
           'body_len': len(body_text) if isinstance(body_text, str) else None,
           'body_head': (body_text[:120].replace('\n', ' ')
                         if isinstance(body_text, str) else str(body_text)[:160]),
           'names': []}
    if isinstance(body_text, str):
        plain = re.sub(r'/\*.*?\*/', ' ', body_text, flags=re.S)
        plain = re.sub(r'//[^\n]*', ' ', plain)
        decl = NZ.body_declared_names(plain)
        rec['decl_sample'] = sorted(decl)[:40]
        for pn in tail:
            rec['names_raw'] = getattr(rec, 'names_raw', None)
            break
        rec['raw_has'] = {pn: (pn in body_text) for pn in tail}
        for pn in tail:
            ty = ''
            try:
                _all = NZ.callee_param_types((callee or {}).get('header'),
                                             (callee or {}).get('name')) or []
                if _all and len(_all) >= len(tail):
                    ty = _all[len(_all) - len(tail) + tail.index(pn)] or ''
            except Exception as exc:                                   # noqa: BLE001
                ty = 'ERR %s' % exc
            rec['names'].append((pn, 'declared=%s' % (pn in decl), 'ty=%s' % ty.strip()))
    REPORT.append(rec)
    return orig(tail, body_text, scratch, regvals=regvals, ptypes=ptypes, ptrnames=ptrnames,
                callee=callee, callee_entry=callee_entry)


NZ.fill_reg_tail = wrapped

LAYOUT = NZ.load_layout()
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'notes', 'native_registry.json')) else {}

for e in ENTRIES:
    path = os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e)
    if not os.path.exists(path):
        print('%s: NO LIFT' % e)
        continue
    REPORT.clear()
    text = open(path, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, text, LAYOUT, {}, '', REGISTRY)
    except Exception as exc:                                           # noqa: BLE001
        print('%s: EXCEPTION %s' % (e, exc))
        continue
    why = res[3] if res and len(res) > 3 else None
    print('== 0x%s -> %s' % (e, (why or 'NATIVE')[:300]))
    for r in REPORT:
        print('   call to %s (%s) tail=%s' % (r['callee'], r['callee_name'], r['tail']))
        print('     ptypes=%s' % (r['ptypes'],))
        print('     body_kind=%s len=%s' % (r['body_kind'], r['body_len']))
        print('     head=%s' % r['body_head'])
        for n in r['names']:
            print('       %-12s %s %s' % n)
        print('     raw_has=%s' % r.get('raw_has'))
        print('     decl=%s' % (r.get('decl_sample'),))
