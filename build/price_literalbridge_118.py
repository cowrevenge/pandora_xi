"""Price the 33-row class `an indirect bridge with a LITERAL target (COW_IMG(0xX)) survived: the site disagrees
with the callee by more than the over-supply bound`.

Pass 112 solved the sibling problem for a bridge whose target was resolvable: when the site pushes more words
than the callee declares, `bridge_surplus_ceiling` (read from the callees OWN declaration) proves which pushed
words the callee could possibly read, so the surplus is dropped with a hazard instead of refused by a cap. This
class is the SAME disagreement one station earlier: the target is a literal that the census says the site
disagrees with, so the bridge was left as an indirect call through the constant and the guest plumbing stayed.

Ask, per row: is the callee installed with a readable header, does `bridge_surplus_ceiling` answer at all (it
fails closed on a mixed plain/arg_0xN parameter list), and does the disagreement resolve to a legal cut? Those
are the same three tests pass 112 already passed its class with - so the question is whether this residue is the
same mechanism or something else, and the answer must come from the numbers, not from the sentence.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]
print('live rows in the class: %d' % len(sel))

tally = collections.Counter()
admit, refuse = [], []
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'LITERAL target \(COW_IMG\(0x([0-9a-fA-F]+)u\)\)', w)
    if not m:
        m = re.search(r'COW_IMG\(0x([0-9a-fA-F]+)u\)', w)
    tgt = m.group(1).lower() if m else None
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        tally['callee not installed (no declaration to ask)'] += 1
        refuse.append(e)
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        tally['no header to read'] += 1
        refuse.append(e)
        continue
    ceiling, why = NZ.bridge_surplus_ceiling(decl)
    if ceiling is None:
        tally['ceiling fails closed: %s' % (why or '')[:60]] += 1
        refuse.append(e)
        continue
    pushed = None
    mp = re.search(r'the bridge hands (\d+)', w)
    md = re.search(r'declares (\d+)', w)
    tally['ceiling=%d (declares %s, site %s)'
          % (min(ceiling, 12), md.group(1) if md else '?', mp.group(1) if mp else '?')] += 1
    admit.append(e)
    if len(detail) < 10:
        detail.append((e, tgt, ceiling, decl[:10], (why or '')[:60]))

print()
for k, v in tally.most_common(12):
    print('%4d  %s' % (v, k))
print('\nrows where the callees declaration answers: %d ; rows still closed: %d' % (len(admit), len(refuse)))
print('\n=== samples ===')
for e, tgt, ceiling, decl, why in detail:
    print('  %s -> 0x%s ceiling=%d  declares %s' % (e, tgt, ceiling, decl))
json.dump({'admit': admit, 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'literalbridge_118_price.json'), 'w'), indent=1)
print('\nwrote build/literalbridge_118_price.json')
