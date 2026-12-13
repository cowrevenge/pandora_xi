"""Pass 92 pricing: the 110-row `cow_tailcall ... supplies N` family, on the RIGHT evidence.

The written-before-read proof (pass 91) covers only 9 of them. The residue is a different fact, and it is
one this file already knows how to read: a tail call is a `jmp`, esp was never touched, so the words at
[sp0+N] at the callee's entry are STILL the words this unit's own caller pushed. Pass 78 used exactly that
for a bridge (`xi_ld32(pnx_sp0 + N)`), and it keyed on the NAME (`arg_0xN`). The live sentences say the
positions are named `arg1`, `arg2`, `param_1`, `param_2` instead - the callee's own names - so the name
route misses them even though the callee's adapter states where they come from:

    const uint32_t param = rd32(sp0 + 4u);        <- a word the caller PUSHED, not an object

which is what `callee_param_sources` (nativeize.py:1101) already returns, with `_sourced_from_stack` as the
test. So the question this prices, per row:

  are EVERY deficit positions either (a) an `arg_0xN` name, (b) a name the callee's own adapter assigns
  from `sp0 + N`, or (c) a parameter the callee writes before reading (pass 91's proof)?
  Anything else is a value the site genuinely owes and the refusal stays.

Also prints the two wiring facts the rule would need: the direct call path passes `pushed=list(explicit)`
(empty for a tail call) but never `tail_frame`, so today an `arg_0xN` position on a tail call dies at 'no
pushed word behind it' even though the frame route exists.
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
CLAUSE = re.compile(r'callee 0x([0-9a-f]{4,8}) declares (\d+) positional input\(s\), the (\w+) '
                    r'call supplies (\d+)')
SP_READ = re.compile(r'rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*(?:const\s+)?sp0\s*\+\s*'
                     r'(0x[0-9a-f]+|\d+)u?\s*(?:\+\s*(0x[0-9a-f]+|\d+)u?\s*\)?|\))')


def frame_offset(entry, name):
    """From the callee's OWN adapter: is `name` a read of [sp0 + N]?"""
    src = NZ.callee_param_sources(entry)
    rhs = src.get(name)
    if not rhs:
        return None
    if not NZ._sourced_from_stack(rhs):
        return None
    m = SP_READ.search(rhs)
    if not m:
        return None
    a = int(m.group(1), 16) if m.group(1).lower().startswith('0x') else int(m.group(1))
    b = m.group(2)
    b = (int(b, 16) if b.lower().startswith('0x') else int(b)) if b else 0
    return a + b


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'positional input(s), the' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows in the family: %d' % len(rows))
    verdict = collections.Counter()
    ready = []
    sample_shown = 0
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            verdict['clause shape not recognised'] += 1
            continue
        cal, helper, supplied = m.group(1), m.group(3), int(m.group(4))
        ent = reg.get(cal)
        if not ent:
            verdict['callee not in the registry'] += 1
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        if params is None:
            verdict['callee header unreadable'] += 1
            continue
        plain = [p for p in params if not (p.startswith(('in_', 'machine_', 'out_'))
                                           or p == 'pnx_entry')]
        deficit = plain[supplied:] if supplied < len(plain) else []
        if not deficit:
            verdict['no plain deficit (the counter is the problem, not the header)'] += 1
            continue
        how = []
        bad = []
        for p in deficit:
            if re.fullmatch(r'arg_0x[0-9a-f]+', p):
                how.append('%s=name' % p)
                continue
            off = frame_offset(cal, p)
            if off is not None:
                how.append('%s=[sp0+0x%x]' % (p, off))
                continue
            if NZ.callee_param_written_first(ent, cal, p):
                how.append('%s=dead' % p)
                continue
            bad.append(p)
        if bad:
            verdict['still owes %d real value(s): %s' % (len(bad), ' '.join(sorted(set(bad))[:2]))[:110]
                    ] += 1
        else:
            verdict['RELEASABLE: every deficit position named by the frame or the callee text'] += 1
            ready.append(r['entry'].lower().rjust(8, '0'))
            if sample_shown < 3:
                sample_shown += 1
                print('   sample %s -> callee 0x%s %s: %s' % (r['entry'], cal, ent.get('name'),
                                                              ', '.join(how)))
    for k, v in verdict.most_common(12):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'tailpos_92.json'), 'w'), indent=1)
    print('\nRELEASABLE on this evidence: %d rows (unique %d) -> build/tailpos_92.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
