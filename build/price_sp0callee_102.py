"""Can a callee's `sp0` parameter be answered by a proof the file already owns?

The machine-registers family still blocks ~200 live rows. Its largest single NAME after the arg1/arg2
positional group (which needs an adapter statement these callees do not have, so it is unreachable today) is
`sp0`: a callee that declares its frame base as a parameter, refused by

    callee parameter sp0 is neither a register slot we model nor a call argument

Two honest answers exist already, and this asks which rows can use them:

  written_first  pass 91's callee_param_written_first: the callee assigns the parameter before any read of
                 it, so the value the call carries cannot reach a branch, a store or a return - a typed zero
                 is then a statement about that text, not a guess;
  proved_unused  pass 91/100's callee_param_proved_unused: the name appears nowhere but the declaration.

Anything else stays refused and is reported as such, so the number shipped is the number PROVED rather than
the number that compiles. Read only.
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

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
DECL = re.compile(r'the callee declares ([^)]*?) and callee')
REG_SLOT = re.compile(r'^(?:in|machine|callee|entry|saved)_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')
OUT_SLOT = re.compile(r'^out_(?:eax|ecx|edx|ebx|esi|edi|ebp)$')
print('%d live rows in the machine-registers family' % len(FAM))

sp0_only = []
other_names = collections.Counter()
proofs = collections.Counter()
for r in FAM:
    why = r['live_why']
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    if not m:
        continue
    tgt = m.group(1).lower()
    dm = DECL.search(why)
    declared = sorted({x.strip() for x in (dm.group(1).split(',') if dm else []) if x.strip()})
    # the names the refusal could not place are the declared ones that are not a slot we already fill
    leftover = [n for n in declared
                if not REG_SLOT.match(n) and not OUT_SLOT.match(n) and n != 'self'
                and not n.startswith('in_') and not n.startswith('machine_')
                and not n.startswith('saved_') and not n.startswith('out_')]
    if 'sp0' not in leftover:
        for n in leftover:
            other_names[n] += 1
        continue
    if [n for n in leftover if n != 'sp0']:
        for n in leftover:
            if n != 'sp0':
                other_names['with-sp0:' + n] += 1
        continue
    ent = REG.get(tgt)
    if not isinstance(ent, dict):
        proofs['sp0-only but callee not installed'] += 1
        continue
    kind = None
    try:
        if NZ.callee_param_written_first(ent, tgt, 'sp0'):
            kind = 'written_first'
        elif NZ.callee_param_proved_unused(ent, tgt, 'sp0'):
            kind = 'proved_unused'
    except Exception as exc:                                     # noqa: BLE001
        proofs['proof raised (%s)' % type(exc).__name__] += 1
        continue
    if kind:
        proofs[kind] += 1
        sp0_only.append((r['entry'], tgt, kind))
    else:
        proofs['sp0 read for real - stays refused'] += 1

print()
print('rows whose ONLY unplacable name is sp0, by which proof answers it:')
for k, v in proofs.most_common():
    print('  %4d  %s' % (v, k))
print()
print('TOTAL shippable by an existing proof: %d' % len(sp0_only))
print()
print('the callees behind them (concentration = one model, many rows):')
cc = collections.Counter(t for _e, t, _k in sp0_only)
for k, v in cc.most_common(8):
    print('  0x%-10s %3d row(s)' % (k, v))
print()
print('what else is left over in the family (unreachable without new evidence):')
for k, v in other_names.most_common(14):
    print('  %4d  %s' % (v, k))
print()
print('two examples:')
for e, t, k in sp0_only[:2]:
    print('  row %s -> callee 0x%s by %s' % (e, t, k))
json.dump(sorted({e for e, _t, _k in sp0_only}),
          open(os.path.join(ROOT, 'build', 'sp0callee_102.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/sp0callee_102.json')
