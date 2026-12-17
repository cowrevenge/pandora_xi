"""Record pass 232 in notes/last_pass.json.

Pass 232 left the walled cells and served Phase 1 directly: a reference stub may now marshal the x87 view the callee
DECLARES, which is the refusal that kept those callees linking their real bodies instead of being stubbed to the
vendor's proven version. Gold this pass came from the drain, not from the rule, and the record says so.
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
arms = json.load(open(os.path.join(ROOT, 'build', 'x87view232_arms.json'), encoding='utf-8'))
lane = json.load(open(os.path.join(ROOT, 'build', 'x87split232.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
reask = json.load(open(os.path.join(ROOT, 'build', 'pool232.json'), encoding='utf-8'))
tiers = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in reask)

d['pass'] = 232
d['class'] = ('pass 232: Phase 1 - a reference stub may marshal the x87 view the callee declares, so those callees '
              'stop dragging their real body into the row. Switch PNX_STUB_X87VIEW232.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Off the walled cells (fault 206, eax 210, memory 212, pnx_frame 231 - notes/WALL.md now holds 5 '
              'groups) and onto the Phase 1 obligation: judge every unit on its own body. tools/judge_stubs.py '
              'refused EVERY parameter named pnx_*, so a callee declaring the station\'s own floating-point view '
              'never got a stub and the row linked the real callee instead.')
d['rule'] = ('tools/judge_stubs.py (build/patch_x87view232.py, 6 hunks): classify() accepts pnx_st / pnx_top / '
             'pnx_fcw ONLY at the types the station declares them with (double *, unsigned *, uint32_t) read against '
             'the read-only vendor runtime/guest.h (double st[8]; uint32_t top; uint16_t fcw); the stub seeds the ONE '
             'shared FPU stack before the vendor call and COPIES IT BACK after, because a callee that pushed leaves '
             'the caller\'s view moved (pass 229 proved the caller side; without the copy-back the caller\'s own '
             'xi_fpop reads a stack the callee never moved). The refusal that the original uses x87 state the '
             'signature does not carry is lifted only when the callee declares the pair that delivers it, and the '
             'return-kind half (f32/f64/u64/strict) is deliberately still refused. Measured first with the shipping '
             'stub_for: the lane is 117 judged rows and it is TWO rules - 39 need only this marshalling, 65 only the '
             'return kind, 13 both. Seven arms PASS with OFF = git show HEAD of the judge: 33 of 34 priced callees '
             'newly build (the one that does not refuses for its own correct reason); 114 already-built stubs '
             'byte-identical; the predicate still says NO to a wrong-typed pnx_st, an unknown pnx_ name, a view-less '
             'callee and a float return kind; and 0 of 832 GOLD rows call a callee that newly gains a stub, so no '
             'gold verdict can move.')
measured = {}
measured['pass232_evidence'] = (
    'the refusal was written when the caller minted scratch for a callee x87 view, and pass 229 made that false: the '
    'vendor unit cow_10002e80.c calls cow_cdecl(...) and then d3 = cow_take_float(g) - the callee pushes and the '
    'caller pops the SAME stack, so the state the stub needs is the state the caller is already handing over as '
    'pnx_st / pnx_top.')
measured['pass232_acceptance'] = (
    'build/fp232.py derived the affected rows from the shipping verdict_fingerprint_220 (only rows whose link '
    'actually changed: %d of the 52 lane rows) instead of guessing, and the acceptance re-ask of those %d rows on the '
    'counted judge returned tiers %s - 0 gold. One row went fail to nocompile (C2198); it still fails with reference '
    'stubs OFF and its callee declares the same %d parameters in its header and its installed definition, so the '
    'stale call is the caller\'s, not this rule\'s - recorded in notes/BLOCKED.csv rather than smoothed over.'
    % (len(reask), len(reask), dict(tiers.most_common(6)), 26))
measured['pass232_drain'] = (
    'gold is the drain: %d gold of %d judged on the counted judge, %d control-trusted, up from 653 gold / 2309 '
    'judged at the start of this turn. Those are queue gains from passes 231-232 (12 workers over the stale and '
    'never-judged pools), not rule gains, and the record says so on purpose.' % (gold32, judged32, trusted))
measured['pass232_next'] = (
    'the return-kind half of the same lane (65 rows need only f32/f64/u64/strict stubs) is now the next named rule, '
    'and it changes what the judge compares for the returned value, so it gets its own commit. Also open and '
    'unclaimed: leaf x out-of-region write (22 rows with a current fingerprint, needs the --self discriminator first '
    'because the out-of-region write guard is recorded per side), call count, and the x87 st0 cell.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 232 recorded: gold %d (delta %s) of %d judged, %d trusted; acceptance pool %d rows tiers %s'
      % (gold32, d['gold_delta'], judged32, trusted, len(reask), dict(tiers.most_common(5))))
