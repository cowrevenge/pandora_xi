"""Pass 24: why does a self call not get its register/out tail filled?

Pass 23 built the self-call rule, the control caught recursive calls with 1 of 7 arguments, and the pass
reverted the rule with a guard instead of explaining the cause. This explains it: wrap fill_reg_tail and
print exactly what the self call passes into the tail filler - the tail names, the declared types, whether
a passed-through parameter list is visible at all - so the fix targets the real reason rather than a
second guess.
"""
import io
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_self_call as PS                                    # noqa: E402

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
applied = 0
for b, a in PS.HUNKS:
    if a in src:
        applied += 1
    elif src.count(b) == 1:
        src = src.replace(b, a, 1)
        applied += 1
    else:
        print('hunk not matchable (before x%d, after x%d): %r'
              % (src.count(b), src.count(a), b.strip().splitlines()[0][:70]))
print('hunks present/applied: %d of %d' % (applied, len(PS.HUNKS)))

path = os.path.join(ROOT, 'tools', 'nativeize.py')
ns = {'__name__': 'nz_patched24', '__file__': path}
exec(compile(src, path, 'exec'), ns)                             # noqa: S102

orig_fill = ns['fill_reg_tail']
LOG = []


def wrapped(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
            callee=None, callee_entry=None, strict_inputs=False):
    LOG.append({'tail': list(tail), 'ptypes': ptypes, 'regvals': dict(regvals or {}),
                'strict': strict_inputs, 'callee_entry': callee_entry,
                'ent_params': (callee or {}).get('params'),
                'ent_name': (callee or {}).get('name'),
                'ent_header': (callee or {}).get('header'),
                'ent_self': (callee or {}).get('self'),
                'ent_counts': {k: (callee or {}).get(k) for k in
                               ('n_plain', 'n_stack', 'n_in', 'n_outs', 'ret')}})
    return orig_fill(tail, body_text, scratch, regvals=regvals, ptypes=ptypes, ptrnames=ptrnames,
                     callee=callee, callee_entry=callee_entry, strict_inputs=strict_inputs)


ns['fill_reg_tail'] = wrapped
layout = ns['load_layout']()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))
e = sys.argv[1] if len(sys.argv) > 1 else '10292110'
txt = io.open(os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e),
              encoding='utf-8', errors='replace').read()
res = ns['transpile'](e, txt, layout, {}, '', registry)
print('why:', (res[3] if res else None) or 'NATIVE')
print('fill_reg_tail calls: %d' % len(LOG))
for L in LOG:
    print('  tail=%s' % L['tail'])
    print('     ent_name=%r header=%r self=%s counts=%s'
          % (L['ent_name'], L['ent_header'], L['ent_self'], L['ent_counts']))
    print('     ent_params=%s' % (L['ent_params'],))
    print('     ptypes=%s regvals=%s strict=%s' % (L['ptypes'], L['regvals'], L['strict']))
