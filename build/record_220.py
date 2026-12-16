"""Record pass 220 in notes/last_pass.json (the composition check, run for the first time)."""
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
reproved = sum(1 for e, r in st32.items() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

d['pass'] = 220
d['class'] = ('pass 220: Phase 3 composition check, run for the first time. Today s gold is NOT stub-dependent '
              '(20 of 21 gold callers are gold with the real callee bodies linked), and Phase 1 is NOT yet '
              'delivered because the reference stub is REFUSED on all 21 - one mechanism, named.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3 (fix failures by cause, biggest first): the every-10-passes composition check, which had '
              'never been run. build/groups220.py counted the failed groups fresh this run: frame x fault 453, '
              'calls x fault 447, raw x fault 197, frame x eax 70, calls x eax 49, frame x no_row_output 37.')
d['rule'] = ('three machinery patches, all reversible, known answer inside the apply gate: '
             'build/patch_fp220.py adds tools/judge_native.py:verdict_fingerprint_220 (sha1 of the installed unit '
             '.c, the header it includes, the generated shim and the stub arm); build/patch_queue32_fp220.py makes '
             'the standing drain book fp + ts with every verdict and adds XPOOL=stale, which asks every GOLD row '
             'whose fingerprint is missing or moved; build/patch_status220.py adds the board row gold rows '
             're-proved against the bytes on disk this run, and it prints NOT MEASURED while no row has a '
             'fingerprint. build/patch_tag220.py routes every site that names the 32-bit prover scratch through one '
             'x86_scratch_220() helper so a probe runs in its own directory instead of stopping the drain.')
measured = {}
measured['pass220_composition'] = (
    'build/comp_select220.py (its known-answer control against tools/status.py s own counter says 73 = 73; my '
    'first draft matched call-shaped identifiers and read 1) took the whole population of gold rows on the counted '
    'judge that call another installed unit whose callees are ALL gold here: 21 rows. build/composition220.py '
    'judged each TWICE, one row per judge_x86 call, in its own prover scratch: 20 of 21 gold in both arms, 1 not '
    'gold in either (10002c00, which is a stale gold, not a composition break). So no gold on the board depends on '
    'a stub hiding a broken callee - the first time that has been tested rather than assumed.')
measured['pass220_stub_refused'] = (
    'The stub arm replaced a callee in 0 of 21 rows, written per row in notes/COMPOSITION.csv as '
    'stub_arm_replaced=NONE rather than smoothed to ok. build/stubwhy220.py asked the authority '
    '(tools/judge_stubs.stub_for, the function the judge itself calls) and all 21 refusals are ONE mechanism: '
    'original reads g->eax / g->eax,ecx / g->eax,ecx,edx which the signature does not supply. The callees are '
    'register-argument helpers (MathVector_ReturnThis 10027990, MathVector_Nop 100279a0, CXiTimer_ctor_alt '
    '10019270, KzFQuat_fn_10032a70). Next pass: make the station declare in_<reg> parameters for a callee whose '
    'VENDOR LIFT reads that register, so the stub has a channel to carry it - that is the gate on the 8,615-unit '
    'makes-calls lens (6.5 percent) and on calls x fault (447 rows).')
measured['pass220_staleness'] = (
    'build/calib220.py re-judged six stored-gold rows with the drain s own configuration: five reproduce tier, why, '
    'blocks and clean exactly; 10002c00 comes back fail / memory / clean=139 against a stored gold / clean=100. No '
    'unit was hand-edited - the counted store s only provenance field is src and that is the CONSTANT native-x86, so '
    'a row booked before pass 207 re-rendered 1,627 units kept counting although no file that produced the verdict '
    'still exists. build/queue32.py had been promising exactly this check in its own docstring for 25 passes. '
    'CHOICE TAKEN, not asked: re-asking overwrites the verdict so gold can move DOWN when a stale claim is checked; '
    'accepted on purpose, and the board shows the re-proved count separately. The stale drain printed 632 of 632 '
    'gold rows with no current fingerprint and is working them now.')
measured['pass220_ops'] = (
    'The first build/patch_tag220.py was INERT - it overrode only the two os.environ lines while judge_x86 sets '
    'LP.BUILD_DIR from a literal after the import; build/smoke220.py showed my scratch dir missing while the '
    'harness wrote lift_pnx32smoke220c000.exe into the DRAIN s directory. Shipped version routes all four sites '
    'through one helper and the smoke test now writes its own lift_pnx32smoke220_x86 while the drain keeps moving: '
    'the composition check and the stale drain ran side by side for this whole pass, so the drain was never '
    'stopped. gold rows re-proved on current bytes: %d of %d gold; drain on XPOOL=stale.' % (reproved, gold32))
measured['pass220_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted; native '
    '21,184 / 21,505 = 98.5%%; x64 0 errors, x86 0 errors, pointer-width 0; classes offset-free 0 / 514; '
    'notes/WALL.md 4 groups.' % (gold32, prev, judged32, trusted))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 220 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved on current bytes'
      % (gold32, d['gold_delta'], judged32, trusted, reproved))
