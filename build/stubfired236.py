"""Pass 236: decide whether the composition stub arm really did not fire, from the SHIM not from LAST_STUBBED.

build/composition236.py records 'stubbed' as LAST_STUBBED intersected with the row's callees - and pass 222 already
established that assemble() CLEARS that set when it runs twice inside a row, so an empty intersection can be an
instrument artifact rather than a fact. The authority is the artifact the prover compiled: the shim the stub arm
left in its private JUDGE_SRC. A stubbed callee shows the stub's own marker text there; a row whose stub was
refused shows the plain call to the callee's native name.

Prints, for a few composition rows, both arms' shim text and what it proves.
"""
import json
import os
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
import judge_stubs as JS                              # noqa: E402

plan = json.load(open(os.path.join(R, 'build', 'composition236.json'), encoding='utf-8'))
rows = plan['rows']
JUDGE_SRC = os.path.join(R, 'build', 'judge_src_comp236')
registry = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))

print('scratch JUDGE_SRC exists:', os.path.isdir(JUDGE_SRC), 'files',
      len(os.listdir(JUDGE_SRC)) if os.path.isdir(JUDGE_SRC) else 0)
for e in list(rows)[:6]:
    cs = rows[e]['callees']
    names = [registry[c]['name'] for c in cs if c in registry]
    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
    txt = open(shim, encoding='utf-8', errors='replace').read() if os.path.isfile(shim) else ''
    hits = {n: (n in txt) for n in names}
    print('== %s callees %s names %s' % (e, cs, names))
    print('   shim present: %s  bytes %d' % (bool(txt), len(txt)))
    for marker in ('pnx_ref_', 'cow_bridge', 'pnx_seam', 'rt_return'):
        print('   contains %-12s %s' % (marker, marker in txt))
    print('   callee names present: %s' % hits)
    # the ground truth: ask the shipping builder for each callee and show whether its text is IN the shim
    for c in cs:
        try:
            stub, reason = JS.stub_for(c, None)
        except Exception as exc:                       # noqa: BLE001
            stub, reason = None, repr(exc)
        if stub:
            head = stub.splitlines()[0].strip()[:70]
            print('   callee %s stub builds; its first line %r is in the shim: %s'
                  % (c, head, head in txt))
        else:
            print('   callee %s refused: %s' % (c, (reason or '')[:80]))
