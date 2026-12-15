"""Pass 184 full price: every not-installed row, rendered through the station with the rule on.

The control sampled the 50 rows that NAME the two thunks I started from, and can-fail then caught a 51st that
calls a different thunk. So the honest price is: render all 279 not-installed rows ON and count what becomes
classify-clean, and separately confirm no row that was clean under HEAD becomes refused.

It also lists the INSTALLED units whose render moves, because an installed unit that the station would now emit
differently is a stale file on disk and has to be re-shipped, not quietly left behind.
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

spec = importlib.util.spec_from_file_location('ctl184', os.path.join(HERE, 'control_thunk184.py'))
CTL = importlib.util.module_from_spec(spec)
sys.modules['ctl184'] = CTL
spec.loader.exec_module(CTL)

ON = CTL.load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzprice_on')
OFF = CTL.load(os.path.join(HERE, 'nativeize_off184.py'), 'nzprice_off')

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))
allv = set(re.match(r'cow_([0-9a-f]{8})\.c$', f).group(1)
           for f in os.listdir(ON.LIFTED) if re.match(r'cow_[0-9a-f]{8}\.c$', f))
todo = sorted(allv - installed)
print('not-installed: %d' % len(todo))

gain, same_clean, regress = [], [], []
for e in todo:
    a, b = CTL.render(OFF, e), CTL.render(ON, e)
    if not a or not b:
        continue
    if (not a['clean']) and b['clean']:
        gain.append(e)
    elif a['clean'] and b['clean']:
        same_clean.append(e)
    elif a['clean'] and not b['clean']:
        regress.append(e)
print('render clean under HEAD: %d' % len(same_clean))
print('GAINED clean with the rule: %d' % len(gain))
print('REGRESSED (clean -> refused): %d %s' % (len(regress), regress[:6]))

# installed units whose render moves. Rendering all 21k is hours, so first find the ones that could possibly
# move by scanning their vendor text for a call to an address the resolver proves is a thunk - no transpile.
CALLRE = re.compile(r'cow_(?:tailcall|thiscall|cdecl|stdcall|fastcall|call_regs|call|thiscall_cdecl)\s*\(\s*g\s*,'
                    r'\s*COW_IMG\(\s*(0x[0-9a-fA-F]+)u?\s*\)')
proven = {}


def names_a_proven_thunk(text):
    for m in CALLRE.finditer(text):
        addr = int(m.group(1), 16)
        if addr not in proven:
            proven[addr] = ON.thunk_target_184(addr)
        if proven[addr] is not None:
            return True
    return False


cands = []
for e in sorted(installed):
    p = os.path.join(ON.LIFTED, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        continue
    if names_a_proven_thunk(open(p, encoding='utf-8', errors='replace').read()):
        cands.append(e)
print('installed units that call a proven thunk: %d %s' % (len(cands), cands[:20]))

moved = []
for e in cands:
    a, b = CTL.render(OFF, e), CTL.render(ON, e)
    if not (a and b and a['body'] and b['body']):
        continue
    if a['body'] != b['body']:
        moved.append(e)
print('installed units whose render MOVES: %d %s' % (len(moved), moved[:30]))
print('distinct call targets examined: %d, proven thunks among them: %d'
      % (len(proven), sum(1 for v in proven.values() if v is not None)))

json.dump({'gain': gain, 'same_clean': same_clean, 'regress': regress, 'moved_installed': moved},
          open(os.path.join(HERE, 'thunk184_price.json'), 'w'), indent=1)
print('wrote build/thunk184_price.json')
