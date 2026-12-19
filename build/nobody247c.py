"""Pass 249/247 cross-check: does the shim refresh touch the rows that have a shim but NO unit?

Those 39 rows book `no_generated_body` today. Pass 247 made assemble() consult the refresh for a row whose
unit is missing (so the rule itself can decline for the real reason instead of the pass-246 code skipping
the row outright). The risk is that it then REWRITES such a shim - a shim whose callee body does not exist
cannot be aligned to a header, and a rewrite would change the failure's shape without improving it. This
probe asks the SHIPPING rule directly, on each row, and groups the answers. It writes nothing: it calls
align_shim_247 with the text on disk and reports what the rule would have returned.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import shimalign247 as SA                                           # noqa: E402
import judge_native as JN                                           # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
NOBODY = {'rows': [k for k, v in STORE.items()
                   if isinstance(v, dict) and v.get('why') == 'no_generated_body']}
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))
print('enabled(): %s' % SA.enabled(), flush=True)
rows = NOBODY if isinstance(NOBODY, list) else (NOBODY.get('rows') or NOBODY.get('entries') or [])
print('rows asked: %d' % len(rows), flush=True)
reasons = {}
fired = []
for e in rows:
    shim = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.isfile(shim):
        reasons.setdefault('no shim on disk', []).append(e)
        continue
    shim_txt = open(shim, encoding='utf-8', errors='replace').read()
    rec = REG.get(e) or {}
    name = rec.get('name') or ''
    unit = BY_ENTRY.get(e)
    if not unit:
        hdr = None
    else:
        hdr = unit[:-2] + '.h'
    if hdr and os.path.isfile(hdr):
        headertxt = open(hdr, encoding='utf-8', errors='replace').read()
    else:
        # the row has no installed unit, so ask the rule the way assemble() does: with the header it
        # would have, which for these rows means the header the registry NAMES if it exists anywhere
        hn = rec.get('header') or ''
        cand = os.path.join(ROOT, 'src', 'native', hn) if hn else ''
        headertxt = (open(cand, encoding='utf-8', errors='replace').read()
                     if cand and os.path.isfile(cand) else None)
    try:
        out = SA.align_shim_247(e, shim_txt, headertxt, name) if headertxt else (None, 'no header')
    except Exception as exc:                                        # noqa: BLE001
        reasons.setdefault('EXCEPTION %r' % exc.__class__.__name__, []).append(e)
        continue
    if isinstance(out, tuple) and out[0] is None:
        reasons.setdefault(str(out[1])[:60], []).append(e)
    elif isinstance(out, tuple):
        new = out[0]
        if new == shim_txt:
            reasons.setdefault('returned identical text', []).append(e)
        else:
            reasons.setdefault('WOULD REWRITE THE SHIM', []).append(e)
            fired.append((e, out[1] if len(out) > 1 else ''))
    else:
        reasons.setdefault('unexpected return type %s' % type(out).__name__, []).append(e)
print('\n--- what the shipping rule says about each row ---', flush=True)
for k in sorted(reasons, key=lambda x: -len(reasons[x])):
    print('%4d  %-58s e.g. %s' % (len(reasons[k]), k, reasons[k][:3]), flush=True)
print('\nrows the rule would REWRITE: %d' % len(fired), flush=True)
for e, rec2 in fired[:10]:
    print('   %s %s' % (e, str(rec2)[:120]), flush=True)
