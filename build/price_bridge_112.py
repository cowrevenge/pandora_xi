"""Price the pass-112 bridge rule before writing it.

The stated rule: a bridge with a LITERAL target may drop pushed words the callee provably never names. The proof
is the callee's own declared parameter list - this generator spells a callee stack argument `arg_0xN` and the
argument filler resolves it to pushed[N/4 - 1] (vendor layout/cow_call.h: the LAST one pushed in the assembly
is the FIRST argument). So if the callee names no position beyond the k-th, the words from k on cannot be read
by it, and that is a reading of the callee rather than a trim I invented - which is what would let it pass the
bound pass 52 puts on an unproven surplus (OVERSUPPLY_MAX=8).

This uses the SHIPPING authorities (callee_params, the registry, find_bridge_sites) and reports, per row: the
callee, the pushed count, what the callee declares, the ceiling that proof implies, and whether the case is
admissible or must fail closed. Nothing is written to src/.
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


def ceiling_from_declaration(hdr):
    """(ceiling, why_not) from a callee's declared parameter names, or (None, reason) to fail closed."""
    if hdr is None:
        return None, 'no header (we cannot read what it declares)'
    plain = [p for p in hdr
             if not (p.startswith(('in_', 'machine_', 'out_')) or p == 'pnx_entry' or p == 'self')]
    arg_positions = []
    n_plain = 0
    for p in plain:
        m = re.fullmatch(r'arg_0x([0-9a-fA-F]+)', p)
        if m:
            off = int(m.group(1), 16)
            if off % 4 or off < 4:
                return None, 'arg_0x%s is not a stack word position' % m.group(1)
            arg_positions.append(off // 4)
        else:
            n_plain += 1
    if n_plain and arg_positions:
        return None, ('mixes %d plain parameter(s) with arg_0xN positions (%s), so which pushed word each '
                      'parameter reads is ambiguous' % (n_plain, ', '.join(
                          'arg_0x%x' % (4 * k) for k in arg_positions)))
    return max([n_plain] + arg_positions or [0]), ''


rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]
print('%d live rows in the class' % len(sel))
VERDICT = collections.Counter()
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        VERDICT['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    sites = list(NZ.find_bridge_sites(txt))
    if not sites:
        VERDICT['no bridge site found by the shipping finder'] += 1
        continue
    tgt, values, regs, is_tail, s, ee = sites[0]
    if tgt in (None, 0):
        VERDICT['target not literal'] += 1
        continue
    ent = REG.get('%08x' % tgt) if isinstance(REG, dict) else None
    if not ent:
        VERDICT['callee not installed (cannot read a declaration)'] += 1
        continue
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    ceil, why = ceiling_from_declaration(hdr)
    n_push = len(values or [])
    if ceil is None:
        VERDICT['fail closed: ' + why[:60]] += 1
    elif ceil >= n_push:
        VERDICT['callee names as many or more than the site carries (under-supply, not ours)'] += 1
    else:
        VERDICT['ADMISSIBLE (proof covers the surplus)'] += 1
    detail.append({'entry': e, 'callee': '%08x' % tgt, 'name': ent.get('name'), 'pushed': n_push,
                   'declared': hdr, 'ceiling': ceil, 'why': why,
                   'regs': [x.strip()[:20] for x in (regs or [])]})
print()
print('== verdicts ==')
for k, v in VERDICT.most_common(12):
    print('%4d  %s' % (v, k))
print()
print('== first 6 in detail ==')
for d in detail[:6]:
    print('  %s -> 0x%s (%s) pushed=%d ceiling=%s declared=%s'
          % (d['entry'], d['callee'], d['name'], d['pushed'], d['ceiling'],
             (d['declared'] or [])[:6]))
    if d['why']:
        print('        why: %s' % d['why'][:120])
json.dump(detail, open(os.path.join(ROOT, 'build', 'bridge_price_112.json'), 'w', encoding='utf-8'),
          indent=1)
print('wrote build/bridge_price_112.json')
