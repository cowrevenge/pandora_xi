"""Record pass 208 in notes/last_pass.json.

Sets the `pass` field explicitly: the board now shows the pass number of the commit it is measuring, and the
previous record carried a stale one, so the field is written here rather than inferred forever.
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

d['pass'] = 208
d['class'] = ('pass 208: finished pass 207 so the tree builds with 0 x64 and 0 x86 errors, and rebuilt the '
              'status board to recount every number from the tree this run.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('not a Phase-3 group. Two blocking items from the goal: (1) the last x64/x86 compile error, '
              'free/D3DX_png_read_row_102ef619.c, a station-refused row whose callee had legitimately widened; '
              '(2) the status board, which was still printing the pass-185 sidecar for raw-address sites, '
              'raw-call units, fixed-offset sites and the whole pass-rate-by-kind block.')
d['rule'] = ('no station rule. Two instruments: build/freeclose208.py computes the frozen closure to a fixed '
             'point (the text that must compile is the text on disk; the test is the one clang asks, supplied < '
             'declared; to freeze means restoring files AND registry record from the newest commit whose '
             'published header declared the arity the caller needs, never a hand-edit), and tools/status.py now '
             'recounts everything - _sidecar() reads the tree and the verdict stores instead of '
             'build/board185.json, unmeasurable numbers print NOT MEASURED, the WALL count is stated as '
             'level-2 headings, and Last pass names the pass number and the commit it was recorded at.')
measured = {}
measured['pass208_tree'] = (
    'build/whole188.py: x64 ok 21,280 fail 0, x86 ok 21,280 fail 0, unmeasured 0, pointer-width 0 - the first '
    'time this tree has had no compile error at either width. Nine rows are pinned to older commits '
    '(100731b0, 10073430, 10118260, 10125360, 10129d90, 1015ef60, 1015fa00, 102f1b36, 102f7e44); none of them '
    'has a verdict in either store, so the judged-gold number is untouched.')
measured['pass208_closure'] = (
    'Freezing 102f7e44 fixed 102ef619 and immediately made 102f7e44 fail against its own callee '
    'D3DX_png_init_read_transformations (supplies 22, header declares 23) - a frozen row makes its HEAD text '
    'load-bearing, so the closure has to be computed. One further link closed it: 1 edge, frozen set 9, then no '
    'more edges. 51 callers re-rendered against the restored headers with the frozen set excluded by '
    'construction.')
measured['pass208_board'] = (
    'The board was printing 16,515 raw-address sites from build/board185.json (a pass-185 snapshot) while the '
    'tree had moved on by two releases. It now walks the unit texts each run and prints the definition beside '
    'the number. Two of my own instruments were wrong before they were right: the WALL count (counting only '
    '"GROUP" headings reported 1 where notes/WALL.md holds 2) and the last-pass number (the record said 205 '
    'under a class string describing pass 207), both fixed with the definition written next to the code.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 208 recorded: gold %d (delta %s), wall from board text; board: %s'
      % (gold32, d['gold_delta'], json.dumps(d['board'])[:220]))
