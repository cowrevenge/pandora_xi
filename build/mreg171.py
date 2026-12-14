"""PASS 171 survey: the 51-row 'reads/writes machine registers' census family is a WRAPPER, not a cause.

nativeize.py:6530 appends that sentence and then whatever conv_args recorded in _conv_reason - so the family is
heterogeneous and the only way to pick a rule is to read the recorded reason for every row. This prints, per row,
the sub-clauses of the station's own refusal, grouped by the template of the clause that is not the wrapper, so a
single-cause sub-family can be seen and priced. Read-only: it re-asks the station in memory, nothing is written.
"""
import csv
import json
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'reads/writes machine registers' in (r['live_why'] or '')]
print('rows in the wrapper family:', len(rows))


def template(clause):
    c = re.sub(r'0x[0-9a-f]{4,8}', '0xX', clause).strip()
    return c[:150]


def subclauses(why):
    """Every clause that is a RECORDED REASON, i.e. anything that is not the wrapper header itself."""
    out = []
    for cl in re.split(r';\s*(?=(?:callee|bridge|the callee|callee parameter|a tail call|guest plumbing|the body|offset ))', why):
        cl = cl.strip()
        if not cl:
            continue
        if cl.startswith('callee 0x') and 'reads/writes machine registers' in cl:
            tail = cl.split('): ', 1)
            if len(tail) == 2:
                # the 'the callee declares ...' list is the wrapper's own explanation, keep it as a shape
                decl = re.match(r'the callee declares (.*)$', tail[1])
                if decl:
                    out.append('DECLARES:' + ','.join(sorted({re.sub(r'\d+', 'N', p) for p in decl.group(1).split(', ')
                                                              if not p.startswith(('in_', 'machine_', 'out_', 'pnx_'))})))
                else:
                    out.append('REASON:' + template(tail[1]))
            continue
        out.append('REASON:' + template(cl))
    return out


groups = collections.defaultdict(list)
for r in rows:
    subs = subclauses(r['live_why'])
    key = tuple(sorted(set(s for s in subs if not s.startswith('DECLARES:')))) or ('NO REASON RECORDED',)
    groups[key].append((r['entry'], subs))

print('\n== sub-reason groups (largest first)')
for key, members in sorted(groups.items(), key=lambda kv: -len(kv[1])):
    print('\n--- %d row(s): %s' % (len(members), ' || '.join(key)[:260]))
    for e, subs in members[:6]:
        print('    %s: %s' % (e, ' ; '.join(subs)[:300]))
