# -*- coding: utf-8 -*-
"""Pass 243: record this pass in notes/last_pass.json (run AFTER the commit).

A measurement pass: no rule shipped, so the record says so plainly and reports the drain's movement separately
from anything the pass caused.
"""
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

HERE_ = os.path.join(ROOT, 'build')


def load_json_retry(path, default=None, tries=6, wait=4):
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
        if default is not None:
            return default
        raise last


P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = load_json_retry(P)
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
reg = load_json_retry(os.path.join(ROOT, 'notes', 'native_registry.json'))
mach = sorted(e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine')
mach_tiers = collections.Counter((st32.get(e) or {}).get('tier') for e in mach if st32.get(e))
gold_now = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged_now = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev_board = int((d.get('board') or {}).get('judged_gold') or 0)
wall_lines = []
try:
    wall_lines = [l for l in open(os.path.join(ROOT, 'notes', 'WALL.md'), encoding='utf-8',
                                  errors='replace') if l.startswith('## ')]
except OSError:
    pass

d['pass'] = 243
d['class'] = ('pass 243: machine tier (270 rows), biggest failed cell = fault (64). TRACED side B to the '
              'faulting instruction on the TABLE path with a private tag (build/machrun243.py), two rows, same '
              'signature: eax and the x87 stack agree, esp sits BELOW side A (0fbc37d4 vs 0fbc37a0 / 0fbc3784) '
              'and side B\'s last site is off-image (a stack address, or 0000005d). Both entries push a run of '
              'words then call guest functions that pop them; both units model the call with pnxm_cow_frame + '
              'pnxm_cow_thiscall, so the pushes became frame slots instead of movements of pnx_m->esp. '
              'pnxm_cow_frame / pnxm_cow_thiscall re-read against layout/cow_call.h:158/:87 are faithful ports.')
d['group'] = ('machine tier, cell fault (64 rows). Attempt 1 was pass 241 (import-thunk theory refuted, 2 of 63); '
              'attempt 2 is this trace. Two attempts, 0 gold, so the wall rule applied: notes/WALL.md carries the '
              'group, both traces and the reopen condition (now %d level-2 groups). Reopen belongs to '
              'tools/pnx_mach_gen.py\'s push discipline, proved on all 270 rows with the machine gold required to '
              'stay byte-identical.' % len(wall_lines))
d['rule'] = ('none shipped. Instruments: build/machtrace243.py (cells by why + smallest-first queue), '
             'build/machrun243.py (private-tag TABLE-path trace runner that reads the harness\'s own run log, '
             'because the store masks the numbers), build/wall_machfault243.py(+b).')
d['board'] = board_from_readme()
d['board'].update({
    'judged_gold': gold_now,
    'judged': judged_now,
    'trusted': trusted,
    'gold_delta': gold_now - prev_board,
    'gold_delta_note': ('drain gain on the pass-242 queue; this pass shipped no rule, so nothing here is '
                        'claimed for it'),
    'machine_rows': len(mach),
    'machine_tiers': dict(mach_tiers),
    'wall_groups': len(wall_lines),
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 243 recorded at %s' % sha)
print('  32-bit gold %d (previous board said %d) ; judged %d ; trusted %d ; wall groups %d'
      % (gold_now, prev_board, judged_now, trusted, len(wall_lines)))
print('  machine rows %d tiers %s' % (len(mach), dict(mach_tiers)))
assert d['pass'] == 243 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 243')
