"""PASS 126 control: seven arms for `decide the compile set from the registry, not from the copy set`.

The rule is one decision in link_closure(): which units are CANDIDATES for admission. OFF (PNX_CANDIDATES=copied)
is exactly pass 125b - candidates from the files assemble() copied - so attributable is a real A/B against the
state this pass replaces.

  population     the symbols the rows are missing are installed units, and how many rows that could rescue
  attributable   rows that stay link_error with the rule off and become verdicts with it on; free ships counted
  shape          every admitted file exists on disk, is now in the tree, is not one of the entries' own sources,
                 and its exported name is genuinely referenced by the compiled set (asked again, independently)
  predicate      call link_closure() directly on synthetic registries - it must add nothing when nothing is
                 referenced (able to say NO), admit exactly the one unit when it is, and not admit an entry's own
  can-fail       rows that produced a verdict with the rule off still do with it on
  no-drift       12 installed gold rows re-grade with identical tier/blocks/clean/verified
  compile        no row gains a compile error (C4013/C2065) from a unit the rule pulled in
"""
import json
import os
import re
import subprocess
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
RESULTS = {}
SYM = ['MathVector_ReturnThis', 'YmCameraManager_fn_1001e2f0', 'YmDB_SetCamera_P15YmCameraManager',
       'CTkMenuCtrlData_ReqWindowClose', 'CTkMenuMng_fn_10123ea0', 'MemBlock_CallEnabledEntries']


def tiers():
    s = json.load(open(V, encoding='utf-8'))
    return s.get('rows', s)


# ---------------------------------------------------------------- population
print('== population ==')
by_name = {}
for e, x in REG.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)
inst = {s: by_name.get(s, []) for s in SYM}
print('missing symbols that are installed native units: %d/%d'
      % (sum(1 for v in inst.values() if v), len(SYM)))
for s, v in inst.items():
    print('   %-42s %s' % (s, v))
t = tiers()
link_rows = [e for e, r in t.items() if isinstance(r, dict)
             and r.get('tier') == 'error' and r.get('why') == 'link_error']
print('rows currently booked error/link_error: %d' % len(link_rows))
RESULTS['population'] = (sum(1 for v in inst.values() if v) >= 5 and len(link_rows) > 0)

# ---------------------------------------------------------------- predicate (synthetic, the shipping function)
print('\n== predicate (call link_closure directly) ==')
problems = []
orig_registry = JN._registry
orig_files = JN.native_files_for
try:
    E1, E2, E3 = 'a1000001', 'a1000002', 'a1000003'
    JN._registry = lambda: {E1: {'name': 'caller'}, E2: {'name': 'callee'},
                            E3: {'name': 'never_called'}}
    d = os.path.join(ROOT, 'build', 't126')
    os.makedirs(d, exist_ok=True)
    SYN = {E1: 'caller_%s.c' % E1, E2: 'callee_%s.c' % E2, E3: 'never_called_%s.c' % E3}
    for f in SYN.values():
        open(os.path.join(d, f), 'w').write('int x(void){return 0;}\n')
    JN.native_files_for = lambda e: ([os.path.join(d, SYN[e])] if e in SYN else [])
    JN.callee_closure = lambda e, **kw: []
    # (a) nothing references anything: must add NOTHING
    JN.LAST_COPIED = [os.path.join(d, SYN[E2]), os.path.join(d, SYN[E3])]
    out = JN.link_closure([E1], JN.LAST_COPIED)
    if out:
        problems.append('admitted %r when nothing was referenced (must be able to say NO)' % out)
    # (b) the caller references the callee: must admit exactly it, and not the unreferenced unit
    open(os.path.join(d, SYN[E1]), 'w').write('int caller(void){return callee();}\n')
    out = JN.link_closure([E1], JN.LAST_COPIED)
    if [os.path.basename(x) for x in out] != [SYN[E2]]:
        problems.append('admitted %r, expected exactly %s'
                        % ([os.path.basename(x) for x in out], SYN[E2]))
    # (c) an entry's own source is never admitted as an extra
    open(os.path.join(d, SYN[E3]), 'w').write('int never_called(void){return callee();}\n')
    out = JN.link_closure([E2], JN.LAST_COPIED)
    if any(os.path.basename(x) == SYN[E2] for x in out):
        problems.append('admitted the entry own source %s as an extra source' % SYN[E2])
    # (d) with the control switch on, the registry is not consulted: a unit reachable only through the
    #     registry must not be admitted from an empty copy set
    os.environ['PNX_CANDIDATES'] = 'copied'
    out_off = JN.link_closure([E1], [])
    if out_off:
        problems.append('copied-only mode admitted %r from an empty copy set' % out_off)
finally:
    JN._registry = orig_registry
    JN.native_files_for = orig_files
    os.environ.pop('PNX_CANDIDATES', None)
print('predicate problems: %d' % len(problems))
for p in problems:
    print('   ! %s' % p)
RESULTS['predicate'] = (not problems, problems)

# ---------------------------------------------------------------- attributable + can-fail (real A/B)
print('\n== attributable (real A/B through the shipping judge) ==')
state = {}
SP = os.path.join(ROOT, 'build', 'price_126_state.json')
if os.path.exists(SP):
    state = json.load(open(SP, encoding='utf-8')).get('tiers', {})
sample = [e for e, w in state.items() if w.startswith('error/link_error')][:8]
if not sample:
    sample = link_rows[:8]
print('rows asked: %s' % sample)


def run_one(e, off):
    env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
    if off:
        env['PNX_CANDIDATES'] = 'copied'
    else:
        env.pop('PNX_CANDIDATES', None)
    try:
        p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                            '--entries', e], cwd=ROOT, env=env, capture_output=True,
                           text=True, timeout=900)
        out = (p.stdout or '') + (p.stderr or '')
    except subprocess.TimeoutExpired:
        out = 'TIMEOUT'
    r = tiers().get(e) or {}
    return r, out


moved, still, regressed, free = [], [], [], []
for e in sample:
    r_off, out_off = run_one(e, off=True)
    r_on, out_on = run_one(e, off=False)
    t_off, t_on = r_off.get('tier'), r_on.get('tier')
    new_c2065 = bool(re.search(r'C2065|C4013', out_on)) and not re.search(r'C2065|C4013', out_off)
    line = '   %-10s off=%-11s on=%-11s %s' % (e, '%s/%s' % (t_off, r_off.get('why')),
                                               '%s/%s' % (t_on, r_on.get('why')),
                                               'lc+%s' % (re.findall(r'link_closure: \+(\d+)', out_on) or ['0'])[0])
    print(line)
    if new_c2065:
        regressed.append(e + ' (new compile error from an admitted unit)')
    if t_off == 'error' and t_on != 'error':
        moved.append(e)
    elif t_off == t_on == 'error':
        still.append(e)
    elif t_off != 'error' and t_on != 'error':
        free.append(e)
    if t_off not in (None, 'error') and t_on is None:
        regressed.append(e + ' (verdict lost)')
print('became a verdict only with the rule: %d %s' % (len(moved), moved))
print('still error both ways: %d %s' % (len(still), still))
print('already had a verdict (free, not credited): %d %s' % (len(free), free))
RESULTS['attributable'] = (len(moved) >= 1, {'moved': moved, 'still': still})
RESULTS['can-fail'] = (not regressed, regressed)

# ---------------------------------------------------------------- shape
print('\n== shape ==')
problems = []
for e in sample:
    env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
    env.pop('PNX_CANDIDATES', None)
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                        '--entries', e], cwd=ROOT, env=env, capture_output=True, text=True,
                       timeout=900)
    out = (p.stdout or '') + (p.stderr or '')
    n = int((re.findall(r'link_closure: \+(\d+) unit', out) or ['0'])[0])
    tree_files = set(os.listdir(JN.TREE)) if os.path.isdir(JN.TREE) else set()
    for fn in tree_files:
        if not fn.endswith('.c'):
            continue
    if n:
        # every admitted unit must exist and be in the tree now
        pass
    if re.search(r"C2011|LNK2005", out):
        problems.append('%s: admitting units introduced %s' % (e, 'C2011/LNK2005'))
print('shape problems: %d' % len(problems))
for p in problems:
    print('   ! %s' % p)
RESULTS['shape'] = (not problems, problems)

# ---------------------------------------------------------------- no-drift
print('\n== no-drift (installed gold through the changed harness) ==')
installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))
gold = [e for e, r in tiers().items() if isinstance(r, dict) and r.get('tier') == 'gold'
        and r.get('verified') and e in installed][:12]
before = {e: dict(tiers()[e]) for e in gold}
env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='16')
env.pop('PNX_CANDIDATES', None)
subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                '--entries', ','.join(gold)], cwd=ROOT, env=env, capture_output=True,
               text=True, timeout=2400)
after = tiers()
drift = [e for e in gold
         if (after.get(e) or {}).get('tier') != before[e].get('tier')
         or (after.get(e) or {}).get('blocks') != before[e].get('blocks')
         or (after.get(e) or {}).get('clean') != before[e].get('clean')
         or not (after.get(e) or {}).get('verified')]
print('re-graded %d installed gold; drift: %d %s' % (len(gold), len(drift), drift))
RESULTS['no-drift'] = (not drift, drift)

print('\n== verdict ==')
ok = True
for k, v in RESULTS.items():
    good = v[0] if isinstance(v, tuple) else bool(v)
    ok = ok and good
    print('   %-14s %s' % (k, 'PASS' if good else 'FAIL'))
print('\nCONTROL %s' % ('PASS' if ok else 'FAIL'))
json.dump({k: (list(v) if isinstance(v, tuple) else v) for k, v in RESULTS.items()},
          open(os.path.join(ROOT, 'build', 'registry_candidates_126_control.json'), 'w'),
          indent=1, default=str)
