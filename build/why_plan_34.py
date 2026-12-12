"""Why does plan_fires reject every candidate? Print, for sampled rows, the census wait, the helper sites the
generator's OWN parser finds, and what raw_helper_plan says about each.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) not native yet(?:\s*\((\w+)\))?')
REG_H = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall')


def const_target(txt):
    m = re.fullmatch(r'\s*(?:COW_IMG\s*\(\s*)?(0x[0-9a-fA-F]+)u?\s*\)?\s*', txt or '')
    return int(m.group(1), 16) if m else None


reg = json.load(open(REG, encoding='utf-8'))
native_set = set(k.lstrip('0') for k in reg)
shown = planned = 0
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
    e = r['entry'].lower().lstrip('0') or '0'
    why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
    parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
    if len(parts) != 1:
        continue
    hits = WAIT.findall(parts[0])
    if len(hits) != 1 or hits[0][1] not in REG_H:
        continue
    tgt, helper = hits[0]
    k = tgt[-8:].lstrip('0') or '0'
    if k in native_set:
        continue
    lift = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lift):
        continue
    txt = open(lift, encoding='utf-8', errors='replace').read()
    sites = [(h, t, tl) for (h, t, tl, _s, _x) in NZ.find_call_sites(txt)]
    mine = [s for s in sites if s[0] == helper and s[1] == int(k, 16)]
    verdict = [NZ.raw_helper_plan(h, list(tl)) is not None for (h, t, tl) in mine]
    print('=== %s waits on 0x%s via %s ; %d site(s) of that helper+target ; plans=%r'
          % (e, k, helper, len(mine), verdict))
    for h, t, tl in mine[:2]:
        print('    %s %s vals=%r' % (h, t, [v.strip()[:30] for v in tl]))
    shown += 1
    planned += 1 if any(verdict) else 0
    if shown >= 8:
        break
print('\n%d of %d sampled sites plan a raw call' % (planned, shown))
