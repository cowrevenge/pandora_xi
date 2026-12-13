"""Pass 97: the ambiguous-this rule reads `self` out of the lifted PROSE.

The decision (tools/nativeize.py:2620-2646) says: exactly one `const uint32_t X = g->ecx;` binding may be
taken as the object, PROVIDED the body does not mention `self`; and if no candidate qualifies but the body
mentions `self`, refuse with `ambiguous this pointer (<candidates>)`. Both tests are

    re.search(r'\bself\b', body)

on the RAW lifted body - comments and strings included. That is the same defect this file recorded for the
register lookup in pass 17 ("the lifted comment blocks are English prose ... so a callee that declares in_of
was handed the word `of`"), and the lifted comments talk about the object constantly:

    * The original call leaves ecx unchanged, so pass the incoming ecx as self.
    * No stack arguments are pushed. ecx is the object/self.

So a unit can be refused for ambiguity because a comment mentions `self`, or lose its one-ecx binding for the
same reason. The fix is the one already used elsewhere in this file: blank comments and line-comments before
asking, and keep the same decision otherwise. It fails closed - if `self` survives blanking, it is in the
code and the row keeps refusing exactly as today.

Prices: of the 51 live not-installed rows naming the refusal, how many stop mentioning `self` once the
comment blocks are gone, and of those, how many then have exactly one ecx binding (so they become an object
unit rather than a free function).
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
CAND_RE = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$')


def blank(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    return re.sub(r'"(?:\\.|[^"\\])*"', '""', t)


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'ambiguous this pointer' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows naming the refusal: %d' % len(rows))
    verdict = collections.Counter()
    prose_only = []
    shown = 0
    for r in rows:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            verdict['no vendor unit'] += 1
            continue
        body, _ad = NZ.split_body(open(p, encoding='utf-8', errors='replace').read())
        if body is None:
            verdict['no cow_fn body'] += 1
            continue
        raw = bool(re.search(r'\bself\b', body))
        clean = bool(re.search(r'\bself\b', blank(body)))
        cand = [CAND_RE.match(ln) for ln in body.splitlines()]
        cand = [(m.group(1), m.group(2)) for m in cand if m]
        ecx_only = [c for c in cand if c[1] == 'ecx']
        if raw and not clean:
            prose_only.append(e)
            verdict['`self` was only prose'] += 1
            if clean is False and len(ecx_only) == 1:
                verdict['   ... and exactly one ecx binding -> becomes an OBJECT unit'] += 1
            elif not cand:
                verdict['   ... and no bindings at all -> becomes a FREE function'] += 1
            else:
                verdict['   ... other shape (%d candidates)' % len(cand)] += 1
            if shown < 4:
                shown += 1
                hits = [ln.strip()[:130] for ln in body.splitlines() if re.search(r'\bself\b', ln)][:2]
                print('   sample %s: %s' % (e, hits))
        elif raw and clean:
            verdict['`self` is in the code - the refusal stands'] += 1
        else:
            verdict['no `self` at all (a different raise)'] += 1
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(prose_only))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'selfprose_97.json'), 'w'), indent=1)
    print('\nrows where the decision turns on prose: %d (unique %d) -> build/selfprose_97.json'
          % (len(prose_only), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
