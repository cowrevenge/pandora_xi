"""Record pass 207 in notes/last_pass.json (Phase 3, `eax` first-mismatch group)."""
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
prev_gold = int((d.get('board') or {}).get('judged_gold') or gold)

d['class'] = ('pass 207: Phase 3 on the `eax` first-mismatch group found a width bug in the station - an image '
              'global was read and written 4 bytes wide whatever the guest used - and fixed it as a generator '
              'rule with the seven-arm control. 1,294 installed units released.')
d['native_delta'] = 0
d['gold_delta'] = gold - prev_gold
d['group'] = ('Phase 3 group = `eax` as the first mismatch: 102 failed units (makes_calls 51, pnx_frame 28, '
              'x87 23), the largest group left after the fault family was walled in pass 206. Its smallest '
              'clean row 0x100059c0 (706 bytes, blocks=21/21, clean=1989/2000) named the mechanism.')
d['rule'] = ('tools/nativeize.py build/patch_narrowglobal207.py: deref() COW_IMG branch hardcoded t = '
             "uint32_t while `op` was in scope. Now NARROW_GLOBAL_OPS207 = {rd8,rd16,wr8,wr16} picks "
             "uint8_t/uint16_t; rd32/wr32 and every float op keep uint32_t byte for byte (fail closed), and "
             "PNX_NARROWGLOBAL207=0 restores the old text. The emitted claim names the width. Precedent in the "
             "same function: the pass-161 negative-offset branch already takes its type from the access width.")
measured = {}
measured['pass207_census'] = (
    'build/mkpool207.py over the 21,505 vendor lifts: image-global accesses by width are rd32 37,026 / rdf32 '
    '10,547 / wr32 5,394 / rd8 3,015 / rd16 1,060 / wr8 1,121 / rdf64 704 / wr16 314 / wrf32 357 / rdf80 17. '
    '1,093 rows read a byte or half word at the image and 501 wrote one, all done as 4-byte accesses today; '
    '1,294 installed. A narrow WRITE is the worse half: four bytes stored where the guest stored one. Verified '
    'against the tree: 0 installed units spell a narrow XI_GLOBAL, so this was not partly fixed already.')
measured['pass207_arms'] = (
    'Seven arms PASS (build/control_narrowglobal207.py, both ways in one process): population 34/40 narrowed '
    'with the rule and 39/40 only uint32_t without it; attributable 0/200 outside rows moved; shape 12 '
    'converted rows, only XI_GLOBAL lines moved, all classify-clean; predicate 12 rd32-only rows moved 0 times '
    'and the known-answer row gives XI_GLOBAL(uint8_t, 0x10455c35u); no-drift 80 judged-gold rows outside the '
    'family 0 moved, 6 judged-gold rows inside listed for mandatory re-judging; compile 25/25 ok at x64 AND '
    'x86 on the release gate shape.')
measured['pass207_instrument_lessons'] = (
    'Two instruments were wrong before they were right. (1) deref() is NESTED at indent 4 inside transpile, so '
    '"module level" insertion above it landed inside a function body and broke the import - build/wherederef207.py '
    'now answers the indentation question first, and the map sits beside OPW/READ_OPS so the control asks the '
    "station's own pattern. (2) The patch script ran py_compile BEFORE the write and reported clean on a broken "
    'file; it now writes, compiles what is on disk, imports the station and asserts the new constant - which '
    'immediately caught a `return a, b` split across lines with no open bracket and restored the file.')
measured['pass207_release'] = ('1,294 installed family rows released via build/ent207.json through the pass-206 '
                               'release path. The rule changes bodies, not signatures, so callers cannot be '
                               'affected; the proof is the trusted cross-unit build and the re-judge, where the '
                               '6 gold rows must stay gold.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
d['wall_groups'] = len([1 for ln in open(os.path.join(ROOT, 'notes', 'WALL.md'), encoding='utf-8',
                                         errors='replace') if ln.startswith('## GROUP')])
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 207 recorded: gold %d (delta %s vs previous board), judged %d, wall groups %d'
      % (gold, d['gold_delta'], judged, d['wall_groups']))
print('board:', json.dumps(d['board'])[:260])
