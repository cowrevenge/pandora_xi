"""Pass 251: record the release in notes/last_pass.json (run AFTER the commit).

A FRESH dict, not the old one edited (the pass-247 / pass-249c / pass-250 lesson: a reused record kept a
stale 'sha' and the board printed 'recorded at' a commit several passes old). Both spellings of the commit are
written because tools/status.py:780 accepts either and a missing one silently falls back to the older value.
"""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from record_pass_82 import board_from_readme                       # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
ST32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')

CLASS = ('pass 251: RELEASED the pass-250 copy-back rule. PNX_COPYBACK250 is now the default in '
         'tools/nativeize.py (build/patch_copyback_on251.py, one hunk; =0 restores pass-249 word for word). '
         'The shim publishes an output register only when the unit claims it, instead of republishing the '
         'entry-seeded value over what a callee legitimately left in the Guest')
GROUP = ('raw x edx / calls x edx - the rows carrying the shape: 1,392 in the release population (1,264 '
         'failed + 128 gold exposed). Chosen by bytes from build/cellrank248.py after pass 249 walled the two '
         'door cells; that ranker also learned to parse PAIR-level walls out of notes/WALL.md so a walled '
         'group stops coming back')
RULE = ('release was a DEFAULT FLIP, and that is the whole release: the fixed point (build/runfx251.py over '
         'build/ent250.txt) rendered 1,322 rows and moved 0 prototypes, because the rule changes the '
         'generated SHIM not the unit text - `git diff -- src/native` after it is empty. Verified on the '
         'artefacts the judge compiles instead: 1,322 of 1,392 shims now drop at least one copy-back, 70 '
         'untouched, 0 shims missing. A shim-only release has nowhere else to be recorded, so leaving the '
         'switch OFF would have let any later re-render quietly restore the buggy shim')
MEASURED = ('acceptance BEFORE the push: the 128 exposed gold rows were snapshotted (build/gold250_now.json) '
            'and put at the HEAD of the drain as their own pool - build/mkpool250.py had appended them at the '
            'END, which would have spent the whole re-ask before answering whether gold survives. With '
            'XREFRESH=1 the drain re-asked 128 of 128 gold and 1,264 of 1,264 failed rows: gold LOST 0, '
            'NEW GOLD 1. Reasons after the fix: fault 928, eax 99, edx 56, memory 48, call count 33, call '
            'args 30, callee-saved register 28, out-of-region write 13 - so the rule removed a proven '
            'infidelity and exposed the next divergence underneath rather than clearing the rows. The residue '
            'worth chasing is edx 56: those rows no longer restore edx from the entry and STILL disagree on '
            'it')


def current_head():
    try:
        return subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT, capture_output=True,
                              text=True).stdout.strip() or None
    except Exception:                                               # noqa: BLE001
        return None


def main():
    st32 = json.load(open(ST32, encoding='utf-8'))
    gold_now = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
    trusted = sum(1 for r in st32.values()
                  if (r or {}).get('tier') == 'gold' and r.get('verified'))
    head = board_from_readme()
    wpath = os.path.join(ROOT, 'notes', 'WALL.md')
    wall = sum(1 for ln in open(wpath, encoding='utf-8') if ln.startswith('## ')) \
        if os.path.isfile(wpath) else 0
    prev = 0
    if os.path.isfile(P):
        try:
            prev = int((json.load(open(P, encoding='utf-8')).get('board') or {}).get('judged_gold') or 0)
        except (OSError, ValueError):
            prev = 0
    sha = current_head()
    d = {
        'pass': 251,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('pass 251 claims +1 gold from the release (measured two-sided: 128 exposed gold rows '
                      'all came back gold, 0 lost, 1 newly gold in the 1,264 failed rows). The rest of the '
                      'movement since pass 247 (3,223) is the standing drain plus the pass-247 shim alignment '
                      'and the pass-248 door fix. ' + str(trusted) + ' of the gold is control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('take the edx 56 residue in this release population - those rows no longer restore edx from '
                 'the entry and still disagree on it, so read the FIRST divergence of the smallest one from '
                 'its RAW harness line (re-judge it so build/judge/proof_x86.json holds it). Then the '
                 'composition check (overdue since pass 236, needs the drain stopped), then the '
                 'PNX_STUB_SEAM222 flip (fix callee-saved in the seam path, re-judge 10043e40/1005e300/'
                 '1011d970 + the 650 tail_seam rows, flip only if gold lost 0)'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)


if __name__ == '__main__':
    main()
