"""Pass 180 measurement: is this class a SCOPE problem, or a MISSING BINDING?

The hoist I wrote moves the declaration statement up. That makes the unit COMPILE, but it also hands the use a
value the guest did not have there: the statement `uint32_t ecx = 0xffffffffu;` at line 67 records what the guest
put in ecx AT line 67, not what was in ecx at line 29. Hoisting the assignment is a claim about line 29, and
nothing in the text supports it. With judging deferred, that is the silent divergence this board cannot see.

So the question that decides the design is not 'can the declaration be reached' but 'does this unit already
declare the word the guest really had there'. It does, for the registers the station registered as inputs:
`in_<reg>`, which the shim seeds from the Guest at entry. If the condemned register has an `in_<reg>` sibling,
hoisting a BARE declaration seeded `= in_<reg>` is faithful; if it does not, the row is missing a binding and
must stay listed.

Reported per row, from the body the station was about to condemn (dumped by an in-memory copy of itself, so the
station is untouched): the register, its first use, every line that writes it before that use, whether the unit
declares in_<reg>, and what the emitted signature says.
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
os.chdir(ROOT)

DUMPPATH = os.path.join(HERE, 'nativeize_dump180.py')
if not os.path.exists(DUMPPATH):
    raise SystemExit('run build/probe_scope180.py first (it writes the dumped copy)')
_spec = importlib.util.spec_from_file_location('nativeize_dump180', DUMPPATH)
D = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_dump180'] = D
_spec.loader.exec_module(D)
import install_127 as I  # noqa: E402

ROWS = ['10015bf0', '10049520', '101ccd20']
out = {}
for e in ROWS:
    del D.UNIT_HAZARDS[:]
    del D._dump180[:]
    try:
        r = D.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %r' % (e, ex))
        continue
    if not D._dump180:
        print('%s: the gate did not condemn a register' % e)
        continue
    rg, body = D._dump180[-1]
    nc = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    nc = re.sub(r'//[^\n]*', ' ', nc)
    lines = nc.splitlines()
    use = next((i for i, l in enumerate(lines) if re.search(r'(?<![\w.])%s\b' % rg, l)), None)
    writes = [i for i, l in enumerate(lines[:use] if use is not None else [])
              if re.search(r'(?<![\w.])' + rg + r'\s*(?:=[^=]|\+=|-=|\*=|/=|%)', l)]
    sig = next((l for l in lines if re.search(r'\b\w+\s*\([^;]*\)\s*$', l)), '')
    has_in = bool(re.search(r'\bin_%s\b' % rg, nc))
    has_out = bool(re.search(r'\bout_%s\b' % rg, nc))
    # does ANY statement bind this register before the use, under any spelling?
    bound = [i for i, l in enumerate(lines) if re.search(r'\b(?:u?int\d_t|uint32_t|unsigned int)\s+%s\s*=' % rg, l)]
    print('\n== %s condemned %s' % (e, rg))
    print('   first use line %s; writes of it before the use: %s' % (use, writes))
    print('   declares in_%s : %s ; declares out_%s : %s' % (rg, has_in, rg, has_out))
    print('   declarations of it anywhere: %s' % bound[:6])
    print('   signature: %s' % re.sub(r'\s+', ' ', sig)[:230])
    verdict = ('SEEDABLE (in_%s exists: hoist a bare declaration = in_%s)' % (rg, rg)) if has_in else \
              ('NO in_%s: the unit never declares what the guest had in that register - MISSING BINDING, '
               'stays listed' % rg)
    print('   VERDICT: %s' % verdict)
    out[e] = {'reg': rg, 'use': use, 'writes_before_use': writes, 'in_reg': has_in,
              'out_reg': has_out, 'decl_lines': bound, 'verdict': verdict}
json.dump(out, open(os.path.join(HERE, 'scope180_measured.json'), 'w'), indent=1)
print('\nsummary: %s' % {k: v['verdict'].split(':')[0] for k, v in out.items()})
