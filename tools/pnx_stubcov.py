#!/usr/bin/env python3
"""Stub coverage and a yield-ordered judge queue. READ ONLY on the tree and the stores.

Why: 11,374 units call another unit by name and almost none are gold. A by-name row is only a fair test when every
callee it calls is answered by a reference stub (tools/judge_stubs.py); otherwise the judge links an unproven
native callee body and the caller fails for the callee's reasons. This prints, from the tree as it is now:

  - how many by-name units have ALL / SOME / NONE of their callees stubbed, and the refusal reasons by count
  - the same split for the boot graph (notes/BOOTGRAPH.csv), which is the campaign's universe
  - build/stubcov.csv      one line per by-name unit: entry, callees, stubbed, first refusal
  - build/queue_yield.txt  every unit on disk in the order worth judging:
        1 never-judged leaves (no by-name call)          cheapest gold there is
        2 rows whose last verdict is machinery           compile_blocked / link_error / timeout / hang / no output
        3 by-name units with every callee stubbed        the rows a stub fix can actually turn
        4 the other leaves that are not gold             real verdicts, next to fix
        5 everything else                                by-name rows that still link an unproven callee
    boot-graph units first inside each class, shallowest first.

Linux and Windows. Prints a line every 2,000 units. Takes 1-3 minutes.

    python tools/pnx_stubcov.py
"""
import collections
import csv
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
MACHINERY = ('compile_blocked', 'link_error', 'timeout', 'hang', 'no_row_output', 'no_adapter', 'nocompile')


def load_rows():
    for p in (os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'),
              os.path.join(ROOT, 'notes', 'judged_x86.json')):
        try:
            rows = json.load(open(p, encoding='utf-8'))
            if isinstance(rows, dict) and rows:
                print('verdict store: %s (%d rows)' % (os.path.relpath(p, ROOT), len(rows)), flush=True)
                return rows
        except (OSError, ValueError):
            continue
    print('verdict store: none found, every unit reads as never judged', flush=True)
    return {}


def load_boot():
    depth = {}
    try:
        for r in csv.DictReader(open(os.path.join(ROOT, 'notes', 'BOOTGRAPH.csv'), encoding='utf-8')):
            d = (r.get('depth') or '').strip()
            if re.fullmatch(r'\d+', d):
                depth[r['entry']] = int(d)
    except OSError:
        pass
    print('boot graph: %d reachable units' % len(depth), flush=True)
    return depth


def main():
    t0 = time.time()
    import judge_stubs as S
    rows = load_rows()
    boot = load_boot()
    idx = S.native_index()
    stub = {}

    def stubbed(ce):
        if ce not in stub:
            t, why = S.stub_for(ce)
            stub[ce] = (t is not None, why or '')
        return stub[ce]

    units = sorted(e for e, p in idx.items() if p.get('c'))
    print('units on disk: %d (STUB_ESP=%s STUB_FORCE=%s)' % (
        len(units), getattr(S, 'STUB_ESP', 'n/a'), getattr(S, 'STUB_FORCE', 'n/a')), flush=True)
    split, bsplit, why = collections.Counter(), collections.Counter(), collections.Counter()
    cov_lines, cls = [], {}
    for i, e in enumerate(units, 1):
        if i % 2000 == 0:
            print('  %d/%d units (%ds)' % (i, len(units), time.time() - t0), flush=True)
        path = idx[e]['c']
        try:
            txt = open(path, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        machine = (os.sep + 'machine' + os.sep) in path
        cs = [] if machine else S.caller_callees(txt, exclude=e)
        row = rows.get(e) or {}
        tier, reason = row.get('tier'), (row.get('why') or row.get('tier') or '')
        all_stubbed = False
        if cs:
            res = [stubbed(c) for c in cs]
            n_ok = sum(1 for r in res if r[0])
            all_stubbed = n_ok == len(res)
            k = 'all' if all_stubbed else ('some' if n_ok else 'none')
            split[k] += 1
            if e in boot:
                bsplit[k] += 1
            first = next((r[1] for r in res if not r[0]), '')
            for r in res:
                if not r[0]:
                    why[re.sub(r'0x[0-9a-fA-F]+|\d+', 'N', r[1])[:76]] += 1
            cov_lines.append((e, len(res), n_ok, first))
        if tier == 'gold':
            c = 9
        elif not cs and not row:
            c = 1
        elif row and any(reason.startswith(m) for m in MACHINERY):
            c = 2
        elif cs and all_stubbed:
            c = 3
        elif not cs:
            c = 4
        else:
            c = 5
        cls[e] = c
    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    with open(os.path.join(ROOT, 'build', 'stubcov.csv'), 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['entry', 'callees', 'stubbed', 'first_refusal'])
        w.writerows(cov_lines)
    order = sorted((e for e in cls if cls[e] != 9), key=lambda e: (cls[e], boot.get(e, 99), e))
    with open(os.path.join(ROOT, 'build', 'queue_yield.txt'), 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('\n'.join(order) + '\n')
    tot = sum(split.values())
    print('by-name units: %d | every callee stubbed %d | some %d | none %d' % (
        tot, split['all'], split['some'], split['none']))
    print('  on the boot graph: every callee stubbed %d | some %d | none %d' % (
        bsplit['all'], bsplit['some'], bsplit['none']))
    print('callees: %d distinct, %d stub-able' % (len(stub), sum(1 for v in stub.values() if v[0])))
    print('refusals by reason (call edges):')
    for r, n in why.most_common(12):
        print('  %6d  %s' % (n, r))
    names = {1: 'never-judged leaves', 2: 'machinery verdicts to re-ask', 3: 'by-name, every callee stubbed',
             4: 'other leaves', 5: 'everything else'}
    cnt = collections.Counter(cls.values())
    print('queue (build/queue_yield.txt, %d rows; gold rows left out):' % len(order))
    for c in (1, 2, 3, 4, 5):
        print('  class %d  %6d  %s' % (c, cnt[c], names[c]))
    print('wrote build/stubcov.csv and build/queue_yield.txt in %ds' % (time.time() - t0))


if __name__ == '__main__':
    main()
