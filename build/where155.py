"""Pass 155: does the pass-154 guard ever RUN on the two rows?

Pass 154 applied cleanly (count==1) but moved nothing, which leaves three possibilities and
they need different fixes:
  (a) the hunk landed on the wrong emitter (there are two: _call is built at :6076 for the
      helper family and :6870 for the bridge);
  (b) it landed correctly but `_hdr154` came back None for these callees, so the guard
     declined;
  (c) it landed correctly and `len(_conv) <= len(_hdr154)`, i.e. the over-supplied arguments
     are added AFTER this point (so the arity bug is downstream of the guard).
Distinguish them by instrumenting the station: apply the patch to a COPY, put a print inside
the guard's condition, and render the two rows. Print what ent['name'], len(_conv) and the
header length actually are at that moment.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)
import patch_bridgearity154 as PT                                # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
b, a, _c = PT.HUNKS[0]
if shipped.count(b) != 1:
    sys.exit('before-text count %d - the station moved on' % shipped.count(b))
patched = shipped.replace(b, a, 1)

# instrument: log every time the guard is reached, with the numbers it would use
LOG = """        _hdr154 = callee_params(ent.get('header'), ent.get('name'))
        _154LOG.append((entry, ent.get('name'), len(_conv),
                        (len(_hdr154) if _hdr154 is not None else None)))"""
assert patched.count("        _hdr154 = callee_params(ent.get('header'), ent.get('name'))") == 1
patched = patched.replace(
    "        _hdr154 = callee_params(ent.get('header'), ent.get('name'))", LOG, 1)
patched = patched.replace(
    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
    "    globals()['_154LOG'] = []\n", 1)
copy = os.path.join(HERE, 'nativeize_154log.py')
open(copy, 'w', encoding='utf-8', newline='').write(patched)

import importlib                                                 # noqa: E402
if 'nativeize_154log' in sys.modules:
    del sys.modules['nativeize_154log']
NL = importlib.import_module('nativeize_154log')
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

for e in ('100cff40', '100ef4c0'):
    NL._154LOG = []
    del NL.UNIT_HAZARDS[:]
    r = NL.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    log = list(getattr(NL, '_154LOG', []) or [])
    print('=' * 74)
    print('row', e, 'renders' if (r and r[0]) else 'refused')
    print('  the guard was reached %d time(s)' % len(log))
    for ent_name, n_conv, n_hdr in [(x[1], x[2], x[3]) for x in log][:12]:
        verdict = ('no header' if n_hdr is None else
                   'would trim %d -> %d' % (n_conv, n_hdr) if n_hdr and n_conv > n_hdr else
                   'nothing to trim (%d <= %s)' % (n_conv, n_hdr))
        print('    callee %-34s _conv=%-3s header=%-4s  %s'
              % (str(ent_name)[:34], n_conv, n_hdr, verdict))
    if r and r[0]:
        # what does the emitted text actually call?
        for t, ent in (I.REG or {}).items():
            if not isinstance(ent, dict) or not ent.get('name'):
                continue
            m = re.search(r'\b' + re.escape(ent['name']) + r'\s*\(', r[0])
            if not m:
                continue
            hdr = NL.callee_params(ent.get('header'), ent.get('name'))
            i = m.end()
            depth = 1
            while i < len(r[0]) and depth:
                if r[0][i] == '(':
                    depth += 1
                elif r[0][i] == ')':
                    depth -= 1
                i += 1
            n = len([x for x in re.split(r',(?![^()]*\))', r[0][m.end():i - 1]) if x.strip()])
            if hdr and n != len(hdr):
                print('    EMITTED MISMATCH: %s called with %d args, header declares %d'
                      % (ent['name'][:34], n, len(hdr)))
        d = os.path.join(HERE, 't155', e)
        os.makedirs(d, exist_ok=True)
        m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        stem = '%s_%s' % (m2.group(1), e)
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(r[0])
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
        s64, e64, _ = BD.compile_unit(cp, 'x64')
        print('  compile x64=%s' % s64)
        for x in (e64 or [])[:3]:
            print('     ! %s' % x[:150])
print()
print('Read the verdicts: no header -> (b); nothing to trim on every call -> the surplus is')
print('added downstream (c); a trim that should have happened -> the hunk is on the wrong')
print('emitter (a).')
