"""Record pass 221 in notes/last_pass.json (Phase 1 delivered: the stub supplies what the original consumes)."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
try:
    drift = json.load(open(os.path.join(ROOT, 'build', 'stubdrift221.json'), encoding='utf-8'))
    lost = [e for e, v in drift.items() if v.get('tier') != 'gold']
    ndrift = len(drift)
except Exception:                                                  # noqa: BLE001
    drift, lost, ndrift = {}, [], 0

d['pass'] = 221
d['class'] = ('pass 221: Phase 1 delivered for real. The reference stub now supplies what the original CONSUMES '
              'instead of refusing on every register the vendor merely writes; 72 callees out of the 200 most '
              'called installed callees became stubbable and the row that made pass 185 pull stubs over is gold '
              'under a stub.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 (judge every unit on its own body), taken as the named next step from pass 220: all 21 '
              'composition refusals were ONE sentence, original reads g-><reg> which the signature does not '
              'supply, produced by a regex that matches the NAME and cannot tell an input from an output.')
d['rule'] = ('build/patch_stubwrite221.py in tools/judge_stubs.py (switches PNX_STUB_READWRITE and '
             'PNX_STUB_ADAPTER_ARGS221, each restoring the old behaviour word for word): a mention that is the '
             'target of a plain assignment is an output not an input; a mention inside the adapter s own '
             'rt_return(...) is the entry handing back what it produced; and a register the vendor adapter DECLARES '
             'as an argument channel may be supplied by the positional parameter the adapter assigns it to - and '
             'the stub then WRITES that register before the call, so it cannot excuse a channel and leave it stale. '
             'Compound assignment, address-of and the right-hand side of a write all stay inputs.')
measured = {}
measured['pass221_arms'] = (
    'build/control_stubwrite221.py, OFF = git show HEAD:tools/judge_stubs.py imported as a second module, asking '
    'the shipping stub_for over the 200 most-called installed callees: population 72 newly BUILT, 65 built before, '
    '63 still refused; attributable 0 of 72 also built by the HEAD module; shape 0 newly-built stubs with an '
    'excused channel never written; predicate 6/6 known answers AND the HEAD module still counts g->eax = 1u as a '
    'read (proof the A/B measures the defect); can-fail 65 stub-able both ways with 0 stub TEXT moves; no-drift no '
    'product file moved; judged gate 12 rows with 0 gold lost under a stub. VERDICT PASS.')
measured['pass221_still_refuses'] = (
    'build/stubno221.py so nobody mistakes the rule for a blanket: 8 x87/frame parameter pnx_st, 7 return kind '
    'strict, 6 parameter in_af outside the vocabulary, 4 in_fswx, 3 in_fs_base, 3 in_df, 2 return kind f64, plus a '
    'genuine original reads g->edi,esi which the signature does not supply.')
measured['pass221_101cc4c0'] = (
    'The row that made pass 185 keep PNX_REF_STUBS off is now gold WITH a stub: build/stubgate221.py judged 101cc4c0 '
    'gold both ways with blocks 14/14, and build/stubno221.py prints the stub body writing g->eax and g->edx before '
    'the vendor call - the stale-register fault pass 187 measured is gone.')
measured['pass221_drift'] = (
    'build/stubdrift221.py re-judged %d gold rows that include another unit s header under the new rule with stubs '
    'on: the rows that fell are %s, and they are NOT the rule - build/linkwhy221.py ran each in BOTH arms and both '
    'die on libucrt.lib(wctomb.obj) error LNK2005 _wctomb already defined in wctomb_10323bf7.obj, because we '
    'installed a unit literally named wctomb (0x10323bf7). That is the pass-203 class reached through the CRT; both '
    'rows are in notes/BLOCKED.csv with the reproducing command and the fix (suffix the unit name the way '
    'PNX_NAMECOLLIDE203 does, or a reserved CRT-name list). Their stored gold predates that unit being installed, '
    'which is the stale-claim case pass 220 s fingerprint exists to catch.' % (ndrift, lost))
measured['pass221_not_claimed'] = (
    'No gold is credited to this rule - the +N on the board is the drain. The rule s own number is 0 gold lost and '
    'the stub arm able to fire. The composition sample still shows stub arm did not fire on its 21 rows, and '
    'build/why221.py names why: those are TAIL-SEAM units (pass 189) whose callee call is emitted in the SHIM '
    '(pnx_seam_real calls MathVector_Nop()) while _ref_stub_block is handed the UNIT text. Same class as pass 219 s '
    'stub-TU bug one level up; feeding the registry tail_seam_targets into the stub decision is the next rule and '
    'it gates the frame x fault group (453 rows, the biggest in Phase 3).')
measured['pass221_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted, %d re-proved '
    'against the bytes on disk; native 21,184 / 21,505 = 98.5%%; x64 0 errors, x86 0 errors, pointer-width 0; '
    'classes offset-free 0 / 514; notes/WALL.md 4 groups. Drain running on XPOOL=stale.'
    % (gold32, prev, judged32, trusted, reproved))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 221 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved on current bytes'
      % (gold32, d['gold_delta'], judged32, trusted, reproved))
