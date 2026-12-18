"""Pass 241: record this pass in notes/last_pass.json (run AFTER the commit)."""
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

d['pass'] = 241
d['class'] = ('pass 241: machine tier fault cell (63 rows) - the import-thunk theory is REFUTED with '
              'numbers. build/machtgt241.py classifies every call target of every machine row whose first '
              'mismatch is fault, read from generated/FFXiMain.unpacked.dll: 2 of 63 call an import thunk, '
              '33 all-code, 10 with no call target in the text. Also shipped a board honesty fix: '
              'tools/status.py read m[last][sha] for the recorded-at provenance while every recorder '
              'writes commit, so the line named an older commit than the board describes.')
d['group'] = ('machine tier (270 rows), biggest failed cell = fault 63; its smallest unit 1011df80 '
              '(1,494 B, blocks=10/10) faults on side B at @00000000 while side A completes '
              '(COWDIFF FAIL first at state 48 (fault) 0/-1073741819, esp=0fbc37d4/0fbc37a0). One attempt '
              'spent on the cell; the call helpers are faithful ports of layout/cow_call.h, so the next '
              'attempt must trace side B to the faulting instruction, not guess at the target.')
d['rule'] = ('none shipped for the cell (a guess touching 145 rows is the expensive kind). tools/status.py '
             'provenance fix via build/patch_boardsha241.py (commit preferred, sha fallback). Instruments: '
             'build/machfail241.py (cells by first mismatch + sizes), build/machtgt241.py (guest byte '
             'classifier with a known-answer control: 0x100014a0 must map and be non-zero; PE32 vs PE32+ '
             'ImageBase offsets; RVA vs absolute), build/machone241.py (one row: unit text, verdict, '
             'prover log).')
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
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 241 recorded at %s: 32-bit gold %d (delta %+d vs the last record), %d judged, %d trusted'
      % (sha, gold32, gold32 - prev, judged32, trusted))
print('machine tier: %d rows, %d gold, %d control-trusted, tiers %s'
      % (len(mach), len(mach_gold), len(mach_trusted), dict(mach_tiers)))
assert d['pass'] == 241 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 241 at', sha)
