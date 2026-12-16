"""PASS 221: the acceptance gate for the narrowed stub rule - judged, not just built.

build/stubno221.py proved the stub BUILDER changed (35 callees newly build, 0 left an excused channel unfilled,
41 still refuse for x87/float/flag/vocabulary reasons). A stub that builds is not a verdict: the row that made
pass 185 pull stubs out has to be re-judged, and the rows that were gold under the old default must stay gold.

Rows asked, all with reference stubs ON and OFF, ONE ROW PER judge_x86 call, in this process' own prover scratch
(PNX_X86_TAG/PNX_X86_BUILD, build/patch_tag220.py) so the standing drain is never stopped:

  * 101cc4c0 - the named blocker. It is gold with the real callee body and FAULTED at state 17 against a stub for
    its callee 0x1009ab20, because that stub left g->ecx stale. This rule is exactly the fix for it: the stub now
    writes `g->ecx = (uint32_t)param_1;`. If 101cc4c0 is still not gold under a stub, the rule does not ship.
  * the four rows pass 219 exposed to a stub and used to justify the default (10132180, 1015def0, 10225680,
    10316dab) - they must stay gold both ways.
  * the composition sample rows whose callee is one of the newly-buildable callees (MathVector_ReturnThis /
    MathVector_Nop family) - the stub arm must now actually FIRE there (this is what notes/COMPOSITION.csv said
    never happened), and they must stay gold.

Prints 'lost' = rows gold with real bodies that are not gold under a stub. Non-empty lost means revert.
"""
import importlib.util
import json
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

DEFAULTS = ['101cc4c0', '10132180', '1015def0', '10225680', '10316dab',
            '100299e0', '10029a20', '10029a40', '10033620', '10033670', '10003640', '100192f0']
ENTRIES = sys.argv[1:] or DEFAULTS

os.environ['PNX_X86_TAG'] = 'pnx32gate221'
os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32gate221_x86')
os.environ.pop('PNX_X86_BOOK', None)

spec = importlib.util.spec_from_file_location('jn_gate221', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_gate221'] = J
spec.loader.exec_module(J)
J.TREE = os.path.join(ROOT, 'build', 'judge_tree_gate221')
J.JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src_gate221')
if not os.path.isdir(J.JUDGE_SRC) or not os.listdir(J.JUDGE_SRC):
    shutil.copytree(os.path.join(ROOT, 'build', 'judge_src'), J.JUDGE_SRC, dirs_exist_ok=True)
print('scratch JUDGE_SRC: %d files' % len(os.listdir(J.JUDGE_SRC)), flush=True)

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
res = {}
for e in ENTRIES:
    row = {}
    for arm, flag in (('real', False), ('stub', True)):
        J.REF_STUBS = bool(flag)
        J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_gate221_%s.json' % arm)
        t0 = time.time()
        try:
            v = J.judge_x86([e]) or {}
            rec = v.get(e) or {}
            stubbed = sorted(set(getattr(J, 'LAST_STUBBED', set()) or ()))
        except Exception as exc:                               # noqa: BLE001
            rec = {'tier': 'probe_exception', 'why': repr(exc)[:110]}
            stubbed = []
        row[arm] = {'tier': rec.get('tier'), 'why': rec.get('why'), 'blocks': rec.get('blocks'),
                    'clean': rec.get('clean'), 'stubbed': stubbed, 'secs': round(time.time() - t0)}
    res[e] = row
    json.dump(res, open(os.path.join(ROOT, 'build', 'gate221_results.json'), 'w', encoding='utf-8'), indent=1)
    print('  %-10s store=%-6s | real=%-6s %-18s %-7s | stub=%-6s %-18s %-7s stubbed=%d'
          % (e, (STORE.get(e) or {}).get('tier'), row['real']['tier'], (row['real']['why'] or '')[:18],
             row['real']['blocks'], row['stub']['tier'], (row['stub']['why'] or '')[:18],
             row['stub']['blocks'], len(row['stub']['stubbed'])), flush=True)

lost = [e for e in ENTRIES if res[e]['real']['tier'] == 'gold' and res[e]['stub']['tier'] != 'gold']
gained = [e for e in ENTRIES if res[e]['real']['tier'] != 'gold' and res[e]['stub']['tier'] == 'gold']
fired = [e for e in ENTRIES if res[e]['stub']['stubbed']]
print('\nrows where the stub arm actually replaced a callee: %d of %d  %s' % (len(fired), len(ENTRIES), fired))
print('gold LOST under a stub (must be empty to ship): %s' % lost)
print('gold GAINED under a stub: %s' % gained)
print('VERDICT: %s' % ('SAFE TO SHIP' if not lost else 'REVERT THE RULE'), flush=True)
