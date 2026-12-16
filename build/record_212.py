"""Record pass 212 in notes/last_pass.json.

`pass` is written explicitly because the board shows the pass number of the commit it measures. The gold numbers
come from the stores on THIS run, not from a remembered figure: the pool delta is computed against
build/goldbefore212.json, which build/mkpool212.py snapshotted BEFORE the re-judge.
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
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

before = json.load(open(os.path.join(ROOT, 'build', 'goldbefore212.json'), encoding='utf-8'))
pool_gold = sorted(e for e in before if (st32.get(e) or {}).get('tier') == 'gold')
pool_verified = [e for e in pool_gold if (st32.get(e) or {}).get('verified')]
lost = sorted(e for e, t in before.items() if t == 'gold' and (st32.get(e) or {}).get('tier') != 'gold')

d['pass'] = 212
d['class'] = ('pass 212: a float store through a pointer now passes a FLOAT (xi_stf32 takes a float; we were '
              'handing it (uint32_t)(v), so C truncated the value before the memcpy) - second mechanism on the '
              'memory group.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = `memory` as the first mismatch (61 failed rows, notes/GROUPS.csv). This is the '
              'second fix on it (pass 211 was the float IMAGE-GLOBAL width), so if this one also adds fewer than '
              '20 gold the wall rule fires and the group goes to notes/WALL.md. Rows that showed the defect: '
              '0x1001d000 (1,562 B, blocks 25/25 full coverage, clean=79) and its sibling 0x1001d050.')
d['rule'] = ('tools/nativeize.py: FLOAT_STORE_VALUE_TYPES212 = {wrf32: float, wrf64: double, wrf80: double}, '
             'consulted by one guarded reassignment of `cast` inside wr_sub so BOTH PTR: store branches pass the '
             'type the storer actually takes. The bug was that `cast` is keyed by byte WIDTH in an integer-only '
             'table ({4: uint32_t}), so a wrf32 (width 4) got (uint32_t) on a parameter declared float, and the '
             'float-shape branch below it was unreachable for PTR destinations. PNX_FLOATSTORE212=0 restores the '
             'pre-pass text; integer storers keep their integer cast.')
measured = {}
measured['pass212_evidence'] = (
    'xi_native.h:191 is `static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }`. '
    'We emitted xi_stf32(ptr, (uint32_t)((float)d4)), so C converted the guest float to an integer and back: a '
    '0.7f value stored 0x00000000 where the guest stored 0x3f333333. Invisible to the compiler at both widths '
    'because uint32_t converts to float silently - only the judge can see it.')
measured['pass212_census'] = (
    'build/floatstore212.py: 619 installed units pass an INTEGER value into xi_stf32/xi_stf64; 0 judged gold on '
    'the counted 32-bit judge, 75 fail, 534 never judged, 0 gold in the x64 backlog store. The vendor has 1,357 '
    'lifts with a wrf32/wrf64 store.')
measured['pass212_control'] = (
    'build/control_floatstore212.py, seven arms IN PROCESS over 250 population rows, VERDICT PASS: 246 rows '
    'changed and 239 no longer pass an integer into a float storer while doing pass a float; known answer '
    '1001d000 has the integer value OFF and a float value ON; 150 outside rows identical; 12 shape rows with '
    'unchanged line count and classify clean; the map exact with 35/60 rows still integer-cast on an INTEGER '
    'storer; 140 judged-gold rows byte-identical and 0 gold inside the population; compile 246 ok / 4 not ok at '
    'x64 and x86. The known answer is also inside the patch script own apply gate.')
measured['pass212_release'] = (
    '622 of 619 asked rows shipped after the caller closure (5 refused for unrelated lanes kept their previous '
    'text), fixed point reached with the frozen guard active. build/whole188.py afterwards: x64 ok 21,280 fail 0 '
    'unmeasured 0 pointer-width 0 and the same at x86.')
measured['pass212_judged'] = (
    'Re-judging build/pool212.json (the 622 touched rows) on the counted 32-bit judge. Before the release those '
    'rows held 0 gold; now %d of them are gold and %d of those carry verified=True (they failed the poisoned '
    'shim per row as well as passing the clean run). Gold rows LOST by the release in this pool: %d. The store '
    'moved from %d to %d gold on this judge. The drain is still running through the pool, so this number only '
    'grows.' % (len(pool_gold), len(pool_verified), len(lost), prev, gold32))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 212 recorded: gold %d (delta %s), pool gold %d verified %d lost %d; board: %s'
      % (gold32, d['gold_delta'], len(pool_gold), len(pool_verified), len(lost),
         json.dumps(d['board'])[:200]))
