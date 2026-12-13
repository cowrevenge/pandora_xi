"""Decisive look: wrap fill_reg_tail and the hook so the pass-57 decision prints what it saw.

The rule's own source says the hook is consulted on the strict path, and the live run still refuses for
the strict reason - so either the hook is not reached or it returns None. Rather than reason about it,
load nativeize.py in memory, wrap the two functions, and print the truth for one entry.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

NS = {'__name__': 'nz_probe', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
exec(compile(src, 'nativeize.py(probe)', 'exec'), NS)             # noqa: S102

E = sys.argv[1] if len(sys.argv) > 1 else '10057e10'
_orig_fr = NS['fill_reg_tail']
LOG = []


def wrapped_fill(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                 callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None):
    mine = [p for p in tail if re.match(r'^(?:in_|machine_|callee_|entry_)'
                                         r'(eax|ecx|edx|ebx|esi|edi|ebp)$', p)]
    if mine:
        LOG.append(('call', 'strict=%s' % strict_inputs, 'hook=%s' % (reg_fallback is not None),
                    'need=%s' % [p.split('_', 1)[-1] for p in mine],
                    'callee=%s' % (callee or {}).get('name')))
        if reg_fallback is not None:
            for p in mine:
                r = p.split('_', 1)[-1]
                try:
                    LOG.append(('   hook(%s) ->' % r, repr(reg_fallback(r))))
                except Exception as exc:                          # noqa: BLE001
                    LOG.append(('   hook(%s) raised' % r, str(exc)[:60]))
    return _orig_fr(tail, body_text, scratch, regvals, ptypes, ptrnames, callee, callee_entry,
                    strict_inputs, reg_fallback)


NS['fill_reg_tail'] = wrapped_fill
layout = NS['load_layout']()
reg = NS['load_registry']()
txt = open(os.path.join(NS['LIFTED'], 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
out = NS['transpile'](E, txt, layout, {}, '', reg)
print('%s: %s' % (E, 'SHIPS' if (out and out[0]) else
                  'refused: %s' % ((out[3] if out and len(out) > 3 else '') or '?')[:200]))
for row in LOG[:24]:
    print('  ', ' '.join(str(x) for x in row))
if not LOG:
    print('   fill_reg_tail was never called with a register input on this entry')
sys.exit(0)
