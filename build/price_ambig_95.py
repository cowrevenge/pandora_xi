"""Pass 95 pricing: `ambiguous this pointer ()` - 42 live rows.

The refusal (find it by grep in tools/nativeize.py) fires when a unit reads a register the generator would
have to call `self` and more than one candidate claims the slot, so it declines to pick. The parenthesised
detail is EMPTY in every row (`ambiguous this pointer ()`), which is the same defect pass 85 found for the
register hook: a refusal with no cause recorded is a defect on its own, and it also means the census cannot
group these rows by cause at all.

So this prices three things, and the third is the one that decides whether a rule exists:
  1. where the refusal is raised, and what the sentence drops;
  2. per row, what the unit actually does with the candidate registers (how many, and whether exactly one of
     them is DEREFERENCED - a register only ever used as a value is not an object);
  3. whether a SINGLE candidate survives a dereference test, which is the evidence the file itself uses
     elsewhere (`xi_ld*(x + N)` means x is a pointer). If exactly one survives, naming it `self` is a
     reading of the unit, not a choice between two.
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
REGS = ('ecx', 'edx', 'eax', 'ebx', 'esi', 'edi', 'ebp')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'ambiguous this pointer' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows naming `ambiguous this pointer`: %d' % len(rows))
    detail = collections.Counter()
    verdict = collections.Counter()
    ready = []
    for r in rows:
        w = r['live_why']
        m = re.search(r'ambiguous this pointer \((.*?)\)', w)
        detail[(m.group(1) if m else 'NO PARENTHESED DETAIL')[:70]] += 1
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            verdict['no vendor unit'] += 1
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        t = re.sub(r'//[^\n]*', ' ', t)
        # which registers are DEREFERENCED (read or written through) in the body?
        deref = [g for g in REGS
                 if re.search(r'(?:rd\d+|wr\d+|rdf\d+|wrf\d+)\(\s*\(?[^;{]*?\b%s\b' % g, t)
                 or re.search(r'\b%s\b\s*(?:\+|-)\s*(?:0x[0-9a-f]+|\d+)' % g, t)]
        if len(deref) == 1:
            verdict['exactly ONE register is dereferenced -> %s' % deref[0]] += 1
            ready.append(e)
        elif len(deref) == 0:
            verdict['none dereferenced (the object is read some other way)'] += 1
        else:
            verdict['still ambiguous: %s' % ','.join(deref)[:60]] += 1
    print('\nwhat the refusal records as the cause:')
    for k, v in detail.most_common(6):
        print('  %5d  %s' % (v, k))
    print('\nthe single-candidate test:')
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'amibig_95.json'), 'w'), indent=1)
    print('\nrows with exactly one dereferenced candidate: %d (unique %d) -> build/amibig_95.json'
          % (len(ready), len(uniq)))
    # where is the refusal raised?
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
    for i, ln in enumerate(src.splitlines(), 1):
        if 'ambiguous this pointer' in ln:
            print('raised at nativeize.py:%d: %s' % (i, ln.strip()[:150]))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
