r"""Pass 225: record the CRT renames this release could not make, with the named reopen condition for each.

Nothing here is asserted from memory: the script MEASURES the three claims it books.

  1. the row still publishes a CRT name (registry name is one libucrt.lib also defines), and
  2. the reason it was not renamed is true right now - either an installed caller still #includes its old header
     while the station refuses to render that caller (the withhold case), or the row itself does not render at all
     (the two rows pass 224 already named).

A BLOCKED row that nobody verified is how a blocked list becomes fiction.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.environ['PNX_CRTNAME224'] = '1'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
COLL = json.load(open(os.path.join(HERE, 'crtname224.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
layout, names, oracle = P52.ctx()


def renders(e):
    """Ask the station, with the naming rule on, whether this row can be rendered at all."""
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return False, 'no vendor lift'
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(), layout, names,
                         oracle.get(e, ''), REG)
    except Exception as ex:                                       # noqa: BLE001
        return False, 'exception %r' % ex
    if not r or not r[0]:
        return False, ((r[3] if r and len(r) > 3 else '?') or '?')
    return True, 'renders'


def installed_units():
    out = {}
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    out[m.group(1)] = os.path.join(dp, f)
    return out


UNITS = installed_units()
rows = list(csv.reader(open(P, encoding='utf-8', newline='')))
hdr, body = rows[0], [r for r in rows[1:] if r]
recorded = []

for name, entries in (COLL.get('collisions') or {}).items():
    for e in entries:
        rec = REG.get(e) or {}
        pub = rec.get('name') or ''
        if pub != name:
            print('  skip %s: the release already renamed it (%s)' % (e, pub), flush=True)
            continue
        ok, why = renders(e)
        if not ok:
            kind = 'crt-name-kept-unrenderable'
            reason = ('this row still publishes the name `%s`, which libucrt.lib also DEFINES, because the station '
                      'cannot re-render it: %s' % (name, why[:220]))
            blocker = ('the machine-register / frame-word lane for THIS row (its own callee needs register slots and '
                       'pushed words the site does not name). When it renders, release it with PNX_CRTNAME224=1.')
        else:
            # the withhold case: the row renders, so only a caller it cannot move can be the reason
            stale_caller = None
            for (c, path) in UNITS.items():
                if c == e:
                    continue
                t = open(path, encoding='utf-8', errors='replace').read()
                if re.search(r'#include\s+"[^"]*_%s\.h"' % e, t):
                    cok, cwhy = renders(c)
                    if not cok:
                        stale_caller = (c, cwhy)
                        break
            if not stale_caller:
                print('  skip %s: renders and every caller that includes it can be re-rendered - rename it' % e,
                      flush=True)
                continue
            kind = 'crt-rename-withheld'
            reason = ('the CRT-name rule (pass 224) would namespace this unit, and its own render is fine, but '
                      '%s still #includes %s_%s.h and the station REFUSES to re-render %s, so pass 203 s rule '
                      '(a rename is admissible only when every installed caller can still render) forced the '
                      'release to render this row back with PNX_CRTNAME224=0. Measured, not remembered: %s.'
                      % (stale_caller[0], name, e, stale_caller[0], stale_caller[1][:200]))
            blocker = ('guest-plumbing lane for caller %s ("vendor helper call (not modelled)"), the same named lane '
                       'that holds 10011a00 and the frozen chain. When that caller renders, release %s with '
                       'PNX_CRTNAME224=1 and its callers follow.' % (stale_caller[0], e))
        body = [r for r in body if not (r[0] == e and r[1] == kind)]
        body.append([e, kind, '%s (%s)' % (name, e), reason, blocker, 'pass 225 (2026-12-17)'])
        recorded.append((e, kind))

with open(P, 'w', encoding='utf-8', newline='') as fh:
    w = csv.writer(fh)
    w.writerow(hdr)
    w.writerows(body)
print('\nrecorded %d rows: %s' % (len(recorded), recorded))
print('notes/BLOCKED.csv now holds %d data rows' % len(body))
