"""Pass 97 pricing: the 42-row `ambiguous this pointer ()` class, on the one detail it never told us.

The rule (tools/nativeize.py:2608-2646) decides who the object is:
  - a candidate `const uint32_t X = g-><reg>;` named `self`, or
  - a real C parameter named `self` (pass 55's fix for the 503-row shape), or
  - exactly one ecx binding, provided the body does not mention `self`,
  - otherwise: if the body mentions `self` at all -> refuse `ambiguous this pointer (<candidates>)`,
    and if nothing mentions it -> no object at all, a free function (a shape the file already ships).

The census says 42 not-installed rows refuse with an EMPTY candidate list, `ambiguous this pointer ()`,
which means there is no register binding to argue about: the ONLY thing making the rule refuse is that
`re.search(r'\bself\b', body)` matched. But `body` here is the RAW lifted text, comments and strings
included - and the lifted comment blocks are English prose, which is exactly the trap this file recorded
for the register lookup in pass 17 ("the lifted comment blocks are English prose ... so a callee that
declares in_of was handed the word of"). If `self` survives blanking, the refusal is real; if it does not,
the unit is a free function and the row can ship.

This prices that split, using the module's own split_body and the same blanking the shipping code uses
elsewhere. No writes.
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
    t = re.sub(r'//[^\n]*', ' ', t)
    t = re.sub(r'"(?:\\.|[^"\\])*"', '""', t)
    return t


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'ambiguous this pointer' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows naming the ambiguous-this refusal: %d' % len(rows))
    verdict = collections.Counter()
    ready = []
    shown = 0
    for r in rows:
        w = r['live_why']
        m = re.search(r'ambiguous this pointer \((.*?)\)', w)
        detail = (m.group(1) if m else '')
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            verdict['no vendor unit'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, _adapter = NZ.split_body(txt)
        if body is None:
            verdict['no cow_fn body'] += 1
            continue
        has_raw = bool(re.search(r'\bself\b', body))
        has_blank = bool(re.search(r'\bself\b', blank(body)))
        if detail:
            verdict['names candidates (%s) - a real ambiguity to reason about' % detail[:28]] += 1
            continue
        if not has_raw:
            verdict['empty detail but the body does not say self either (a different raise)'] += 1
            continue
        if not has_blank:
            verdict['FREE FUNCTION: self survives only in comments or a string'] += 1
            ready.append(e)
            if shown < 2:
                shown += 1
                hits = [ln.strip()[:150] for ln in body.splitlines() if re.search(r'\bself\b', ln)][:2]
                print('   sample %s: %s' % (e, hits))
        else:
            verdict['self is really in the code - the refusal stands'] += 1
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'selfword_97.json'), 'w'), indent=1)
    print('\nrows admissible as free functions (self only in prose): %d (unique %d) -> '
          'build/selfword_97.json' % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
