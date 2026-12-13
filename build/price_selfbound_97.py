"""Pass 97 pricing, second evidence: an UNBOUND `self` is the only evidence of a missing object.

selflines_97.py showed what the 43 rows whose `self` survives blanking actually contain:

    const uint32_t self = rd32(COW_IMG(0x106218FCu));      if (self == 0u) ...
    const uint32_t self = COW_IMG(0x104e1c40u);            g->ecx = self;
    uint32_t self = g->ecx - 0x34u;                        uint32_t eax = rd32(self - 4u);

Those units DECLARE `self` as a local in their own body. The rule at nativeize.py:2643 asks only whether the
body MENTIONS `self` - and a name the body declares itself is not a missing object to marshal; it is an
ordinary local, which the rest of the generator already handles (it reads it with xi_ld32, it is not a
parameter, nothing is seeded from the Guest). The evidence that there IS an object the caller owes is a
`self` that is USED and never DECLARED.

So this prices the combined test:

    mentioned_in_code = re.search(r'\bself\b', blank(body))
    declared_locally  = re.match(r'(?:const\s+)?(?:uint32_t|CowU32|unsigned(?:\s+int)?|int)\s+self\s*=', line)
    unbound_self      = mentioned_in_code and not declared_locally

and reports, for the 51 live rows: how many become decidable (prose-only or locally declared), how many stay
refused because `self` is genuinely unbound, and what the declared lines look like.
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
DECL = re.compile(r'^\s*(?:const\s+)?(?:uint32_t|CowU32|unsigned\s+int|unsigned|int)\s+self\s*=')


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
    verdict = collections.Counter()
    ready = []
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
        b = blank(body)
        if not re.search(r'\bself\b', b):
            verdict['`self` was only prose'] += 1
            ready.append(e)
            continue
        decls = [ln for ln in b.splitlines() if DECL.match(ln)]
        if decls:
            uses = [ln.strip() for ln in b.splitlines() if re.search(r'\bself\b', ln)]
            nondecl = [u for u in uses if not DECL.match(u)]
            # the declaration must be the only place the name is introduced; anything that REASSIGNS
            # self is a different question and stays refused
            reassigned = [u for u in nondecl if re.match(r'^self\s*=', u)]
            if reassigned:
                verdict['declared but also reassigned (stays refused)'] += 1
                continue
            verdict['declares self as a LOCAL (%d use line(s)) - decidable' % len(nondecl)] += 1
            ready.append(e)
            continue
        verdict['`self` is unbound in the code - the refusal is honest'] += 1
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'selfprose_97.json'), 'w'), indent=1)
    print('\nrows the combined test admits: %d (unique %d) -> build/selfprose_97.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
