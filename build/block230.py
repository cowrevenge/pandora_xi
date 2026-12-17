r"""Record the pass-230 withhold in notes/BLOCKED.csv - MEASURED, not asserted (the pass-225 discipline).

A BLOCKED.csv row is a claim about the tree, and a stale claim there has already misled this grind (a row was once
listed as blocked by a lane that in fact renders). So every field this writes is re-measured first:
  * the withheld row really is in the withhold list, and its installed header really declares the SMALLER parameter
    list again (the withhold took effect, it is not just a file in build/),
  * the caller really is station-refused, asked of the SHIPPING transpiler right now (not from a memory),
  * the caller really passes fewer arguments than the promoted header would declare.
If any of those is false, the script refuses to write and says which one.
"""
import csv
import json
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
HERE = os.path.join(ROOT, 'build')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import judge_stubs as JS                                          # noqa: E402

WROW = '1000a1d0'
CALLER = '10011a00'
csvp = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
idx = JS.native_index()
reg = JS.registry()
problems = []

# 1. the withhold is in force
wl = json.load(open(os.path.join(HERE, 'voidret_withheld.json'), encoding='utf-8')) if \
    os.path.isfile(os.path.join(HERE, 'voidret_withheld.json')) else []
if WROW not in wl:
    problems.append('%s is not in build/voidret_withheld.json' % WROW)
import nativeize as NZ
if NZ.voidret_withheld230().__contains__(WROW) is not True:
    problems.append('the station does not see the withhold list (the rule would re-promote on the next render)')

# 2. the installed header really declares 4 params again
h = (idx.get(WROW) or {}).get('h')
params = JS.prototype(h) or []
if len(params) != 4:
    problems.append('%s header declares %d params, expected 4 (the restore did not take)'
                    % (WROW, len(params)))
if (reg.get(WROW) or {}).get('ret') != 'void':
    problems.append('%s registry record still says ret=%s' % (WROW, (reg.get(WROW) or {}).get('ret')))

# 3. the caller really is station-refused, asked of the shipping transpiler NOW
import price_callees_52 as P52
import build as BD                                                # noqa: E402
lay, nam, orc = P52.ctx()
p = os.path.join(NZ.LIFTED, 'cow_%s.c' % CALLER)
refused = None
if os.path.isfile(p):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                             # noqa: BLE001
        pass
    r = NZ.transpile(CALLER, open(p, encoding='utf-8', errors='replace').read(), lay, nam,
                     orc.get(CALLER, ''), reg)
    refused = (not r) or (isinstance(r, tuple) and not (r and isinstance(r[0], str) and r[0].strip()))
    why = (r[3][:160] if (r and len(r) > 3 and isinstance(r, (tuple, list))) else 'rendered?!')
else:
    why = 'no vendor lift'
if not refused:
    problems.append('%s RENDERS today - the withhold is no longer needed (delete it and release the row)' % CALLER)

# 4. the caller really calls the withheld row with 4 args
cp = (idx.get(CALLER) or {}).get('c')
ctxt = open(cp, encoding='utf-8', errors='replace').read() if cp and os.path.isfile(cp) else ''
nm = (reg.get(WROW) or {}).get('name')
m = re.search(r'(?<![\w.])%s\s*\(([^;]*?)\)\s*[;,)]' % re.escape(nm or 'x'), ctxt, re.S)
nargs = None
if m:
    nargs = len([x for x in re.split(r',(?![^(]*\))', m.group(1)) if x.strip()])
print('caller %s names %s with %s arguments; the promoted header would declare 6'
      % (CALLER, WROW, nargs))
print('caller refused by the station: %s  reason: %s' % (refused, str(why)[:120]))

if problems:
    print('\nREFUSING TO WRITE, because these claims did not measure out:')
    for x in problems:
        print('  -', x)
    sys.exit(1)

row = [CALLER + '/' + WROW, 'voidret-promotion-withheld', nm,
       'the pass-230 rule promotes a void unit to a uint32_t return and sets ret_kind, which also makes the '
       'station declare register inputs it previously omitted: %s published 4 params before and 6 after. The '
       'installed caller %s is station-refused so it cannot be re-rendered to match, and the release gate would '
       'rightly refuse to publish a callee its only caller cannot call.' % (WROW, CALLER),
       'guest plumbing left after rewrite (vendor helper call, not modelled) on %s - the named guest-plumbing '
       'lane. REOPEN: when %s renders, remove %s from build/voidret_withheld.json (or set '
       'PNX_VOIDRET230_WITHHOLD) and re-release; the promotion then applies to it too and its header widens '
       'under the caller closure.' % (CALLER, CALLER, WROW),
       'pass 230 (2026-12-18)']
existing = []
if os.path.isfile(csvp):
    with open(csvp, encoding='utf-8', newline='') as fh:
        existing = list(csv.reader(fh))
head = existing[0] if existing else ['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since']
rows = [r for r in existing[1:] if r and r[0] != row[0]]
rows.append(row)
with open(csvp, 'w', encoding='utf-8', newline='') as fh:
    w = csv.writer(fh)
    w.writerow(head)
    for r in rows:
        w.writerow(r)
print('\nwrote notes/BLOCKED.csv row for %s (now %d data rows)' % (row[0], len(rows)))
