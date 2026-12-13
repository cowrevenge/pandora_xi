"""in_fcw / out_fcw: 34 rows, one callee. What does that callee actually do with the control word?

fill_reg_tail's x87 branch knows three slots (pnx_st, pnx_top, pnx_fcw) and it knows the register spellings
(in_/machine_/saved_/callee_/entry_), but a callee that declares `in_fcw` and `out_fcw` - the x87 CONTROL
word as an input and an output - falls through to the refusal, and 34 live rows are gated on it.

Before writing anything this asks the questions that decide the rule:
  1. is it really ONE callee (34 rows on 0x102e2005 would be one model, not 34 jobs)?
  2. does that callee READ fcw, or only write it? (a write is answered by a scratch local, like the
     register-output path; a read needs the caller to SAY a value, and a value the caller does not have is
     a guess unless the unit proves it never reaches a branch, store or return)
  3. what do the callers have available - do any of them already carry an fcw of their own (pnx_fcw /
     in_fcw in their own emitted text), which is what a real handoff would use?
All measurements are on the REWRITTEN (native) body, per the pass-89 lesson: the lift's text is not what we
ship, so a decision taken from it can be about a shape that no longer exists.

Read only.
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
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'in_fcw' in (r.get('live_why') or '')]
print('%d live rows name in_fcw/out_fcw' % len(FAM))
by_callee = collections.Counter()
for r in FAM:
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', r['live_why'])
    by_callee[m.group(1).lower() if m else '?'] += 1
print('by callee:')
for k, v in by_callee.most_common(8):
    print('  0x%-10s %3d row(s)' % (k, v))
print()
print('example refusal:')
print('  ', FAM[0]['live_why'][:300])
print()

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ctx = P52.ctx()
layout, names, oracle = ctx

for tgt in [k for k, _v in by_callee.most_common(3) if k != '?']:
    ent = REG.get(tgt)
    print('== callee 0x%s  registry=%s' % (tgt, json.dumps(ent)[:220] if ent else 'NOT INSTALLED'))
    if ent:
        hdr = os.path.join(ROOT, 'src', 'native')
        # find the installed unit and read its fcw use from the text we SHIP
        for root, _d, files in os.walk(hdr):
            for f in files:
                if f.endswith('.c') and f.endswith('_%s.c' % tgt):
                    t = open(os.path.join(root, f), encoding='utf-8', errors='replace').read()
                    body = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
                    print('   shipped unit: %s' % os.path.relpath(os.path.join(root, f), ROOT))
                    print('   declares fcw params: %s'
                          % re.findall(r'\b\w*fcw\w*\b', body.split('{')[0][:800]))
                    for pat in (r'\b\w*fcw\w*\s*=\s*[^;]+;', r'if\s*\([^)]*fcw', r'return[^;]*fcw'):
                        hits = re.findall(pat, body)
                        print('   %-28s %d hit(s) %s' % (pat[:28], len(hits),
                                                         [h[:70] for h in hits[:3]]))
                    break
    else:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % tgt)
        print('   no registry entry; vendor lift exists: %s' % os.path.exists(p))

print()
print('== what the CALLERS have: do their own shipped/emitted units carry an fcw value? ==')
have = collections.Counter()
for r in FAM[:20]:
    e = r['entry']
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    try:
        res = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                           layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        continue
    if not res or not res[0]:
        continue
    live = res[0]
    toks = set(re.findall(r'\b\w*fcw\w*\b', live))
    have[tuple(sorted(toks)) or ('<none>',)] += 1
for k, v in have.most_common(6):
    print('  %3d row(s) carry %s' % (v, ', '.join(k)))
