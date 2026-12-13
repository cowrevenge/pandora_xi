"""What does `not native: sp0 slot` actually mean for these 8 rows?

Pass 97's release gate withdrew eight rows whose self rule let them past the object decision, and the
classifier then said `sp0 slot`. Before writing anything I need to know WHICH line the classifier objects
to and whether it is the same shape in all eight, because two different shapes dressed in one label are
two rules. This prints, per row, the classifier hits and the source lines they name.

Read only.
"""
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

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LISTED = os.path.join(ROOT, 'notes', 'PASS97A_LISTED.csv')


def rows():
    out = []
    if os.path.exists(LISTED):
        import csv
        for r in csv.DictReader(open(LISTED, encoding='utf-8', newline='')):
            if 'sp0 slot' in (r.get('reason') or ''):
                out.append(r['entry'].lower().replace('0x', ''))
    return out


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    shapes = {}
    for e in rows():
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            print('%s: no vendor lift' % e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                               # noqa: BLE001
            print('%s: RAISED %s' % (e, str(exc)[:90]))
            continue
        if not res or not res[0]:
            print('%s: now refused: %s' % (e, (res[3] if res and len(res) > 3 else '?')[:90]))
            continue
        native = res[0]
        hits = BD.classify(native)
        print('== %s  hits=%s' % (e, hits))
        lines = native.splitlines()
        for h in hits if isinstance(hits, (list, tuple, set)) else [hits]:
            key = str(h)
            shapes.setdefault(key, []).append(e)
        # show every line that mentions the frame register, so the shape is visible
        for i, ln in enumerate(lines):
            if re.search(r'\bsp0\b|\bx?[i]?_sp0\b|pnx_sp0', ln):
                print('     %4d| %s' % (i + 1, ln.strip()[:160]))
        print('     (definition) %s' % re.search(r'(?:uint32_t|void)\s+\w+\([^)]*\)', native).group(0)[:150])
    print()
    print('== the classifier objections, grouped ==')
    for k in sorted(shapes):
        print('  %-60s %d row(s): %s' % (str(k)[:60], len(shapes[k]), ', '.join(shapes[k][:8])))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
