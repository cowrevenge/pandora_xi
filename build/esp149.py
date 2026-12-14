"""Pass 149: the 58-row esp class, priced AGAINST THE PASS-146 SPEC.

Pass 146 shipped a rule for this class and it was INERT (0 rows moved), then got
reverted. The recorded reason was that my probe re-implemented the solver, so the
"11 resolvable" number was the probe's opinion, not the station's. The spec written
afterwards says the real gap is two shapes the guard does not place:
  (a) a DEFINITION whose value feeds the frame (`uint32_t v = <expr>;` then
      `lea esp, [v+...]` / a slot written from it), and
  (b) a CALL inside the esp-feeding expression.

This probe asks the SHIPPING guard, not a re-implementation, one question per row:
what exactly does it say, and does the expression that feeds esp contain a
definition or a call? Rows are grouped by that answer so a rule can be written for
the SHAPE that actually blocks the most units - and so we can see whether the class
is 58 rows or a handful of different excuses wearing one label.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
print('rows carrying the esp sentence:', len(rows))
ENT = [r['entry'] for r in rows]

# what names does the shipping guard recognise? (read off the module, not guessed)
for nm in ('_ESP_WRITE', '_ESP_FRAME', '_ESP_HEAD', '_ESP_DECL', '_ESP_ASSIGN'):
    v = getattr(NZ, nm, None)
    print('  %-12s %s' % (nm, (v.pattern if hasattr(v, 'pattern') else v)))

buckets = collections.Counter()
sample = collections.defaultdict(list)
asked = 0
for e in ENT[:58]:
    vend = I.vendor(e)
    if not vend:
        buckets['no vendor lift'] += 1
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, vend, I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        buckets['station raised %s' % type(ex).__name__] += 1
        continue
    asked += 1
    if r and r[0]:
        buckets['RENDERS (not an esp refusal any more)'] += 1
        sample['renders'].append(e)
        continue
    why = (r[3] if r and len(r) > 3 else '') or ''
    if 'esp' not in why:
        buckets['refused elsewhere: %s' % why[:60]] += 1
        continue
    # the esp expression(s) in the vendor lift: what feeds esp?
    feeds = re.findall(r'esp[^;]{0,160}?=', vend)
    has_call = any(re.search(r'\brd32\s*\(|\bcow_[a-z_]+\s*\(|\bcow_thiscall\s*\(', f) for f in feeds)
    has_def = any(re.search(r'(?:uint32_t|unsigned|int|float|double)\s+\w+\s*=', f) for f in feeds)
    key = 'esp feed: call=%s def=%s' % (has_call, has_def)
    buckets[key] += 1
    if len(sample[key]) < 3:
        sample[key].append(e)

print()
print('asked the shipping station about %d rows' % asked)
for k, v in buckets.most_common(18):
    print('%5d  %-58s %s' % (v, k, sample.get(k, [])))
print()
print('DECISION POINT: a rule is only worth writing for a bucket that is BOTH large')
print("and one shape. 'renders' rows are free ships (census stale, not a rule).")
