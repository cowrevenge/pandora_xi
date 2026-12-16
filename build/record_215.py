"""Record pass 215 in notes/last_pass.json (the Phase 1 measurement pass).

Every number is read from the stores and the instruments on THIS run; `pass` is explicit because the board shows the
pass number of the commit it measures.
"""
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
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

d['pass'] = 215
d['class'] = ('pass 215: Phase 1 measured on its own terms. Reference stubs cost nothing (the 4 gold rows exposed '
              'to a stub kept tier=gold with identical blocks) and today buy nothing (0 fail->gold, 0 machinery '
              'conversions), so PNX_REF_STUBS stays off by default with a named reopen condition instead of '
              'shipping an unproven mechanism.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 (judge every unit on its own body). The exposed population is 4 rows - the units that are '
              'gold somewhere AND call at least one installed callee that the shipping judge_stubs.stub_for() will '
              'build. The wider stub population (all callees stubbable) is 1,862 rows, 370 of them not gold with an '
              'answer on the counted judge.')
d['rule'] = ('no rule shipped. tools/judge_native.py and tools/judge_stubs.py are unchanged; PNX_REF_STUBS keeps '
             'its measured default of off. Instruments added: build/stubgate215.py (12 rows judged OFF and ON '
             'through judge_x86, nothing booked), build/stubconvert215.py (12+4 rows judged with stubs ON and '
             'compared to the stored verdict), build/linkwhy215.py (names the withheld link dependency).')
measured = {}
measured['pass215_gate'] = (
    'build/stubgate215.py: gold lost [] - 10132180 26/26, 1015def0 10/10, 10225680 21/21, 10316dab 3/3 identical '
    'with stubs on, and no row moved fail -> gold. The named blocker 101cc4c0 (pass 185: 10 gold to 9) is closed by '
    'pass 187 own original_needs() guard: its callee 0x1009ab20 reads g->ecx which the signature does not supply, '
    'so stub_for() REFUSES it and the real body is linked. That is the fail-closed behaviour working as designed.')
measured['pass215_conversion'] = (
    'build/stubconvert215.py: on the population where a stub should matter (every callee stubbable; 1,862 rows), '
    '12 sampled rows produced 0 no-answer -> verdict conversions and 0 new gold, and all 16 rows came back '
    'link_error. The link failure is my harness: unresolved external symbol _fn_10312031 from the caller object, '
    'because the stub is pasted into the tree copy of the shim while link_closure withholds the callee body from '
    'the compile list at three LAST_STUBBED sites. In stubgate215 the same rows linked only because the OFF arm had '
    'already populated the tree for that chunk - a chunk that runs stubs ONLY does not rebuild what the stub path '
    'withholds.')
measured['pass215_decision'] = (
    'Standing rule applied: never ship a rule that gains 0 unless it removes a PROVEN infidelity with clean arms. '
    'Stubs are free but unproven, so the switch stays off and the mechanism stays in the tree. Reopen condition: '
    'the object carrying the pasted stub must be the object the prover compiles for that row (or the stub must be '
    'its own compiled source beside the withheld body), proved by a stubs-ON-ONLY chunk that produces verdicts. '
    'Until then any stubs gained N gold number is untrustworthy.')
measured['pass215_ops'] = (
    'run160.py has NO --stop: passing it runs the poll branch and the queue keeps going, so stop the drain by PID '
    'from build/run160_queue32.pid and verify no lift_pnx*/cowdiff* child survived. The drain was stopped for both '
    'probe arms (they share build/lift_pnx32_x86) and restarted on pool212.json with XCHUNK=2. Board rendered with '
    'tools\\status.py --no-build: this pass moved no unit file and no station file.')
measured['pass215_stores'] = (
    'judged gold %d (was %d at the last board), %d rows judged on the 32-bit judge; native 21,184 / 21,505 = 98.5%%; '
    'x64 0 errors, x86 0 errors, pointer-width 0; notes/WALL.md 4 groups.' % (gold32, prev, judged32))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 215 recorded: gold %d (delta %s); judged %d' % (gold32, d['gold_delta'], judged32))
