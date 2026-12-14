"""PASS 171 survey, second cut: read the RECORDED reason for the 39 rows whose wrapper sentence is
"callee ... reads/writes machine registers: the callee declares ...".

nativeize.py:6530 pops _conv_reason, and conv_args records 'the callee declares <the positions it wants>' as the
reason when a position cannot be supplied. So the list ITSELF is the cause, and the question is which class of
name is unsupplied and whether the row carries a second clause that says why. This groups by that signature and
prints full text for a few, so the rule can be chosen on evidence rather than on the wrapper label.
"""
import csv
import os
import re
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'reads/writes machine registers' in (r['live_why'] or '')]


def sig(why):
    names = []
    for m in re.finditer(r'the callee declares ([^)]*)\)', why):
        names += [p.strip() for p in m.group(1).split(',') if p.strip()]
    fam = set()
    for n in set(names):
        if n.startswith('arg_0x'):
            fam.add('arg_0xN')
        elif re.fullmatch(r'arg\d+', n):
            fam.add('argN')
        elif n.startswith('in_'):
            fam.add('in_reg')
        elif n.startswith('machine_'):
            fam.add('machine_reg')
        elif n.startswith('out_'):
            fam.add('out_reg')
        elif n.startswith('pnx_'):
            fam.add('pnx')
        else:
            fam.add('plain:' + n)
    clauses = set()
    for pat, lab in [(r'has no pushed word behind it', 'no-pushed-word'),
                     (r'neither a register slot', 'not-a-slot'),
                     (r'takes an object \(self\)', 'wants-self'),
                     (r'the caller named', 'caller-named'),
                     (r'not native yet', 'callee-not-native'),
                     (r'LITERAL target', 'literal-target'),
                     (r'unaligned offset', 'unaligned')]:
        if re.search(pat, why):
            clauses.add(lab)
    return (tuple(sorted(fam)), tuple(sorted(clauses)))


groups = collections.defaultdict(list)
for r in rows:
    groups[sig(r['live_why'] or '')].append(r['entry'])

for key, members in sorted(groups.items(), key=lambda kv: -len(kv[1])):
    print('\n--- %d rows  names=%s  clauses=%s' % (len(members), '+'.join(key[0]) or '-', '+'.join(key[1]) or '-'))
    print('    ', ' '.join(members[:12]))

print('\n== full text of the three biggest single-cause groups, one row each')
big = sorted(groups.items(), key=lambda kv: -len(kv[1]))[:3]
for key, members in big:
    why = [r['live_why'] for r in rows if r['entry'] == members[0]][0]
    print('\n### %s (%s)' % (members[0], '+'.join(key[0]) or '-'))
    print(why[:900])
