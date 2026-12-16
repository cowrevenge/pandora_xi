"""Record pass 206 in notes/last_pass.json."""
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
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')
judged = len(st)
x64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))

d['class'] = ('pass 206: the release reaches a fixed point for header changes, the raw-call rule lands, and a '
              'new station rule stops a re-render from renaming an installed unit. The fault first-mismatch '
              'group is walled with evidence.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('Phase 3, pnx_frame / makes_calls x fault - CLOSED to notes/WALL.md this pass (three fixes in a '
              'row under 20 gold). Cells: makes_calls x fault 389, pnx_frame x fault 326, x87 x fault 95, '
              'raw_call x fault 58 = 868 of the 1,109 failed rows.')
d['rule'] = ('two rules, both in this pass. (1) build/patch_dangling206.py: build/reship_184.py now unions '
             'dangling-include rows into the rounds queue and iterates to a fixed point (round cap 20), which '
             'was the named reopen condition of pass 205; control build/dangtest206.py PASS on five arms. '
             '(2) build/patch_namestable206.py: a RE-RENDER must not rename an installed unit - reuse the name '
             'the entry already publishes when its registry record is self-consistent, fail closed otherwise; '
             'PNX_NAMESTABLE206=0 restores the old derivation; control build/control_namestable206.py PASS on '
             'five arms (OFF reproduces the doubled name, a row with no record falls through). Then '
             'build/patch_undercall205.py released: bare cdecl/stdcall admitted to the under-supply delegation.')
measured = {}
measured['pass206_release'] = (
    '260 units re-rendered (180 asked + 80 from the caller closure), KEEP OLD 0, 10 refused; then 19 more for '
    'the header repair. build/rawcall205.py: rows in the fault cells that still contain a raw-address call went '
    '180 of 838 (21%) -> 71 (8%), 109 converted. The 71 left are not the residue of that rule: 26 wait on '
    '0x1002c8b0, 6 on 0x10152ef0, 5 on 0x10028710 - targets with NO vendor lift at all.')
measured['pass206_tree'] = (
    'build/whole188.py (the trusted cross-unit compile, not the retired post188): x64 ok 21,279 fail 1, x86 ok '
    '21,279 fail 1, unmeasured 0, pointer-width warnings 0. The single failure is the recorded '
    'free/D3DX_png_read_row_102ef619.c (too few arguments, expected 24, have 23). Units on disk 21,280 == '
    'registry 21,280, 0 orphans.')
measured['pass206_judge'] = (
    'The 223 rows this pass changed were ALL re-judged with XREFRESH=1 (build/pool206.json), baseline recorded '
    'first (1 of the 197 already-judged pool rows was gold). Outcome: fail 208, noisy 3, error 7, nocompile 4, '
    'gold 1 - the same single gold. build/mechanism206.py: among pool rows whose unit no longer contains a raw '
    'call, ZERO still show the side-B fault-at-zero signature, so the rule did remove what it claimed; gold '
    'simply does not depend on it. Counted 32-bit judge now %d rows / %d gold; x64 backlog store %d rows.'
    % (judged, gold, len(x64)))
measured['pass206_whylarge'] = (
    'Why the fault family does not pay: 644 of the 1,109 fail rows have clean=0 (side B faults on every state - '
    'a fidelity gap, not a call shape), and the rest have high clean but partial blocks (samples clean=1989 '
    'blocks=16/52, clean=1381 blocks=25/68), i.e. they are gated on COVERAGE. A row that agrees everywhere it '
    'goes still fails because it does not go everywhere. That split is written in notes/WALL.md with three '
    'named reopen conditions.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
d['wall_groups'] = sum(1 for ln in open(os.path.join(ROOT, 'notes', 'WALL.md'), encoding='utf-8',
                                                    errors='replace') if ln.startswith('## GROUP'))
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('last_pass.json: class=%s gold_delta=%s wall_groups=%s' % (d['class'][:60], d['gold_delta'], d['wall_groups']))
print('board:', json.dumps(d['board'])[:300])
