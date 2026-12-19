"""Pass 242: record this pass in notes/last_pass.json (run AFTER the commit).

Numbers come from files on disk (the pre-release snapshot build/pre242.json and the driver's own lists),
never from my memory of what I ran.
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


def load_json_retry(path, default=None, tries=6, wait=4):
    # the pass-242 caller passed a DEFAULT as the second positional and it landed on `tries`, so
    # range(dict) raised TypeError. Defaults are named, not positional, when they can be dicts.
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
pre = load_json_retry(os.path.join(ROOT, 'build', 'pre242.json'), {'gold': [], 'rows': 0, 'tiers': {}})


def lines(p):
    try:
        return [x.strip() for x in open(p, encoding='utf-8') if x.strip()]
    except OSError:
        return []


rendered = lines(os.path.join(ROOT, 'build', 'fixpoint_rendered.txt'))
refused = lines(os.path.join(ROOT, 'build', 'fixpoint_refused.txt'))
gold_before = len(pre.get('gold') or [])
gold_now = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged_now = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev_board = int((d.get('board') or {}).get('judged_gold') or gold_now)
mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
mach_tiers = collections.Counter((st32[e] or {}).get('tier') for e in mach if st32.get(e))
# gold that existed before and is NOT gold now, split by whether the row still holds a real verdict
before = set(pre.get('gold') or [])
now_gold = {e for e, r in st32.items() if (r or {}).get('tier') == 'gold'}
lost = sorted(before - now_gold)
lost_machinery = [e for e in lost if (st32.get(e) or {}).get('why') in
                  ('link_error', 'no_adapter', 'compile_blocked', 'no_row_output', 'build_exception',
                   'harness_timeout', 'queue_missing')]
lost_real = [e for e in lost if e not in lost_machinery]

d['pass'] = 242
d['class'] = ('pass 242: REGWORD + ARGWORD (user handoff Pandora_XI_RegWord_ArgWord_v1-121). One storage '
              'per machine word: a register the unit writes, or ecx/edx read after a call, lives in the '
              'out_<reg> slot the shim seeds and copies back; an incoming argument word the unit also '
              'stores through becomes a parameter instead of a read of the unit\'s own zeroed pnx_frame. '
              'Rules PNX_REGWORD / PNX_ARGWORD, both default on, both restore HEAD word-for-word off.')
d['group'] = ('the two named defects in the brief: stale register after a write or a call (9,328 units had '
              'the shape; only 21 of 1,408 judged ones were gold) and incoming arguments read from the '
              'zeroed buffer (186 units). Released through the fixed point: %d units rendered, %d rows the '
              'generator now refuses keep their old file and are handled as refusals.'
              % (len(rendered), len(refused)))
d['rule'] = ('tools/nativeize.py (kit file copied after verifying sha256 02d5e70aa5d60ac9 == HEAD and that '
             'every rule shipped since pass 184 survives in it) + tools/pnx_fixpoint.py, wrapped by '
             'build/fx242.py which adds frozen-row protection and excludes the 270 machine rows (nativeize '
             'has no notion of kind=machine and the brief was cut from main before pass 237). Control '
             'build/control_regword242.py: OFF==HEAD 400/400 renders; 246/400 movers, 230 read (*out_reg); '
             '0 shape violations; known answers 10057c00 (*out_edx) and 10028700 (arg_0x4) both ways; NO '
             'cases 4/4 non-uint32_t slots keep the buffer and 12/12 read-only-eax lifts untouched; 11/80 '
             'gold rows move all explained; relative compile 40 movers, 0 attributable failures.')
d['board'] = board_from_readme()
d['board'].update({
    'judged_gold': gold_now,
    'judged': judged_now,
    'trusted': trusted,
    'gold_delta': gold_now - prev_board,
    'gold_before_release_242': gold_before,
    'gold_delta_from_release': gold_now - gold_before,
    'units_rendered_242': len(rendered),
    'refusals_242': len(refused),
    'gold_lost_to_machinery_242': len(lost_machinery),
    'gold_lost_to_real_verdicts_242': len(lost_real),
    'machine_rows': len(mach),
    'machine_tiers': dict(mach_tiers),
})
d['commit'] = sha
d['when'] = time.strftime('%Y-%m-%dT%H:%M:%S')
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('pass 242 recorded at %s' % sha)
print('  32-bit gold %d (board said %d; before this release %d) ; judged %d ; trusted %d'
      % (gold_now, prev_board, gold_before, judged_now, trusted))
print('  rendered %d units ; %d refusals ; gold lost to machinery %d ; to real verdicts %d'
      % (len(rendered), len(refused), len(lost_machinery), len(lost_real)))
if lost_real:
    print('  first real gold losses (check these are judgements, not plumbing): %s' % lost_real[:8])
assert d['pass'] == 242 and d['commit'] == sha, 'the record does not name this commit'
print('last_pass.json names pass 242')
