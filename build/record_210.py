"""Record pass 210 in notes/last_pass.json.

Sets `pass` explicitly (the board shows the pass number of the commit it measures) and takes the board numbers
from the README, which the board run just rewrote.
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

d['pass'] = 210
d['class'] = ('pass 210: the narrow-parameter rule - a call by name must hand the callee the word width its own '
              'vendor adapter reads - then the eax group walled under the wall rule.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = `eax` as the first mismatch (all kinds), 110 rows: calls|eax 39, '
              'pnx_frame|calls|eax 21, leaf|eax 15, pnx_frame|x87|eax 11, pnx_frame|eax 10. Second consecutive '
              'fix on this group under 20 gold (pass 207 added 1, this added 0), so it is now in notes/WALL.md '
              'with three reopen conditions. The table is notes/GROUPS.csv, written by build/groups210.py.')
d['rule'] = ('tools/nativeize.py: callee_param_word_forms(callee) reads the vendor lift COW_ADAPTER - the '
             'const uint32_t definitions it makes and its own call cow_fn_<e>(g, A0, A1, ...) - and returns the '
             'shape of each declared parameter (sext8/sext16 from a mask-and-or sign extension over rd8/rd16 of '
             'a stack word, zext8/zext16 from a masked narrow read). narrow_word_wrap emits what the adapter '
             'would have passed, as C conversions, one evaluation. Wired at the two plain-append sites of '
             'conv_args positional loop, NOT at fill_reg_tail, which only receives parameters the site did not '
             'supply (the reason pass 209 was inert). Fail closed; PNX_NARROWWORD209=0 restores the old text; '
             'PNX_NARROWWORD209_DEBUG=1 names every decline with both counts.')
measured = {}
measured['pass210_control'] = (
    'build/control_narrowword209.py, seven arms gated IN PROCESS over the whole 747-row family: 49 rows changed '
    'and all 49 contain the narrowing wrap (build/wrapcheck210.py; the arm pattern itself under-counted the '
    'sext forms), 150 outside rows identical, 12 shape rows with unchanged line count and classify clean, '
    'known answer 1000d0f0 -> [sext16] and the helper refuses 200/200 rows it should, 140 judged-gold rows '
    'byte-identical, compile 29 ok / 1 not ok at x64 and x86.')
measured['pass210_release'] = (
    '57 units shipped (49 asked plus 8 caller-closure rows), 0 refused, fixed point in 2 rounds, with the '
    'frozen guard active. build/whole188.py afterwards: x64 ok 21,280 fail 0 unmeasured 0 pointer-width 0 and '
    'x86 ok 21,280 fail 0 unmeasured 0 pointer-width 0.')
measured['pass210_judged'] = (
    'All 53 rows of the release pool re-judged on the 32-bit judge: 44 fail, 6 error (a NO_ANSWER state, so '
    're-asked rather than lost), 1 each noisy / nocompile / hang, 0 gold. The rule is a proven infidelity '
    'removed, not a gold lever - stated as such. The gold movement this pass (497 to %d) is the standing '
    '32-bit drain on pool195, not this rule.' % gold32)
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 210 recorded: gold %d (delta %s); board: %s'
      % (gold32, d['gold_delta'], json.dumps(d['board'])[:220]))
