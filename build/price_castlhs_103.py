"""How many units does the pointer crossing mangle into a non-assignable target or a broken declarator?

Diagnosis (build/diagnose_gatefail_103.py): three of the seven rows that fail the release gate for the third
harvest running die in the same way.

  100091b0     (uint32_t)(uintptr_t)self->field_0x830 = (uint32_t)(0x20u);      error: expression is not assignable
  1023db40     const unsigned char *(uint32_t)(uintptr_t)(esp_after_pushes) =   error: a parameter list without types
  10314d45     same shape

In every case a cast that belongs on a VALUE was written onto the LEFT of an assignment, or onto the NAME of
a declaration. The int/pointer crossing in this file is meant to fire at the point where an integer becomes a
pointer (or the reverse) in an EXPRESSION; a declarator and an assignment target are not expressions.

This measures the population honestly across the not-installed universe, so the rule is written for a counted
class and not for three anecdotes. Two patterns, both read on the emitted text with comments and strings
stripped (the same view the classifier uses):

  lhs_cast     a statement that begins with `(uint32_t)(uintptr_t)` and then has ` = ` - not assignable
  declarator   `const unsigned char *(` or `<type> *(uint32_t)` - a cast where the name should be

Read only. Writes build/castlhs_103.json.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LHS = re.compile(r'(?m)^\s*\(\s*uint32_t\s*\)\s*\(\s*uintptr_t\s*\)[^;=]*=')
DECL = re.compile(r'(?:const\s+)?(?:unsigned char|uint8_t|uint32_t|int32_t|float|double)\s*\*\s*\(\s*uint32_t\s*\)')


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    inst = installed()
    rows = []
    for fn in sorted(os.listdir(NZ.LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if m and m.group(1) not in inst:
            rows.append(m.group(1))
    print('%d not-installed rows; asking (budget-limited)' % len(rows))
    budget = int(os.environ.get('PBUDGET', '900'))
    hits = {'lhs_cast': [], 'declarator': [], 'both': []}
    clean = 0
    emitted = 0
    t0 = time.time()
    for i, e in enumerate(rows):
        if i >= budget or time.time() - t0 > budget * 0.6:
            break
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        try:
            r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                             layout, names, oracle.get(e, ''), REG)
        except Exception:                                        # noqa: BLE001
            continue
        if not r or not r[0]:
            continue
        emitted += 1
        native = r[0]
        code = re.sub(r'/\*.*?\*/', ' ', native, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        code = '\n'.join(l for l in code.splitlines() if not l.strip().startswith('*'))
        a = bool(LHS.search(code))
        b = bool(DECL.search(code))
        if a and b:
            hits['both'].append(e)
        elif a:
            hits['lhs_cast'].append(e)
        elif b:
            hits['declarator'].append(e)
        else:
            clean += 1
        if (i + 1) % 150 == 0:
            print('  %d asked, %d emitted, lhs %d decl %d both %d, %.0fs'
                  % (i + 1, emitted, len(hits['lhs_cast']), len(hits['declarator']),
                     len(hits['both']), time.time() - t0))
    total = len(hits['lhs_cast']) + len(hits['declarator']) + len(hits['both'])
    print()
    print('asked %d of %d; %d emitted a unit' % (min(len(rows), budget), len(rows), emitted))
    for k in ('lhs_cast', 'declarator', 'both'):
        print('  %-12s %d' % (k, len(hits[k])))
    print('  %-12s %d   (rows with neither shape)' % ('clean', clean))
    print('TOTAL with a mangled cast: %d' % total)
    allr = sorted(set(hits['lhs_cast'] + hits['declarator'] + hits['both']))
    json.dump(allr, open(os.path.join(ROOT, 'build', 'castlhs_103.json'), 'w', encoding='utf-8'), indent=1)
    print('wrote build/castlhs_103.json (%d rows)' % len(allr))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
