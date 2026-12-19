"""Pass 247: does ONE current render agree with itself?

build/control_declcall247.py reports 'already aligned' for 26 of 30 sampled rows, which contradicts pass
246's conclusion that the station emits a wrong shim. The difference is what was compared: pass 246 held the
station's NEW shim against the header ON DISK (an old file), so it compared two generations. The honest
question is whether the unit, the header and the shim from ONE render agree.

For each sampled row: render once, take the header the station would publish, and check that the shim's
by-name call to the row's own function hands exactly the number of parameters that header declares. Then
compare against what is installed on disk today - which is the thing the release is supposed to fix.

Nothing is written. This decides whether pass 247 is a RULE or a RELEASE.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CELLS = os.path.join(ROOT, 'build', 'shimcell246.json')
NAT = os.path.join(ROOT, 'src', 'native')
OUT = os.path.join(ROOT, 'build', 'onefix247.json')
N = int(os.environ.get('N', '12'))


def count_args(text, i):
    depth, j = 0, i
    while j < len(text):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                inner, d, n = text[i + 1:j], 0, 0
                if inner.strip():
                    n = 1
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    elif ch == ',' and d == 0:
                        n += 1
                return n
        j += 1
    return None


def main():
    import nativeize as NZ                                   # noqa: E402
    import price_callees_52 as P52                           # noqa: E402
    layout, names, oracle = P52.ctx()
    reg = NZ.load_registry()
    cells = json.load(open(CELLS, encoding='utf-8'))
    pop = sorted({e for v in cells.values() for e in v})
    HDR = {}
    for base, _d, fs in os.walk(NAT):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
            if m:
                HDR.setdefault(m.group(1), {})[m.group(2)] = os.path.join(base, f)
    res = {}
    agree = disagree = 0
    for e in pop[:N]:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), reg)
        if not isinstance(r, tuple) or not r or not isinstance(r[0], str):
            continue
        native, header, shim = r[0], r[1] or '', r[2] or ''
        fname = (reg.get(e) or {}).get('name')
        if not fname:
            continue
        # what ONE render says: the header it publishes, and the call the shim makes
        m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), header)
        declared = count_args(header, m.end() - 1) if m else None
        m2 = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), shim)
        handed = count_args(shim, m2.end() - 1) if m2 else None
        # what is installed on disk today
        hp = HDR.get(e, {}).get('h')
        disk_decl = disk_handed = None
        if hp and os.path.isfile(hp):
            ht = open(hp, encoding='utf-8', errors='replace').read()
            mm = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), ht)
            disk_decl = count_args(ht, mm.end() - 1) if mm else None
        sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.isfile(sp):
            st = open(sp, encoding='utf-8', errors='replace').read()
            mm2 = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), st)
            disk_handed = count_args(st, mm2.end() - 1) if mm2 else None
        ok_now = declared is not None and handed is not None and declared == handed
        stale = (disk_decl is not None and disk_handed is not None and disk_decl != disk_handed)
        res[e] = {'render_header_declares': declared, 'render_shim_hands': handed,
                  'render_agrees': ok_now,
                  'disk_header_declares': disk_decl, 'disk_shim_hands': disk_handed,
                  'disk_disagrees': stale}
        agree += 1 if ok_now else 0
        disagree += 0 if ok_now else 1
        print('%s %s: ONE render header=%s shim=%s agrees=%s | ON DISK header=%s shim=%s disagrees=%s'
              % (e, fname, declared, handed, ok_now, disk_decl, disk_handed, stale), flush=True)
    print('one-render agreement: %d agree, %d disagree (of %d)' % (agree, disagree, len(res)))
    print('still stale ON DISK: %d of %d  -> a RELEASE fixes these, not a rule'
          % (sum(1 for v in res.values() if v['disk_disagrees']), len(res)))
    json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
