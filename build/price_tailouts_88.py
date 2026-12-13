"""Pass 88 pricing: for tail calls that owe register outputs, can the CALLER name the value?

~220 rows refuse with one sentence: `a tail call to 0xX leaves N register output(s) for this unit to fill
(eax, edx), but the callee does not declare all of them as out_ parameters`. Pass 61 ships the case where
the callee DOES declare every owed register as out_ (nativeize.py:4187 _tail_outs); this is the residue.

A tail call is a jmp: the callee returns for us, so whatever we must leave in eax/edx is whatever is there
after the callee's ret. If the callee does not declare out_edx, the only honest source for that value is the
CALLER's own - and this file already owns that argument (pass 85's machine-input hook: the caller neither
declares nor assigns the register, so the value at the call is the value it arrived with). So ask, per row,
using the SHIPPING predicates:

  nameable   every owed register the callee does not declare is either (a) a local the caller declares or
             assigns, or (b) a name the machine-input hook can register for it
  partial    some are nameable and some are not - no rule may ship these (a half-known tail is worse than a
             refused one, because it returns a plausible wrong number instead of a vendor lift)
  none       nothing to name

Only `nameable` is a population worth a patch.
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
import nativeize as NZ                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'reask_88.json')
SENT = re.compile(r'a tail call to (0x[0-9a-f]+) leaves (\d+) register output\(s\) for this unit to fill '
                  r'\(([^)]*)\)')
REGS = ('eax', 'ebx', 'ecx', 'edx', 'esi', 'edi', 'ebp')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'leaves' in (r.get('why') or '') and 'register output' in (r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    print('rows in the class (installed excluded): %d' % len(rows))
    stats = collections.Counter()
    owed = collections.Counter()
    callees = collections.Counter()
    keep = []
    for r in rows:
        w = r['why']
        others = [s for s in w.split(';') if s.strip()
                  and not ('leaves' in s and 'register output' in s)]
        m = SENT.search(w)
        if not m:
            stats['sentence did not parse'] += 1
            continue
        tgt = m.group(1).lower().replace('0x', '').rjust(8, '0')
        want = [x.strip() for x in m.group(3).split(',') if x.strip() in REGS]
        if not want:
            stats['owed registers unparsable'] += 1
            continue
        for x in want:
            owed[x] += 1
        callees['0x' + tgt] += 1
        ent = reg.get(tgt)
        if not isinstance(ent, dict) or not ent.get('header'):
            stats['callee not in registry'] += 1
            continue
        declared_out = {p[4:] for p in (NZ.callee_params(ent.get('header'), ent.get('name')) or [])
                        if p.startswith('out_')}
        missing = [x for x in want if x not in declared_out]
        if not missing:
            stats['callee actually declares them all (why did it refuse?)'] += 1
            continue
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'].lower().rjust(8, '0'))
        if not os.path.exists(p):
            stats['no vendor unit'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        plain = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
        plain = re.sub(r'//[^\n]*', ' ', plain)
        named = []
        for rg in missing:
            owns = rg in NZ.body_declared_names(plain) or re.search(
                r'(?<![\w.])%s\s*=' % re.escape(rg), plain)
            hook = any((cand in plain) for cand in ('in_' + rg, 'machine_' + rg)) or owns
            if hook:
                named.append(rg)
        if len(named) == len(missing):
            stats['NAMEABLE (every owed register the caller can name)'] += 1
            if not others:
                stats['  ...and that is the ONLY cause'] += 1
                keep.append(r['entry'].lower().rjust(8, '0'))
        elif named:
            stats['PARTIAL (no rule may ship these)'] += 1
        else:
            stats['NONE nameable'] += 1
    print('\noutcome per row:')
    for k, v in stats.most_common():
        print('  %5d  %s' % (v, k))
    print('\nowed registers: %s' % owed.most_common())
    print('top tail-call targets: %s' % callees.most_common(8))
    keep = sorted(set(keep))
    json.dump(keep, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('\nwrote %d row(s) -> %s' % (len(keep), os.path.relpath(OUT, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
