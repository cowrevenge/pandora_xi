"""Pass 32: price the arity class before touching it - what does the callee declare, and what is missing?

build/only_clause_30.py says 'callee 0xX declares N input(s), the call site supplies N (cow_HELPERS)' is the
sole blocker for 166 census rows, which makes it the largest class this tree can fix with one rule (the
bigger families are dependencies, not clause defects). The generator has already admitted four groups of
declared-but-not-positional parameters in earlier passes - the register outputs, the object, the register
inputs, and a block-entry units pnx_entry - so the question is NOT "why do we refuse" but "which of the
declared positions is still unaccounted for, and what does the evidence say it should be given".

This reads the refusal text and the CALLEES OWN header (the declared parameter names are the evidence, which
is the rule the tree already follows for the four admitted groups) and reports, per (helper, declared,
supplied) shape:
  how many rows it is the SOLE blocker of
  the callee's declared parameter names, split into the four admitted kinds and what is left over
  whether the leftover is a thing we could name from the call site (a local, a register, a constant)
It also flags the cases where the count arithmetic itself is the bug: if the leftover is empty but we still
refused, the counters disagree with the header, which is a different and cheaper fix than a new capability.

Nothing is written. The point is to know whether 166 rows is one rule, several rules, or a report.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
OUT = os.path.join(ROOT, 'build', 'arity_32.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
ARITY = re.compile(r'callee 0x([0-9a-f]+) declares (\d+) positional input\(s\), the (\w+) call site '
                   r'supplies (\d+)')
ARITY2 = re.compile(r'callee 0x([0-9a-f]+) declares (\d+) input\(s\), the call site supplies (\d+)')


def declared_params(ent):
    """The callees own declared parameter names, from its header (the evidence the tree already trusts)."""
    if not ent or not ent.get('header'):
        return None
    p = os.path.join(NATIVE, 'include', ent['header'])
    if not os.path.exists(p):
        for dp, _d, fs in os.walk(NATIVE):
            if ent['header'] in fs:
                p = os.path.join(dp, ent['header'])
                break
        else:
            return None
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(ent.get('name') or 'x'), t)
    if not m:
        return None
    return [x.strip() for x in m.group(1).split(',') if x.strip()]


def classify(names):
    """Split declared parameters into the four groups the generator already admits, plus the leftover."""
    groups = {'in': [], 'out': [], 'entry': [], 'self': [], 'plain': []}
    for n in names:
        base = re.sub(r'.*[\s\*]', '', n).strip()
        if base == 'pnx_entry' or base.startswith('pnx_entry'):
            groups['entry'].append(base)
        elif base.startswith('in_'):
            groups['in'].append(base)
        elif base.startswith('out_'):
            groups['out'].append(base)
        elif base in ('self', 'this'):
            groups['self'].append(base)
        else:
            groups['plain'].append(base)
    return groups


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    shapes = collections.Counter()
    detail = collections.defaultdict(lambda: {'rows': 0, 'examples': [], 'leftover': collections.Counter(),
                                              'helpers': collections.Counter(), 'kinds': collections.Counter()})
    solo = 0
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        m = ARITY.findall(parts[0]) or ARITY2.findall(parts[0])
        if not m:
            continue
        solo += 1
        tup = m[0]
        # The two refusals are DIFFERENT classes and the first version of this probe conflated them (it
        # stamped helper='call_regs' on both, because ARITY2 has no helper group at all). 'declares N
        # POSITIONAL input(s), the <helper> call supplies M' is the register-pool gate: the callee wants
        # more positional inputs than the stack carried and there were not enough register values to hand.
        # 'declares N input(s), the call site supplies M (helper)' is the later arithmetic check. A rule
        # aimed at one does not clear the other, so they are counted apart.
        which = 'positional-pool' if ARITY.findall(parts[0]) else 'final-arithmetic'
        tgt = tup[0][-8:].lstrip('0') or '0'
        declared, supplied = int(tup[1]), int(tup[-1])
        helper = tup[2] if len(tup) == 4 else ('cow_call_regs' if which == 'final-arithmetic' else '?')
        ent = reg.get('%08x' % int(tgt, 16))
        names = declared_params(ent)
        key = (helper, which, declared, supplied, 'header' if names else 'NO HEADER')
        shapes[key] += 1
        d = detail[key]
        d['rows'] += 1
        if len(d['examples']) < 5:
            d['examples'].append('%s -> callee 0x%s' % (r['entry'], tgt))
        d['helpers'][helper] += 1
        if names:
            g = classify(names)
            d['kinds'][','.join('%s=%d' % (k, len(v)) for k, v in sorted(g.items()) if v)] += 1
            for x in g['plain']:
                d['leftover'][x] += 1
    print('rows whose ONLY blocker is an arity mismatch: %d' % solo)
    by_class = collections.Counter()
    for (helper, which, declared, supplied, hk), n in shapes.items():
        by_class[which] += n
    print('   by refusal: %s' % dict(by_class))
    print('\nshape (helper, refusal, declared, supplied, do we have the callee header), richest first:')
    for (helper, which, declared, supplied, hk), n in shapes.most_common(16):
        d = detail[(helper, which, declared, supplied, hk)]
        print('   %5d rows  %-16s %-17s declares %-3d supplies %-3d  %s'
              % (n, helper, which, declared, supplied, hk))
        if d['kinds']:
            print('          declared kinds: %s' % ', '.join('%s x%d' % (k, v)
                                                              for k, v in d['kinds'].most_common(3)))
        if d['leftover']:
            print('          LEFTOVER plain parameters: %s' % dict(d['leftover'].most_common(6)))
        print('          e.g. %s' % '; '.join(d['examples'][:3]))
    nohead = sum(n for k, n in shapes.items() if k[4] == 'NO HEADER')
    print('\nrows whose callee has no header to read the declaration from: %d of %d'
          % (nohead, solo))
    print('=> if the leftover is empty for a shape, the counters disagree with the header (a cheaper fix '
          'than a new capability); if it is full of named locals, the call site can really supply them.')
    json.dump({'%s|%s|%d|%d|%s' % k: {'rows': v, 'examples': detail[k]['examples'],
                                      'leftover': dict(detail[k]['leftover']),
                                      'kinds': dict(detail[k]['kinds'])}
               for k, v in shapes.items()}, open(OUT, 'w'), indent=1)
    print('-> %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
