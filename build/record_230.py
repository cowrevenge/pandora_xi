"""Record pass 230 in notes/last_pass.json.

Pass 230 did two things: it made the 32-bit drain CONTINUOUS and PARALLEL (the goal's first clause), and it took
the pnx_frame group and shipped the generator rule behind its cheapest cell - units that threw away the value
their own vendor adapter returns.
"""
import collections
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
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
st64 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'))
rows = json.load(open(os.path.join(ROOT, 'build', 'voidret_ok230.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
tiers = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in rows)
new_gold = [e for e in rows if (st32.get(e) or {}).get('tier') == 'gold']

d['pass'] = 230
d['class'] = ('pass 230: the drain runs on all cores and continuously, and the pnx_frame group produced a '
              'generator rule - units that threw away the value their own vendor adapter returns. Switch '
              'PNX_VOIDRET230.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = pnx_frame (9,962 units, 0.8%%). Grouped by first mismatch and filtered to verdicts '
              'whose fingerprint still matches the bytes: unjudged 9,065 (the drain), fail/fault 182 current, '
              'fail/eax 23, callee-saved register 14, memory 13, out-of-region write 9. The eax cell was five '
              '~595-byte units all at blocks=0/5 clean=0 - one rule, not five bugs. Separately: build/drain230.py '
              'now runs the queue on 8 processes over both goal pools (stale + the never-judged x64-gold cohort) '
              'instead of one process at ~35 rows/hour on a 32-core box.')
d['rule'] = ('tools/nativeize.py (build/patch_voidret230.py): promote a void unit to a real uint32_t return when '
             'the VENDOR\'S OWN adapter takes the value (`const uint32_t r = cow_fn_<e>(g)`), the vendor body is '
             'STRAIGHT-LINE, its last statement is `return <name>;` for a bare identifier, and our emitted body '
             'assigns that name as a plain 32-bit integer. rtype AND ret_kind are both set because the registry '
             'record comes from ret_kind (nativeize.py:9902) and judge_stubs builds the reference stub\'s return '
             'type from the record - a uint32_t header beside a void record is a conflicting declaration in the '
             'judge TU. Authority is the adapter, not the contract comment: 0x10014e80 says ret=void and the '
             'harness still compares eax (A:0fa6ac20 B:00000000). Measured first: 327 admissible units, 0 gold on '
             'either judge, and only 1 GOLD unit in the whole tree carries the shape - the control that makes a '
             '"one rule for N KB" claim believable here. Seven arms PASS: 326 gained / 0 worse, switch-off == HEAD '
             'on all 327, only the definition and return lines move, predicate says NO five ways, 40 outside rows '
             'unmoved, 60 gold renders unmoved, 25 rows compile ok at x64 AND x86.')
measured = {}
measured['pass230_drain'] = (
    'the drain is now build/drain230.py: N workers each an ordinary queue32 shard, per-worker judge_src (poison '
    'rewrites the shim, so a shared dir means two workers sabotage each other), per-worker judge_tree (assemble() '
    'rmtree\'s it), per-worker store and proof, and the supervisor merge is the ONLY writer of the counted store - '
    'a real verdict is never replaced by a NO_ANSWER machinery answer while the fingerprint matches, and a gold row '
    'whose bytes moved IS replaced. Three of my own bugs, all found by measurement: os.kill(pid, 0) TERMINATES a '
    'process on Windows (my liveness check killed all six workers), run160 --start forwards no arguments (a script '
    'that prints help with no args exits instantly), and --pause printed without gating the relaunch, which then '
    'died on a tuple handed in as XPOOL (environment can only contain strings).')
measured['pass230_evidence'] = (
    'the vendor lift is the authority and the harness confirms it: cow_10014e80.c declares `COW_CONTRACT ret=void` '
    'yet its body ends `return t1;` and its adapter writes `const uint32_t r = cow_fn_10014e80(g); rt_return(g, r, '
    '0u);`. Our unit was `void camera_manager_set_far_clip(float arg_0x4)` and the shim fabricated 0u, so the '
    'counted judge reported reg=eax A:0fa6ac20 B:00000000 with esp equal. The comment and the machine disagree; '
    'the machine is what is judged.')
measured['pass230_release'] = (
    'released through build/rel225.py (the compiler over the whole tree at BOTH arches is the arbiter): 327 rows '
    'asked, the 9 frozen rows held. Released-row tiers now in the store: %s, of which %d gold; the drain re-asks '
    'the rest, and every re-ask is a row whose bytes genuinely moved.'
    % (dict(tiers.most_common(6)), len(new_gold)))
measured['pass230_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted. x64 backlog store %d rows / %d gold. '
    'gold rows with a current fingerprint: %d of %d.'
    % (gold32, judged32, trusted, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold'),
       sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp')), gold32))
measured['pass230_next'] = (
    'next in this group, all with a named mechanism and none walled: pnx_frame / fail / callee-saved register '
    '(14 rows with a current fingerprint; the sibling tree proved the mechanism - a callee-saved pop read from the '
    'lift\'s remembered slot instead of through the live esp), out-of-region write (9), call count (4). The x87 '
    'stub side of pass 229 is now the honest next rule, and the composition check is due.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 230 recorded: gold %d (delta %s) of %d judged; released rows gold %d; tiers %s'
      % (gold32, d['gold_delta'], judged32, len(new_gold), dict(tiers.most_common(5))))
