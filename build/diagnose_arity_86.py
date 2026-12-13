"""Pass 86 diagnosis: for cow_thiscall under-supply rows, what is actually missing?

183 rows say `callee 0xX declares N input(s), the call site supplies N (cow_thiscall)`. Before a rule I
need per-row facts, not a theory: what the callee DECLARES (its parameter names, and the registry's own
self / n_plain / n_stack split), how many words the site carries, and what the missing positions are made
of. That last one decides everything:

  - if the missing names are arg_0xN and the site really did push those words, WE mis-read the pushes and
    the fix is reading, not inventing (the same argument pass 52 makes for the over-supply direction);
  - if they are register inputs, that is the pass-85 hook, not this class;
  - if they are stack words the caller never pushed, no rule may invent them - the callee would read our
    frame, which is how a row comes back blocks=0/N clean=0 and the unit is worse than the vendor lift.

Read-only. Prints a per-row card for the first N rows and a summary.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
SENT = re.compile(r'callee (0x[0-9a-f]+) declares (\d+) input\(s\), the call site supplies (\d+) '
                  r'\(cow_thiscall\)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if SENT.search(r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    print('rows with the cow_thiscall under-supply sentence: %d' % len(rows))
    kinds = collections.Counter()
    cards = int(os.environ.get('CARDS', '6'))
    shown = 0
    for r in rows:
        m = SENT.search(r['why'])
        tgt = m.group(1).lower().replace('0x', '').rjust(8, '0')
        declared, supplied = int(m.group(2)), int(m.group(3))
        ent = reg.get(tgt) or {}
        hdr = ent.get('header') or ''
        names = None
        hp = os.path.join(ROOT, 'src', 'native')
        for root, _d, files in os.walk(hp):
            if hdr in files:
                names = NZ.callee_params(hdr, ent.get('name'))
                break
        if not names:
            kinds['callee parameter list not readable (header missing or unparsable)'] += 1
            continue
        missing = declared - supplied
        tail = names[supplied:] if missing > 0 else []
        shape = []
        for nm in tail:
            if re.fullmatch(r'arg_0x[0-9a-f]+', nm):
                shape.append('arg')
            elif re.match(r'(in|machine|out)_', nm):
                shape.append('reg')
            elif nm.startswith('pnx_'):
                shape.append('x87')
            elif nm.startswith('saved_'):
                shape.append('saved')
            else:
                shape.append('other')
        kinds['missing %d: %s' % (missing, '+'.join(sorted(set(shape))) or 'none')] += 1
        if shown < cards:
            shown += 1
            p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'].lower().rjust(8, '0'))
            txt = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
            pushes = len(re.findall(r'\bpush\b', txt))
            print('  row %s -> callee %s %s declared=%d supplied=%d self=%s n_plain=%s n_stack=%s '
                  'vendor_pushes=%d' % (r['entry'], tgt, ent.get('name'), declared, supplied,
                                        ent.get('self'), ent.get('n_plain'), ent.get('n_stack'), pushes))
            print('     params : %s' % ', '.join(names[:14]))
            print('     missing: %s' % (', '.join(tail[:8]) or '-'))
    print('\nsummary of what is missing:')
    for k, v in kinds.most_common(10):
        print('  %5d  %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
