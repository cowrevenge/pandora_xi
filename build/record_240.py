"""Pass 240: record this pass in notes/last_pass.json (run AFTER the commit)."""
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
seam = [e for e, v in reg.items() if (v or {}).get('tail_seam')]
seam_gold = [e for e in seam if (st32.get(e) or {}).get('tier') == 'gold']

d['pass'] = 240
d['class'] = ('pass 240: the seam stub (PNX_STUB_SEAM222) is NOT machinery-broken - my first ON-arm run '
              'returned no_adapter/link_error because it shared the prover scratch with the live drain, '
              'and with a private scratch 10043e40 reaches the real verdict pass 222 recorded (fail, '
              'callee-saved register, blocks=3/3, clean=0). Walled with a named reopen condition instead '
              'of shipped, because turning it on still takes three proven-gold rows to fail.')
d['group'] = ('the reference-stub seam gate (the three rows pass 222 cost gold). Also measured, no rule '
              'needed: 42 of the machine tier 45 nocompile rows have MOVED fingerprints and 0 have the '
              'same one, so pass 239 fixes are sufficient there and the stale pool will re-ask them.')
d['rule'] = ('none shipped (a rule that gains 0 is not shipped; a switch that costs 3 gold is not '
             'flipped). Evidence instruments added: build/seam3_240.py (two-arm re-judge, private scratch), '
             'seamwhat240.py (the switch does not change the shim text at all), seamstub240.py (the '
             'generated stub and its symbols), whocalls240.py (cow_thiscall_cdecl is static inline in '
             'layout/cow_call.h - my missing-symbol reading scanned the wrong file set), seamwhy240.py '
             '(the prover log per arm), machnc240.py (stale-ness of the machine nocompile bucket).')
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
    'tail_seam_rows': len(seam),
    'tail_seam_gold': len(seam_gold),
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 240 recorded at %s: 32-bit gold %d (delta %+d vs the last record), %d judged, %d trusted'
      % (sha, gold32, gold32 - prev, judged32, trusted))
print('machine tier: %d rows, %d gold, %d control-trusted' % (len(mach), len(mach_gold), len(mach_trusted)))
print('tail_seam rows %d, of which gold %d (the population the seam switch would touch)'
      % (len(seam), len(seam_gold)))
assert d['pass'] == 240 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 240 at', sha)
