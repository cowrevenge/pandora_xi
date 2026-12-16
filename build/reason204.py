r"""Price pnx_frame x fault by MECHANISM, not by label - the brief's 'close them by reason CLASS'.

One judge_x86 call over a chunk of rows fills build/judge/proof_x86.json with those rows only, and each proof
row carries the UNMASKED harness line (the store's detail masks hex as '#'). From that line this reads the two
things that separate causes: does side A fault while side B faults too, what address does B fault at, and what
is the esp difference (A minus B, in bytes) - because 'B is 4/8 bytes low' is a stack-discipline rule defect,
while 'B faults at 0 with A clean' is a missing callee/answer, and 'B faults at a big heap address' is a pin or
a pointer crossing.

Usage: python build\reason204.py <cell> <count>
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

CELL = sys.argv[1] if len(sys.argv) > 1 else 'pnx_frame|fault'
N = int(sys.argv[2]) if len(sys.argv) > 2 else 6
cells = json.load(open(os.path.join(HERE, 'kind200.json'), encoding='utf-8'))
ents = (cells.get(CELL) or [])[:N]
print('cell %s: asking %d rows %s' % (CELL, len(ents), ents), flush=True)

JN.judge_x86(ents)
pf = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
d = json.load(open(pf, encoding='utf-8')) if os.path.exists(pf) else {}

HEX = r'([0-9a-f]{8})'
buckets = collections.Counter()
detail = []
for e in ents:
    r = d.get(e) or {}
    raw = r.get('raw') or ''
    m = re.search(r'first at state \d+ \((\w[\w -]*)\)', raw)
    reason = m.group(1).strip() if m else r.get('why') or '?'
    fa = re.search(r'fault (-?\d+)/(-?\d+)', raw)
    at = re.search(r'@' + HEX, raw)
    esp = re.search(r'esp=' + HEX + '/' + HEX, raw)
    blocks = r.get('blocks') or ''
    da = db = None
    if esp:
        da, db = int(esp.group(1), 16), int(esp.group(2), 16)
    delta = (da - db) if (da is not None and db is not None) else None
    afault = r.get('afault')
    key = (reason,
           'A-faults' if (fa and fa.group(1) != '0') else 'A-clean',
           'B@0' if (at and at.group(1) == '00000000') else ('B@low' if at and int(at.group(1), 16) < 0x10000
                                                             else 'B@addr' if at else 'B-no-fault'),
           'esp-delta=%s' % ('?' if delta is None else ('0' if delta == 0 else ('%+d' % (delta // 4 * 4)))))
    buckets[key] += 1
    detail.append((e, key, blocks, afault, raw[:170]))

print('\nmechanism buckets in this sample:')
for k, v in buckets.most_common():
    print('  %-58s %d' % (str(k), v))
print()
for e, k, blocks, af, raw in detail:
    print('  %s %-56s blocks=%s afault=%s' % (e, str(k), blocks, af))
    print('      %s' % raw)
json.dump({'cell': CELL, 'asked': ents, 'buckets': {str(k): v for k, v in buckets.items()}},
          open(os.path.join(HERE, 'reason204.json'), 'w'), indent=1)
