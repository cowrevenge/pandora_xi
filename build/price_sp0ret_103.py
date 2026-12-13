"""Price the [sp0] return-address class: how many rows READ it, how many WRITE it.

The pass-103 rule lets a READ of [sp0] cross as a shim-seeded input (the same route its neighbours at sp0+4
already use) and keeps refusing a WRITE, because repointing the return in a parameter copy is a silent loss.
That split is only defensible if it is counted, so this walks every live row gated on the refusal and asks the
lifted unit which it does.

  read_only   only rd*/rdf* through [sp0] with no write - what the rule can open;
  writes      at least one wr*/wrf* to [sp0] - stays refused by design;
  neither     the row is blocked by something else (the panel line is stale) - not claimed.

Read only. Writes build/sp0ret_103.json.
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

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))
        if 'touches [sp0]' in (r.get('live_why') or '')]
print('%d live rows gated on the [sp0] refusal' % len(rows))

RD = re.compile(r'\brd(?:8|16|32|rdf32|rdf64|rdf80)\s*\(\s*(?:\(uint32_t\)\s*)?\(?\s*sp0\s*\)?')
WR = re.compile(r'\bwr(?:8|16|32|64|f32|f64|f80)\s*\(\s*(?:\(uint32_t\)\s*)?\(?\s*sp0\s*\)?')
buckets = collections.Counter()
read_only = []
writes = []
for r in rows:
    e = r['entry'].lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        buckets['no lift'] += 1
        continue
    t = re.sub(r'/\*.*?\*/', ' ', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    has_rd = bool(RD.search(t))
    has_wr = bool(WR.search(t))
    if has_wr:
        buckets['writes (stays refused)'] += 1
        writes.append(e)
    elif has_rd:
        buckets['read_only (the rule opens it)'] += 1
        read_only.append(e)
    else:
        buckets['neither (blocked elsewhere / stale line)'] += 1

print()
for k, v in buckets.most_common():
    print('  %-40s %d' % (k, v))
print()
print('the rule can open %d of %d rows; %d keep refusing because they write the return address'
      % (len(read_only), len(rows), len(writes)))
json.dump(sorted(read_only), open(os.path.join(ROOT, 'build', 'sp0ret_103.json'), 'w', encoding='utf-8'),
          indent=1)
print('wrote build/sp0ret_103.json (%d rows)' % len(read_only))
