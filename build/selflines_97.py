"""Pass 97: the 35 rows where `self` really is in the code and the refusal still says nothing.

The candidate regex (nativeize.py:2614) accepts exactly `const uint32_t X = g-><reg>;`. Print, for these
rows, every line that mentions `self` and every line that assigns from a `g-><reg>`, so the question is
answered by the text: is there a binding the regex simply cannot see (a different type spelling, an
assignment to an already-declared variable, a pointer type), or is `self` used with no binding at all?
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def blank(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'ambiguous this pointer ()' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    shapes = collections.Counter()
    shown = 0
    for r in rows:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        body, _ad = NZ.split_body(open(p, encoding='utf-8', errors='replace').read())
        if body is None:
            continue
        b = blank(body)
        if not re.search(r'\bself\b', b):
            continue
        lines = [ln.strip() for ln in b.splitlines() if re.search(r'\bself\b', ln)]
        kinds = []
        for ln in lines[:6]:
            if re.match(r'^(?:const\s+)?(?:uint32_t|CowU32|unsigned)\s+self\s*=\s*g->\w+\s*;$', ln):
                kinds.append('typed self = g->reg')
            elif re.match(r'^self\s*=\s*g->\w+\s*;$', ln):
                kinds.append('bare self = g->reg (declared elsewhere)')
            elif re.match(r'^\w[\w \t\*]*\bself\b\s*=\s*', ln):
                kinds.append('some other declaration of self')
            elif re.search(r'\bself\b\s*[.,)\]]|\bself\s*->', ln) or re.search(r'\(self\)|self\s*[,)]',
                                                                                ln):
                kinds.append('self only USED (no binding line)')
            else:
                kinds.append('other: %s' % ln[:40])
        shapes[tuple(sorted(set(kinds)))] += 1
        if shown < 6:
            shown += 1
            print('--- %s  %s' % (e, kinds[:4]))
            for ln in lines[:3]:
                print('     %s' % ln[:150])
            gassign = [ln.strip()[:110] for ln in b.splitlines()
                       if re.search(r'=\s*g\s*->\s*(ecx|eax|edx|ebx|esi|edi|ebp)\s*;', ln)][:4]
            print('     g-> bindings: %s' % (gassign or 'NONE'))
    print('\nline shapes among these rows:')
    for k, v in shapes.most_common(10):
        print('  %4d  %s' % (v, ' + '.join(k)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
