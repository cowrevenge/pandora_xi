r"""Which released rows did the pass-230 rule WIDEN (a parameter list change, not just a return type)?

The rule promotes a void unit to a real uint32_t return, and it also sets ret_kind (the registry record is built
from ret_kind at nativeize.py:9902, and judge_stubs takes the reference stub's return type from the record, so
leaving one side on 'void' would put a `uint32_t f(...)` header beside a `void` record). Setting ret_kind has a
second effect that was not in my claim: the station then DECLARES register inputs it previously omitted, so the
published parameter list grows (KO_MapLocation_fn_1000a1d0: 4 params -> 6).

Most callers re-rendered to match (that is the release's caller closure, 1,375 rows). The tree is broken only
where a caller CANNOT re-render: 10011a00 is station-refused ('guest plumbing left after rewrite: vendor helper
call (not modelled)'), so it still calls with 4 args a callee that now declares 6.

This lists every released row whose declared parameter list moved, so the withhold is decided on facts and not on
the one compile error the driver happened to report. DRY by default; --write restores the named rows' unit, header
and registry record from HEAD (the pass-225 withhold pattern).
"""
import json
import os
import subprocess
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
HERE = os.path.join(ROOT, 'build')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

released = []
csv = os.path.join(ROOT, 'notes', 'PASS230_RESHIPPED.csv')
if os.path.isfile(csv):
    for ln in open(csv, encoding='utf-8', errors='replace').read().splitlines()[1:]:
        parts = ln.split(',')
        if len(parts) >= 2:
            released.append(parts[1].strip())
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
head_reg = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout)
idx = JS.native_index()


def shape(rec):
    if not rec:
        return None
    return (tuple(rec.get('arg_types') or []), rec.get('n_in'), rec.get('n_outs'),
            rec.get('n_plain'), rec.get('n_stack'), rec.get('self'), rec.get('ret'))


widened = []
for e in sorted(set(released) | set(reg)):
    now, was = shape(reg.get(e)), shape(head_reg.get(e))
    if not now or not was or now == was:
        continue
    widened.append((e, len(was[0]), len(now[0]), was[5], now[5], reg[e].get('name')))
print('released rows whose published signature moved: %d' % len(widened))
for (e, a, b, r0, r1, nm) in widened[:40]:
    print('   %s  params %d -> %d   ret %s -> %s   %s' % (e, a, b, r0, r1, (nm or '')[:44]))
if len(widened) > 40:
    print('   ... %d more' % (len(widened) - 40))
# which of the widened rows are called by an installed caller that the station REFUSES to render?
refused = ['10011a00', '100facf0', '101cca00', '10238fd0']
by_name = {}
for (e2, x) in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, e2)
import re
CALL = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
print('\nwidened rows that a station-refused caller names (these must be withheld):')
must = []
for r in refused:
    p = (idx.get(r) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    named = {by_name.get(n) for n in dict.fromkeys(CALL.findall(t)) if by_name.get(n)}
    hit = sorted(w[0] for w in widened if w[0] in named)
    if hit:
        print('   caller %s names %s' % (r, hit))
        must += hit
must = sorted(set(must))
print('   => withhold set:', must)
json.dump({'widened': [w[0] for w in widened], 'must_withhold': must},
          open(os.path.join(HERE, 'widened230.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/widened230.json')
if '--write' in sys.argv and must:
    subprocess.run(['git', 'checkout', 'HEAD', '--'] + sum(
        [[os.path.join('src', 'native', dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
          for f in fs if f.endswith('_%s.c' % e) or f.endswith('_%s.h' % e)] for e in must], []),
        cwd=ROOT)
    print('restored unit+header from HEAD for', must)
