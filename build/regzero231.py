r"""Pass 231: how many installed units call a native callee with a literal 0u where the vendor site NAMED a register?

The cell's rows all look like this, and it is checkable without the harness. The vendor lift writes the bridge with
its three register values (`cow_bridge_10028c70(g, retaddr, 1u, (const CowU32[]){ g->esi }, g->ecx, g->edx, g->eax,
0u)`), the callee's own published header DECLARES `in_eax, in_ecx, in_edx` as parameters, and our emitted call passes
`0u` in those positions. Side A therefore enters the callee with the caller's registers and side B enters it with
zeros; if one of those registers is a pointer or a target, side B calls through 0 and the harness reports
`fault ... @00000000` - which is exactly what the probe printed for 10004d40.

This asks the shipping functions for the site (nativeize.find_bridge_sites) and for the callee's declared parameter
list (nativeize.callee_params), so the answer is the station's own, not my regex. It also reports the GOLD CONTROL
first, because a signature/argument rule that moves proven gold must be measured before it is believed.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402
import judge_stubs as JS                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()
ZERO = re.compile(r'^\(?\s*(?:uint32_t|unsigned|CowU32)?\s*\)?\s*0(?:x0+)?[uU]?$')
CALLNAME = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')


def call_args(txt, name):
    """Argument lists of every call to `name` in txt (balanced parens)."""
    out = []
    for m in CALLNAME.finditer(txt):
        if m.group(1) != name:
            continue
        i = txt.index('(', m.start())
        d = 0
        for j in range(i, len(txt)):
            if txt[j] == '(':
                d += 1
            elif txt[j] == ')':
                d -= 1
                if d == 0:
                    out.append(NZ.split_args(txt[i + 1:j]))
                    break
    return out


hits = []
by_callee = collections.Counter()
skipped = collections.Counter()
ents = sorted(idx.keys())
LIMIT = int(os.environ.get('POP', '0')) or None
for n, e in enumerate(ents):
    if LIMIT and n >= LIMIT:
        break
    p = (idx.get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    vp = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted', 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        continue
    try:
        vtxt = open(vp, encoding='utf-8', errors='replace').read()
        otxt = open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    if 'cow_bridge_' not in vtxt:
        continue
    try:
        sites = list(NZ.find_bridge_sites(vtxt))
    except Exception:                                            # noqa: BLE001
        skipped['find_bridge_sites raised'] += 1
        continue
    for (tgt, values, regs, is_tail, s, ee) in sites:
        if not isinstance(tgt, int):
            skipped['computed target'] += 1
            continue
        ce = '%08x' % tgt
        ent = REG.get(ce)
        if not ent or not (idx.get(ce) or {}).get('c'):
            skipped['callee not installed'] += 1
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        if not params:
            skipped['no parameter list'] += 1
            continue
        # which declared positions are register inputs, and what did the site name for that register
        named = {}
        for reg, expr in zip(('ecx', 'edx', 'eax'), regs or []):
            named[reg] = expr
        if not named:
            skipped['site names no registers'] += 1
            continue
        lists = call_args(otxt, ent['name'])
        if not lists:
            skipped['call not emitted as a named call'] += 1
            continue
        for la in lists:
            if len(la) != len(params):
                skipped['arity differs from the header'] += 1
                continue
            bad = []
            for i, pn in enumerate(params):
                m = re.fullmatch(r'in_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
                if not m:
                    continue
                reg = m.group(1)
                site = named.get(reg)
                if site is None or not re.fullmatch(r'g->%s' % reg, site):
                    continue                     # the site did not name a register there: nothing claimed
                if ZERO.fullmatch(la[i].strip()):
                    bad.append((pn, i))
            if bad:
                hits.append((e, ce, sorted(set(b[0] for b in bad))))
                by_callee[ce] += 1

print('units calling an installed native callee with 0u where the vendor site named g-><reg> and the callee declares '
      'in_<reg>: %d rows' % len(hits))
seen = set()
uniq = []
for (e, ce, ps) in hits:
    if e not in seen:
        seen.add(e)
        uniq.append(e)
gold32 = [e for e in uniq if (st32.get(e) or {}).get('tier') == 'gold']
gold64 = [e for e in uniq if (st64.get(e) or {}).get('tier') == 'gold']
print('  GOLD CONTROL: %d of them are gold on the counted 32-bit judge, %d gold on the x64 prover'
      % (len(gold32), len(gold64)))
print('  tiers among them:', collections.Counter((st32.get(e) or {}).get('tier') or 'never' for e in uniq))
print('  distinct callees: %d; top: %s' % (len(by_callee), by_callee.most_common(8)))
for e in uniq[:12]:
    print('   e.g. %s %s' % (e, [h for h in hits if h[0] == e][0][1:]))
json.dump({'rows': sorted(uniq), 'detail': hits}, open(os.path.join(HERE, 'regzero231.json'), 'w', encoding='utf-8'))
print('skips (each site, so a row may appear in several):', dict(skipped))
print('wrote build/regzero231.json')
