"""Pass 44: why does prototype_arity_ok never fire on the rows the census says are blocked by arity?

The control proved the arms and then said the honest thing: 0 sampled rows ship with the rule and not without it,
and rows that still refuse do so with the SAME arity clause. So my rule is not reaching the case it was written
for - the 7/7 synthetic predicate passing means only that the function is self-consistent, not that the shipped
call site ever calls it with the arguments I imagine.

Debug one real row end to end: the registry row for the callee, what callee_params reads from its header, what
`supplied` is at the refusal site, what `declared` is, and what prototype_arity_ok says about them.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

CASES = [('10077b40', '10077ad0'), ('100acab0', '100ad300'), ('100dd520', '100dc710')]


def main():
    reg = json.load(open('notes/native_registry.json'))
    layout = NZ.load_layout()
    for e, tgt in CASES:
        print('=' * 78)
        print('row %s waits on callee 0x%s' % (e, tgt))
        ent = reg.get(tgt.rjust(8, '0'))
        if not ent:
            print('  callee NOT in the registry -> the call path has no ent, so prototype_arity_ok is never asked')
            continue
        print('  registry: self=%s n_plain=%s n_stack=%s n_in=%s n_outs=%s block_entries=%s'
              % (ent.get('self'), ent.get('n_plain'), ent.get('n_stack'),
                 ent.get('n_in'), ent.get('n_outs'), ent.get('block_entries')))
        print('  header=%s name=%s' % (ent.get('header'), ent.get('name')))
        prm = NZ.callee_params(ent.get('header'), ent.get('name'))
        print('  callee_params(header,name) -> %r' % (prm,))
        lift = os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e)
        if not os.path.exists(lift):
            print('  no lift on disk')
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        sites = list(NZ.find_call_sites(txt))
        mine = [s for s in sites if s[1] == int(tgt, 16)]
        print('  call sites to that target in the lift: %d' % len(mine))
        for helper, t, tail, _s, _x in mine[:2]:
            print('     helper=%s tail=%r (len %d)' % (helper, [v.strip()[:26] for v in tail], len(tail)))
            print('     prototype_arity_ok(ent, tail) -> %r' % NZ.prototype_arity_ok(ent, tail))
        # what does the shipped generator say now?
        r = NZ.transpile(e, txt, layout, {}, '', reg)
        print('  transpile why: %r' % (((r[3] if r else '') or '')[:150]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
