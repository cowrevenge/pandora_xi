# -*- coding: utf-8 -*-
"""Pass 244, step 1: price the NO-ANSWER classes - the rows the counted judge never gave a verdict for.

The fresh grouping (build/groups220.py) puts link_error at 174 + 96 + 71 rows across kinds, compile_blocked at
106 + 101, nocompile and no_row_output and queue_missing behind them. None of those is a judge disagreement:
they are the MACHINERY failing to answer, which means those units have never been judged on the counted judge
at all - so they are pure upside for the goal's number, and the drain has already given up on them (its
no-answer cap is two attempts).

This buckets them by the artifact the prover choked on. It reads only the store records and the tree, so it is
safe beside the live drain. For link errors the missing symbol is the whole question, so the bucket key is the
symbol; for compile errors it is the first error clause with the identifiers masked out.
"""
from __future__ import annotations

import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'linkerr244.json')
NO_ANSWER = ('link_error', 'compile_blocked', 'no_row_output', 'build_exception', 'no_adapter',
             'no_generated_body', 'awaiting_solo', 'queue_missing', 'nocompile', 'error')


def kind_of_key(t):
    return (t or '').strip().lower()


def main() -> int:
    st = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}
    by_why = collections.Counter()
    sym = collections.Counter()
    err = collections.Counter()
    rows_by_sym = collections.defaultdict(list)
    for e, r in st.items():
        r = r or {}
        tier = kind_of_key(r.get('tier'))
        why = kind_of_key(r.get('why'))
        if tier not in NO_ANSWER and why not in NO_ANSWER:
            continue
        by_why['%s/%s' % (tier, why)] += 1
        blob = ' | '.join([str(r.get('raw') or ''), str(r.get('detail') or ''), str(r.get('note') or '')])
        syms = re.findall(r'unresolved external symbol[^(]*?\(?([\w.:@$?]+)\)?', blob)
        if not syms:
            syms = re.findall(r'LNK\d+[^_]*?([\w.:@$?]{4,})', blob)
        for s in syms[:1]:
            sym[s] += 1
            rows_by_sym[s].append(e)
        if 'error C' in blob or 'error:' in blob:
            m = re.search(r'error[: ]+(?:C\d+:?\s*)?(.{0,80})', blob)
            key = re.sub(r'\b\w+_\b', 'X_', m.group(1)) if m else 'compile-error'
            err[key.strip()[:70]] += 1
        if not syms and 'error' not in blob.lower():
            sym['(no message in the record)'] += 1
            rows_by_sym['(no message in the record)'].append(e)
    print('rows in a no-answer class: %d of %d' % (sum(by_why.values()), len(st)))
    print('\nby tier/why:')
    for k, n in by_why.most_common(14):
        print('   %5d  %s' % (n, k))
    print('\nunresolved / blocking symbols:')
    for k, n in sym.most_common(18):
        print('   %5d  %-46s e.g. %s' % (n, k[:46], ','.join(rows_by_sym[k][:3])))
    print('\nfirst compile clauses:')
    for k, n in err.most_common(10):
        print('   %5d  %s' % (n, k))
    json.dump({'by_why': dict(by_why), 'symbols': {k: rows_by_sym[k] for k in sym}},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('\nwrote build/linkerr244.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
