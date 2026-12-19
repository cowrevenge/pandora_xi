# -*- coding: utf-8 -*-
"""Pass 243, step 1: trace SIDE B of the machine tier's biggest 'fault' cell to the faulting instruction.

Pass 241 spent one attempt on this cell and REFUTED the import-thunk theory with numbers (2 of 63 rows call an
import thunk). The standing note says the next attempt must TRACE, not guess. This does that, safely beside the
live drain:

  * a PRIVATE scratch tree and a PRIVATE PNX_X86_TAG, so nothing shares the prover build the workers use
  * the TABLE path, never --entry (a trace run on the single-entry path collects nothing and its PASS/FAIL is
    not a verdict - the lesson written down in the sibling project)
  * COWDIFF_TRACE_STATE on one row at a time, printed with the guest disassembly when capstone is available

For each row it prints the state index, the fault code/address the harness reported, the last site reached,
and the tail of the trace - which is where side B leaves side A.
"""
from __future__ import annotations

import collections
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(HERE, 'machtrace243.json')
LOG = os.path.join(HERE, 'machtrace243.log')
TAG = os.environ.get('TAG', 'm243')
LIMIT = int(os.environ.get('LIMIT', '6'))


def log(msg):
    print(msg, flush=True)
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(msg + '\n')


def main() -> int:
    # no os.remove(LOG): the starter redirects our stdout to <stem>.log and holds it open (Windows),
    # which turned a fresh run into PermissionError. Append instead; every line carries its own context.
    import judge_native as JN                                     # noqa: E402
    st = json.load(open(STORE, encoding='utf-8')) if os.path.isfile(STORE) else {}
    reg = JN._registry() if hasattr(JN, '_registry') else json.load(
        open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    mach = [e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine']
    cells = collections.Counter()
    rows = []
    for e in mach:
        r = st.get(e) or {}
        if (r.get('tier') or '') != 'fail':
            continue
        why = r.get('why') or ''
        cells[why] += 1
        if why == 'fault':
            rows.append((int(r.get('clean') or 0), e, r))
    log('machine fail cells: %s' % dict(cells.most_common(8)))
    # the smallest rows first: they are the cheapest place to find a generator defect
    def size(e):
        p = None
        for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native', 'machine')):
            for fn in fs:
                if fn.endswith('_%s.c' % e):
                    p = os.path.join(dp, fn)
                    break
        return os.path.getsize(p) if p else 10 ** 9
    rows.sort(key=lambda t: (size(t[1]), t[1]))
    log('rows to trace (smallest first): %d' % len(rows))
    out = []
    for clean, e, r in rows[:LIMIT]:
        log('\n=== %s  size %d  blocks=%s clean=%s why=%s' % (e, size(e), r.get('blocks'), clean, r.get('why')))
        os.environ['PNX_X86_TAG'] = TAG
        os.environ['PNX_X86_BUILD'] = os.path.join(HERE, 'machtrace243_%s' % TAG)
        os.environ['COWDIFF_TRACE_STATE'] = '0'
        os.environ['COWDIFF_PINS'] = '1'
        try:
            v = JN.judge_x86([e])
        except Exception as exc:
            log('   judge_x86 blew up: %r' % (exc,))
            out.append({'entry': e, 'error': repr(exc)})
            continue
        rec = (v or {}).get(e) or {}
        log('   verdict tier=%s why=%s blocks=%s clean=%s' % (rec.get('tier'), rec.get('why'),
                                                              rec.get('blocks'), rec.get('clean')))
        raw = rec.get('raw') or ''
        for line in [x for x in raw.splitlines() if 'COWDIFF' in x or 'trace:' in x or 'FATAL' in x][:24]:
            log('   | ' + line[:200])
        out.append({'entry': e, 'tier': rec.get('tier'), 'why': rec.get('why'),
                    'blocks': rec.get('blocks'), 'clean': rec.get('clean'), 'raw': raw[:4000]})
        json.dump(out, open(OUT, 'w', encoding='utf-8'), indent=1)
    log('\nwritten build/machtrace243.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
