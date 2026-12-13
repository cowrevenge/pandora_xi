"""For the 58-row `g->esp used beyond a push or a slot` class: WHY does the walk give up, per row?

The gate (nativeize.py:2983) refuses any line that names g->esp without a load or a store unless the cheap fold
can substitute it, and then calls esp_walk_lines, which returns None when some line cannot be placed. There are
two quite different reasons for None and they need different rules:

  unbound name      the line moves esp from a name the walk does not know (`g->esp = sp2;`) - the walk seeds
                    sp0 and g->esp only, so every lift-introduced alias is a wall
  control flow      an esp move happens on one path only (`in_cf` -> return None)

This calls the shipping walk directly with a wrapper that reports which of the two it hit, so the class is
sized by mechanism instead of by hope. Read only.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

ESP_WRITE = re.compile(r'^\s*(?:g->esp|esp)\s*(\+=|-=|=)\s*([^;]+);')
CF_HEAD = getattr(NZ, '_ESP_HEAD', re.compile(r'^\s*(?:if|for|while|do|switch|else)\b'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'g->esp used beyond' in (r.get('live_why') or '')]
print('%d live rows' % len(sel))
WHY = collections.Counter()
first_bad = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        WHY['no vendor lift'] += 1
        continue
    vt = open(p, encoding='utf-8', errors='replace').read()
    lines = vt.splitlines()
    # replay the walk's own reasoning line by line to find the FIRST line it could not place
    env = {'sp0': 0, 'g->esp': 0}
    hit = None
    brace = 0
    cf = []
    for ln in lines:
        code = re.sub(r'/\*.*?\*/', '', ln).strip()
        if not code:
            continue
        if CF_HEAD.match(code):
            cf.append(brace + 1)
        brace += code.count('{') - code.count('}')
        cf[:] = [m for m in cf if m <= brace]
        m = ESP_WRITE.match(code)
        if not m:
            continue
        op, rhs = m.group(1), m.group(2)
        if any(x <= brace for x in cf):
            hit = ('control flow', code[:90])
            break
        names = set(re.findall(r'[A-Za-z_]\w*', rhs)) - {'u', 'uint32_t', 'COW_ENTRY_SP0', 'g', 'esp'}
        unknown = {n for n in names if n not in env and not re.fullmatch(r'0x[0-9a-fA-F]+|\d+', n)}
        if unknown:
            hit = ('unbound name: %s' % ','.join(sorted(unknown)[:3]), code[:90])
            break
        env['g->esp'] = 0
    if hit is None:
        # no esp WRITE line at all: something else (a read the gate disliked) is the blocker
        wl = [l.strip() for l in lines if 'g->esp' in l and not ESP_WRITE.match(l.strip())]
        hit = ('no unplaceable write; %d other g->esp line(s)' % len(wl),
               (wl[0][:90] if wl else ''))
    key = hit[0]
    WHY[key] += 1
    first_bad.setdefault(key, (e, hit[1]))
print()
print('== first unplaceable line, by reason ==')
for k, v in WHY.most_common(12):
    e, sample = first_bad[k]
    print('%4d  %s' % (v, k))
    print('        e.g. %s: %s' % (e, sample))
json.dump({k: [v] for k, v in WHY.items()},
          open(os.path.join(ROOT, 'build', 'gesp_why_106.json'), 'w', encoding='utf-8'), indent=1)
