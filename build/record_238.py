"""Pass 238: record this pass in notes/last_pass.json (run AFTER the commit)."""
import collections
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from record_pass_82 import board_from_readme                       # noqa: E402


def load_json_retry(path, tries=6, wait=4):
    last = None
    for _i in range(tries):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception as exc:                                    # noqa: BLE001
            last = exc
            time.sleep(wait)
    try:
        txt = open(path, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')
    except Exception:                                               # noqa: BLE002
        raise last


P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = load_json_retry(P)
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
reg = load_json_retry(os.path.join(ROOT, 'notes', 'native_registry.json'))
mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
mach_tiers = collections.Counter((st32[e] or {}).get('tier') for e in mach if st32.get(e))
mach_gold = [e for e in mach if (st32.get(e) or {}).get('tier') == 'gold']
mach_trusted = [e for e in mach_gold if (st32.get(e) or {}).get('verified')]
qm = [e for e, v in st32.items() if (v or {}).get('tier') == 'error' and v.get('why') == 'queue_missing']

d['pass'] = 238
d['class'] = ('pass 238: make the machine tier gold REAL - the sabotage control was being erased by my '
              'own pass-237b rule (assemble() re-synthesised the machine shim every run and deleted the '
              'scribble), so 12 of 12 machine gold rows survived a sabotage they should have failed; now '
              'assemble() leaves the shim alone while PNX_POISON_INFLIGHT=1 and 40 of 40 flip to fail. '
              'And queue_missing - this file\'s own name for "the judge returned no record" - was not in '
              'the re-ask set, so 887 rows repo-wide were counted as judged forever (44 in this tier, '
              'machine gold 37 -> 47).')
d['group'] = ('the machine tier (270 rows): its gold had neither a real verdict nor a working control. '
              'Residual machinery named for the next pass: compile_blocked 28 (a sibling in the chunk '
              'fails, the row is innocent), compile:C1083 11, no_adapter 9.')
d['rule'] = ('tools/judge_native.py assemble() honours PNX_POISON_INFLIGHT (switch PNX_MACHINE_POISON238) '
             'and build/queue32.py poison_x86 declares itself in flight; build/queue32.py NO_ANSWER gains '
             'queue_missing and its invariant with the prover is now a SUBSET test. build/drain230.py: a '
             'worker with no shard gets the reservoir instead of crashing the supervisor on '
             'os.path.basename(None).')
d['board'] = board_from_readme()
d['board'].update({
    'judged_gold': gold32,
    'judged': judged32,
    'trusted': trusted,
    'gold_delta': gold32 - prev,
    'machine_rows': len(mach),
    'machine_gold': len(mach_gold),
    'machine_trusted': len(mach_trusted),
    'machine_tiers': dict(mach_tiers),
    'queue_missing_repo_wide': len(qm),
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 238 recorded at %s: 32-bit gold %d (delta %+d vs the last record), %d judged, %d trusted'
      % (sha, gold32, gold32 - prev, judged32, trusted))
print('machine tier: %d rows, %d gold, %d control-trusted, tiers %s'
      % (len(mach), len(mach_gold), len(mach_trusted), dict(mach_tiers)))
print('queue_missing still in the store repo-wide: %d (re-askable now)' % len(qm))
assert d['pass'] == 238 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 238 at', sha)
