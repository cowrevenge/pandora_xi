"""PASS 149 CONTROL 2 - the two arms the first control got wrong.

The first control reported 'no-drift PASS' having compared ZERO gold units, because it
read the verdict store as verdicts['rows'] and this store is a flat entry -> record map.
It also reported 'shape PASS' while printing `t1 = rd32(sp0 + 0x10u);`, a MEMORY access
the pre-existing _ESP_MEMOP exemption already handles - so it was not showing the line
this rule consumed. An arm that measures nothing is worse than no arm: it looks like
evidence.

This file:
  A. no-drift   installed units that the store calls GOLD, rendered with the shipping
                module and with the rule removed in memory; the TEXT must be identical
  B. can-fail   every sampled row that renders clean WITHOUT the rule must render
                IDENTICAL text with it (not merely 'still clean')
  C. shape      the rule branch is instrumented to log exactly which `name = rhs` lines
                it consumed, so the claim is read from the rule, not guessed from the
                lift text
"""
import collections
import csv
import glob
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import patch_espcall_149 as PT                                   # noqa: E402

FAILS = []


def check(name, ok, note=''):
    print('%-12s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)


SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read()
assert PT.AFTER in shipped, 'apply the patch first'
OFF_TEXT = shipped.replace(PT.AFTER, PT.BEFORE, 1).replace(PT._ESP_CALLRHS_decl(), '', 1)
assert PT.AFTER not in OFF_TEXT and PT._ESP_CALLRHS_decl() not in OFF_TEXT
# instrumented copy: identical to the shipped file except that the rule records what it
# consumed. The ONLY difference is a list.append inside the branch under test.
INSTR = PT.AFTER.replace('                    if _ESP_CALLRHS149.search(rhs):\n'
                        '                        env.pop(name, None)',
                        '                    if _ESP_CALLRHS149.search(rhs):\n'
                        '                        _CONSUMED149.append((name, rhs))\n'
                        '                        env.pop(name, None)')
assert INSTR != PT.AFTER
INSTR_TEXT = shipped.replace(PT.AFTER, INSTR, 1) + \
    ("\n_CONSUMED149 = []\n")
NS_OFF = {'__name__': 'nx_off', '__file__': SRC}
exec(compile(OFF_TEXT, SRC, 'exec'), NS_OFF)
NS_IN = {'__name__': 'nx_in', '__file__': SRC}
exec(compile(INSTR_TEXT, SRC, 'exec'), NS_IN)


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None
    return r[0] if (r and r[0]) else None


inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'),
                       encoding='utf-8'))
if 'rows' in STORE and len(STORE) <= 2:
    STORE = STORE['rows']
gold = [e for e in inst if isinstance(STORE.get(e), dict)
        and STORE[e].get('tier') == 'gold']
print('installed %d; in the store %d; called GOLD %d' % (len(inst), len(STORE), len(gold)))

# ---- A. no-drift on GOLD ----
random.seed(1493)
gs = random.sample(gold, min(60, len(gold)))
diffA = [e for e in gs if render(NZ.transpile, e) != render(NS_OFF['transpile'], e)]
check('no-drift', len(gs) > 20 and not diffA,
      '%d installed GOLD renders compared (must be >20), %d differ %s'
      % (len(gs), len(diffA), diffA[:5]))

# ---- B. can-fail, strengthened: identical text, not merely still-clean ----
random.seed(1494)
samp = random.sample(inst, 200)
clean_off = [e for e in samp if render(NS_OFF['transpile'], e)]
moved = [e for e in clean_off if render(NZ.transpile, e) != render(NS_OFF['transpile'], e)]
check('can-fail', not moved,
      '%d rows render clean with the rule OUT; %d of them changed text with it IN %s'
      % (len(clean_off), len(moved), moved[:5]))

# ---- C. shape, read from the rule itself ----
rows = [r['entry'] for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                                encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
gained = json.load(open(os.path.join(HERE, 'control_espcall_149.json'),
                        encoding='utf-8'))['gained']
print()
print('C. what the rule actually consumed, per gained row:')
memop_only = 0
fired = 0
for e in gained:
    NS_IN['_CONSUMED149'] = []
    NS_IN['transpile'](e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    got = NS_IN['_CONSUMED149']
    if got:
        fired += 1
        print('   %s  %d line(s): %s' % (e, len(got), got[0][1][:110]))
    else:
        memop_only += 1
    # a consumed line must NOT be one the memop exemption already covered
    for nm, rhs in got:
        if re.match(r'^\s*(?:const\s+)?(?:uint32_t|uintptr_t|int|unsigned)\s+\w+\s*=',
                    'uint32_t ' + nm + ' = ' + rhs) and NZ._ESP_MEMOP.search(rhs):
            print('      !! %s consumed a memory access (%s) - the exemption should have'
                  % (e, rhs[:60]))
check('shape', fired == len(gained),
      'the rule fired on %d/%d gained rows (0 means it did nothing and they rendered'
      ' for another reason)' % (fired, len(gained)))
print('   rows where the rule never fired but which still rendered: %d' % memop_only)

print()
print('ARMED: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
