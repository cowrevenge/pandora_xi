# -*- coding: utf-8 -*-
"""Pass 244, step 2: reproduce the no-answer rows ONE PER CALL and keep the harness's real message.

Step 1 (build/linkerr244.py) counted 1,348 rows the counted judge never answered - link_error 384,
compile_blocked 296, queue_missing 226, no_adapter 163, compile:c1083 118, compile:c2198 61, compile_error 55,
no_row_output 33 - and found the store keeps NO message for any of them, so the cause has to be reproduced.

One row per judge_x86 call is the shape that answers this class: the batched path shares one exe and one
COW_LIFT_EXTRA_SRCS environment string, which is capped at 32,767 characters and trimmed from the END, so a
row can fail to link for reasons that belong to its chunk rather than to itself. Private tag and private build
dir, so the live drain is never disturbed. Prints the unmasked raw line for each row - that is the evidence.
"""
from __future__ import annotations

import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
HERE = os.path.dirname(os.path.abspath(__file__))
PLAN = os.path.join(HERE, 'linkerr244.json')
OUT = os.path.join(HERE, 'why244.json')
LOG = os.path.join(HERE, 'why244.log')
TAG = os.environ.get('TAG', 'w244')
PER = int(os.environ.get('PER', '3'))


def log(msg):
    print(msg, flush=True)
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(msg + '\n')


def main() -> int:
    plan = json.load(open(PLAN, encoding='utf-8'))
    import judge_native as JN                                     # noqa: E402
    st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    picked = []
    seen = set()
    for why, rows in sorted(plan.get('symbols', {}).items()):
        if why.startswith('(no message'):
            continue
    # sample per tier/why directly from the store: it is the population, not a remembered list
    want = collections.defaultdict(list)
    for e, r in st.items():
        r = r or {}
        k = '%s/%s' % ((r.get('tier') or '').lower(), (r.get('why') or '').lower())
        if k.split('/')[-1] in ('link_error', 'queue_missing', 'no_adapter', 'compile_blocked',
                               'no_row_output'):
            want[k].append(e)
    for k in sorted(want):
        for e in want[k][:PER]:
            if e not in seen:
                seen.add(e)
                picked.append((k, e))
    log('rows to reproduce: %d across %d classes' % (len(picked), len(want)))
    out = []
    os.environ['PNX_X86_TAG'] = TAG
    os.environ['PNX_X86_BUILD'] = os.path.join(HERE, 'why244_%s' % TAG)
    for k, e in picked:
        log('\n=== %s  (stored %s)' % (e, k))
        try:
            v = JN.judge_x86([e])
        except Exception as exc:
            log('   blew up: %r' % (exc,))
            out.append({'entry': e, 'stored': k, 'error': repr(exc)})
            continue
        rec = (v or {}).get(e) or {}
        log('   now tier=%s why=%s blocks=%s clean=%s' % (rec.get('tier'), rec.get('why'),
                                                          rec.get('blocks'), rec.get('clean')))
        raw = (rec.get('raw') or '')
        for line in [x for x in raw.splitlines() if x.strip()][:8]:
            log('   | ' + line[:220])
        if not raw:
            # the message lives in the prover's own log for this chunk
            for dp, _d, fs in os.walk(os.environ['PNX_X86_BUILD']):
                for fn in fs:
                    if fn.endswith('.log') and ('compile' in fn or 'run_' in fn):
                        t = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
                        hits = [l for l in t.splitlines()
                                if re.search(r'error|LNK|unresolved|fatal|C\d{4}', l)]
                        if hits:
                            log('   [%s]' % fn)
                            for l in hits[:6]:
                                log('     ! ' + l[:200])
        out.append({'entry': e, 'stored': k, 'tier': rec.get('tier'), 'why': rec.get('why'),
                    'blocks': rec.get('blocks'), 'clean': rec.get('clean'), 'raw': raw[:3000]})
        json.dump(out, open(OUT, 'w', encoding='utf-8'), indent=1)
    log('\nwritten build/why244.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
