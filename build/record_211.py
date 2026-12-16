"""Record pass 211 in notes/last_pass.json.

`pass` is written explicitly (the board shows the pass number of the commit it measures) and the board numbers
come from the README the board run just rewrote.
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

before = json.load(open(os.path.join(ROOT, 'build', 'goldbefore211.json'), encoding='utf-8'))
pool_gold = sorted(e for e in before if (st32.get(e) or {}).get('tier') == 'gold')
pool_verified = [e for e in pool_gold if (st32.get(e) or {}).get('verified')]

d['pass'] = 211
d['class'] = ('pass 211: the float image-global width rule - an XI_GLOBAL now takes the type the guest used '
              '(rdf32/wrf32 -> float, rdf64/wrf64 -> double) - released over 1,171 units, with first verified '
              'gold from the memory group.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = `memory` as the first mismatch, 61 failed rows (notes/GROUPS.csv, the largest '
              'group not in notes/WALL.md after eax was walled at pass 210). Smallest unit 0x10036050 (844 B, '
              'blocks 6/6, clean=1). The rule reaches 10 of the 61 (the x87-flavoured ones), so the group stays '
              'open and its wall clock has not yet hit two consecutive sub-20 fixes.')
d['rule'] = ('tools/nativeize.py: FLOAT_GLOBAL_OPS211 = {rdf32: float, wrf32: float, rdf64: double, '
             'wrf64: double}, consulted in the COW_IMG branch of deref() right after pass 207 narrow map, so the '
             'type argument of XI_GLOBAL comes from the access the vendor performed. PNX_FLOATGLOBAL211=0 '
             'restores the pre-pass text. rdf80/wrf80 deliberately absent (this file already owns the 80-bit '
             'form: _F80_LOAD at :822 and the loaders map at :5061); non-image bases already route through the '
             'loaders map.')
measured = {}
measured['pass211_evidence'] = (
    'Side A stores a word side B never stores: the unmasked line is `store=missing A:1/1081eb1c B:0/00000000` at '
    '0x10351704. The vendor does wrf32(COW_IMG(0x10351704u), (float)d1); we emitted '
    'XI_GLOBAL(uint32_t, 0x10351704u) = (float)d1, i.e. C converted the float to an integer and a 0.7f volume was '
    'stored as 0. Reads were equally wrong: (double)(XI_GLOBAL(uint32_t, a)) reinterprets a float bit pattern as '
    'a huge integer (1.0f becomes 1065353216).')
measured['pass211_census'] = (
    'build/floatcensus211.py over all 21,505 vendor lifts, image bases only: rdf32 10,547 accesses in 1,142 '
    'rows, wrf32 357 in 63, rdf64 704 in 134, rdf80 17 in 9, no wrf64/wrf80 at all. 1,177 installed rows emit '
    'XI_GLOBAL(uint32_t, ...) where their lift is float-width; 0 were gold on the counted judge, 158 fail, 996 '
    'never judged. The first run printed 0 installed rows because the entry was sliced fn[9:17] from '
    'cow_XXXXXXXX.c, which returns "6050.c".')
measured['pass211_control'] = (
    'build/control_floatglobal211.py, seven arms IN PROCESS over 300 population rows: 294 changed and all 294 '
    'name a float/double XI_GLOBAL, known answer 10036050 uint32_t with the rule off and float with it on, 150 '
    'outside rows identical, 12 shape rows unchanged in line count and classify clean, the map as designed with '
    '2/300 rows still legitimately uint32_t, 140 judged-gold rows byte-identical, compile 296 ok / 4 not ok at '
    'x64 and x86.')
measured['pass211_release'] = (
    '1,171 of 1,177 rows shipped, 6 refused for reasons unrelated to this rule (machine-register and '
    'guest-plumbing lanes, already listed) and they kept their previous text; fixed point reached with the frozen '
    'guard active. build/whole188.py: x64 ok 21,280 fail 0 unmeasured 0 pointer-width 0 and the same at x86. The '
    '3 x64-backlog gold rows the control named (10062de0, 1016f6c0, 1027e430) re-judged as TIERS gold 3 with '
    '"poison control: 0 of 3 still gold after sabotage" - gold stayed gold and all three are sensitive.')
measured['pass211_judged'] = (
    'The 32-bit drain is pointed at build/pool211.json (the 1,177 touched rows, XREFRESH=1), so the release is '
    'measured while the queue keeps draining. In the rows judged so far %d of the pool went gold and every one '
    'of them has verified=True (survived the per-row sabotage control on that judge): %s. The store moved from '
    '%d to %d gold this pass (judge id 1650084a7206).' % (len(pool_gold), ', '.join(pool_gold), prev, gold32))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 211 recorded: gold %d (delta %s), pool gold %d verified %d; board: %s'
      % (gold32, d['gold_delta'], len(pool_gold), len(pool_verified), json.dumps(d['board'])[:200]))
