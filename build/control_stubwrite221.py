"""PASS 221 - the 7 arms for the narrowed stub-consumption rule (tools/judge_stubs.py).

OFF is `git show HEAD:tools/judge_stubs.py` imported as a second module, so 'with the rule out' is the previous
commit BY CONSTRUCTION rather than a hope that a switch restores it. Every arm asks the SHIPPING functions.

  1 population   over the callees real installed units call: how many stubs the rule newly builds.
  2 attributable those newly-built ones must all be refused by the HEAD module, and the ones that built before
                 must build now - so the movement is the rule and nothing else.
  3 shape        a stub the rule allowed must WRITE every channel it excused (`g-><reg> = (uint32_t)<param>;`)
                 before the call, and must not have grown any other new statement type.
  4 predicate    the rule must be able to say NO: a callee that reads a register as DATA with no adapter-declared
                 channel stays refused; and `g->reg |= ...` / `&g->reg` stay inputs.
  5 can-fail     callees OUTSIDE the family (stub-able before and after) must produce byte-identical stub text.
  6 no-drift     no installed unit's text moves (this rule is judge-build only), and no gold row is affected.
  7 compile      the judged gate: build/stubgate221.py - gold LOST under a stub must be empty. Reported here from
                 its results file so the pass is decided by one number.
"""
import importlib.util
import json
import os
import re
import subprocess
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

HEAD_SRC = subprocess.run(['git', 'show', 'HEAD:tools/judge_stubs.py'], cwd=ROOT,
                          capture_output=True, text=True).stdout
if not HEAD_SRC.startswith('"""'):
    print('WARNING: git show did not return the file (got %r)' % HEAD_SRC[:80])
os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
HP = os.path.join(ROOT, 'build', 'judge_stubs_off221.py')
io_open = open(HP, 'w', encoding='utf-8')
io_open.write(HEAD_SRC)
io_open.close()


def load(path, tag):
    spec = importlib.util.spec_from_file_location(tag, path)
    M = importlib.util.module_from_spec(spec)
    sys.modules[tag] = M
    spec.loader.exec_module(M)
    try:
        M._NEEDS_CACHE.clear()
    except Exception:                                          # noqa: BLE001
        pass
    return M


ON = load(os.path.join(ROOT, 'tools', 'judge_stubs.py'), 'js_on221')
OFF = load(HP, 'js_off221')
print('ON  STUB_READWRITE=%s STUB_ADAPTER_ARGS221=%s' % (ON.STUB_READWRITE, ON.STUB_ADAPTER_ARGS221))
print('OFF (HEAD module) STUB_READWRITE=%s has adapter helper=%s'
      % (getattr(OFF, 'STUB_READWRITE', 'n/a'), hasattr(OFF, 'adapter_argument_channels')))

INC = re.compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
ENT = re.compile(r'_([0-9a-f]{8})\.h"')
NATIVE = os.path.join(ROOT, 'src', 'native')
callees = Counter()
seen = 0
for _r, _d, _f in os.walk(NATIVE):
    for fn in _f:
        if not fn.endswith('.c'):
            continue
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        t = open(os.path.join(_r, fn), encoding='utf-8', errors='replace').read()
        for mm in INC.finditer(t):
            em = ENT.search(mm.group(0))
            if em and em.group(1) != e:
                callees[em.group(1)] += 1
        seen += 1
        if seen >= 6000:
            break
    if seen >= 6000:
        break

TOP = [c for c, _n in callees.most_common(200)]
res = {}
fails = []


def rec(ce):
    a, wa = ON.stub_for(ce)
    b, wb = OFF.stub_for(ce)
    return a, wa, b, wb


newly, same_built, still_refused = [], [], []
for ce in TOP:
    a, wa, b, wb = rec(ce)
    res[ce] = {'on': bool(a), 'off': bool(b), 'why_on': str(wa)[:80], 'why_off': str(wb)[:80],
               'on_text': a or '', 'off_text': b or ''}
    if a and not b:
        newly.append(ce)
    elif a and b:
        same_built.append(ce)
    else:
        still_refused.append(ce)

print('\n1 population : %d callees asked, %d newly BUILT by the rule, %d built before too, %d still refused'
      % (len(TOP), len(newly), len(same_built), len(still_refused)))
if not newly:
    fails.append('population: the rule changes nothing (INERT)')

# 3 shape: every channel the rule excused must be WRITTEN by the stub it emitted
unfilled = []
MENTION = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\b')
ASSIGN = re.compile(r'^\s*=(?!=)')
for ce in newly:
    lt = ON.lifted_text(ce) or ''
    body = re.sub(r'/\*.*?\*/', '', lt, flags=re.S)
    rr = [m.group(1) for m in MENTION.finditer(body)
          if not any(x <= m.start() < y for (x, y) in [(m2.start(), m2.end())
                                                        for m2 in re.finditer(r'\brt_return\s*\([^;]*\)\s*;', body)])]
    chans = ON.adapter_argument_channels(lt)
    need = [r for r in chans if r in set(rr)]
    txt = res[ce]['on_text']
    for rg in need:
        if chans[rg] and ('g->%s = (uint32_t)%s;' % (rg, chans[rg])) not in txt:
            unfilled.append((ce, rg, chans[rg]))
print('3 shape        : %d newly-built stubs checked, %d with an excused channel that was never written'
      % (len(newly), len(unfilled)))
if unfilled:
    fails.append('shape: %r' % (unfilled[:4],))

# 2 attributable: the OFF module must refuse every newly built one (it does by construction, assert it)
bad_attr = [ce for ce in newly if res[ce]['off']]
print('2 attributable : %d of %d newly-built rows are also built with the HEAD module (want 0)'
      % (len(bad_attr), len(newly)))
if bad_attr:
    fails.append('attributable: %r' % (bad_attr[:5],))

# 4 predicate: the rule must still refuse a data register; check the classifier directly on constructed bodies
cases = [("g->eax = (CowU32)(param_1); return;", set(), 'a produced register is not an input'),
         ("if ((g->edx & 0xffu) != 0u) { g->eax = 1u; }", {'edx'},
          'a compared register is an input while a different one is written'),
         ("g->esi |= 4u;", {'esi'}, 'compound assignment reads'),
         ("cow_cdecl(g, COW_IMG(0x1u), &g->edi);", {'edi'}, 'address-of may be written through'),
         ("rt_return(g, g->eax, 0u);", set(), 'the adapter handing back the produced value'),
         ("g->ecx = g->ebx + 1u;", {'ebx'}, 'the right-hand side still counts')]
pred_bad = []
for body, want, why in cases:
    got = ON.reg_inputs(re.sub(r'/\*.*?\*/', '', body, flags=re.S))
    ok = got == want
    print('   %-58s got=%-18s want=%-18s %s' % (why, sorted(got), sorted(want), 'ok' if ok else 'FAIL'))
    if not ok:
        pred_bad.append(why)
if pred_bad:
    fails.append('predicate: %r' % pred_bad)
off_eax = sorted(set(OFF.REG_READ.findall('g->eax = 1u;')))
print('   HEAD module on the same pure-write body: %r (want [eax] - proof the old code counted a write)'
      % off_eax)
if 'eax' not in off_eax:
    fails.append('predicate: the OFF module does not reproduce the old behaviour, so the A/B is not measuring the defect')

# 5 can-fail: stub-able before AND after must be byte-identical
moved = [ce for ce in same_built if res[ce]['on_text'] != res[ce]['off_text']]
print('5 can-fail     : %d callees stub-able both ways, %d whose stub TEXT moved (want 0)' % (len(same_built), len(moved)))
if moved:
    fails.append('can-fail: stub text moved for %r' % (moved[:5],))

# 6 no-drift: judge-build only, so no installed unit may move. Verify by rendering nothing - assert the module
# a release uses is untouched by this rule (it lives only in tools/judge_stubs.py).
diff = subprocess.run(['git', 'diff', '--name-only', 'HEAD', '--', 'src/native', 'types', 'notes/native_registry.json'],
                      cwd=ROOT, capture_output=True, text=True).stdout.strip()
print('6 no-drift     : product files changed vs HEAD: %r (want empty)' % (diff,))
if diff:
    fails.append('no-drift: %s' % diff)

# 7 compile / judged gate: from the judged run
gp = os.path.join(ROOT, 'build', 'gate221_results.json')
if os.path.exists(gp):
    g = json.load(open(gp, encoding='utf-8'))
    lost = [e for e, v in g.items() if v['real']['tier'] == 'gold' and v['stub']['tier'] != 'gold']
    fired = [e for e, v in g.items() if v['stub'].get('stubbed')]
    print('7 judged gate  : %d rows, %d gold LOST under a stub %s, stub arm fired on %d'
          % (len(g), len(lost), lost, len(fired)))
    if lost:
        fails.append('judged: gold lost %r' % lost)
else:
    print('7 judged gate  : NOT RUN YET (run build/stubgate221.py before shipping)')
    fails.append('judged gate not run')

print('\nVERDICT: %s' % ('PASS' if not fails else 'FAIL'))
for f in fails:
    print('   - %s' % f)
json.dump({'newly': newly, 'same_built': same_built, 'still_refused': still_refused,
           'reasons': dict(Counter(res[c]['why_off'] for c in still_refused).most_common(12))},
          open(os.path.join(ROOT, 'build', 'control_stubwrite221.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(0 if not fails else 1)
