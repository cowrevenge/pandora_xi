"""Pass 239: record this pass in notes/last_pass.json (run AFTER the commit)."""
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
qm = [e for e, v in st32.items() if (v or {}).get('why') == 'queue_missing']
shadow = [e for e, v in st32.items() if (v or {}).get('shadow')]
restored = [e for e, v in st32.items() if v and v.get('restored239')]

d['pass'] = 239
d['class'] = ('pass 239: the drain had NO gold protection at all. drain230.merge() computed '
              'real_new/real_old as "(tier) not in NO_ANSWER" while NO_ANSWER holds REASONS, so both '
              'were always True, the branch that keeps a verdict over a machinery no-answer could never '
              'fire, and 18 rows the judge had PROVEN gold were buried by link_error/no_adapter records '
              'carrying no fingerprint. Found only by driving merge() itself - every text arm had passed.')
d['group'] = ('the machine tier and the drain that judges it (goal number first). Residual: machine tier '
              'compile_blocked 27 and compile:C1083 11; 658 rows repo-wide still hold queue_missing and '
              'are re-askable; the machine tier still shows 5 error and 45 nocompile.')
d['rule'] = ('build/drain230.py: one helper _noanswer_239(rec) asks the field that holds the reason, used '
             'on both sides, plus a no-answer with NO fingerprint is absence of evidence not evidence the '
             'bytes moved (switch PNX_DRAIN_GOLDSAFE239). build/queue32.py: the single-row retry waits for '
             'LNK1104 cannot-open-file (a lock on the harness exe, XLOCKWAIT) and the pass-238 poison '
             'marker that had been written three times is deduped. tools/judge_native.py: a synthesised '
             'machine shim is published to the shared build/judge_src, never while a control is in flight '
             '(PNX_MACHINE_PUBLISH239). build/restore239.py restored 14 gold rows only where the pass-220 '
             'fingerprint still matches the bytes on disk.')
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
    'gold_rows_shadowed_by_the_guard': len(shadow),
    'gold_rows_restored_239': len(restored),
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 239 recorded at %s: 32-bit gold %d (delta %+d vs the last record), %d judged, %d trusted'
      % (sha, gold32, gold32 - prev, judged32, trusted))
print('machine tier: %d rows, %d gold, %d control-trusted, tiers %s'
      % (len(mach), len(mach_gold), len(mach_trusted), dict(mach_tiers)))
print('queue_missing repo-wide %d (re-askable); guard-shadowed %d; restored239 %d'
      % (len(qm), len(shadow), len(restored)))
assert d['pass'] == 239 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 239 at', sha)
