"""Pass 250: record this pass in notes/last_pass.json (run AFTER the commit).

Written from scratch, per the pass-247 and pass-249c lessons: reusing the previous dict left a stale 'sha'
and the board printed 'recorded at' a commit three passes old. EVERY field the board reads is written here,
including both spellings of the commit ('commit' and 'sha'), because tools/status.py:780 accepts either and a
missing one silently falls back to the older value.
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

CLASS = ('pass 250: the shim was PUBLISHING registers the unit never claimed. tools/nativeize.py:10008 emits '
         '`g-><reg> = out_<reg>_v;` for every entry of outs, and out_<reg>_v is seeded at shim ENTRY (:7983) '
         'before the body ran, so a unit that never writes an output still republishes the entry value over '
         'whatever a callee legitimately left in the Guest - side A has no such line. Two raw harness lines '
         'show it: 102e1021 `reg=edx 00000000/ffffffff` with esp equal and blocks 2/2 (in edx:ffffffff, so B '
         'returned the value it was GIVEN), and 10011950 `reg=edx 0f977940/80000000` where the unit never '
         'writes out_edx at all, only reads (*out_edx) to feed callees')
GROUP = ('raw x edx (77 rows / 894,406 B, smallest 102e1021), the biggest un-walled cell by bytes after pass '
         '249 walled the two door cells. build/cellrank248.py had to learn PAIR-level walls first - it knew '
         'only whole-KIND and whole-WHY walls and kept offering the cells walled twenty minutes earlier, '
         'which is how a walled group gets ground twice')
RULE = ('written and gated, NOT released: PNX_COPYBACK250 default OFF, switch read at call time, '
        'PNX_COPYBACK250_DEBUG=1 prints what was skipped and with which shape. A module-level predicate '
        'out_claimed_250(body, reg) decides whether the unit CLAIMS the register: it assigns *out_r to '
        'something other than the entry-seeded in_r, or hands the POINTER to a callee that writes through it. '
        'The two shapes that are not a claim are never (no write, no pointer) and noop-restore (only '
        '`*out_r = in_r;`, our rewrite of the lift no-op `g->R = g->R;`). Fail closed: an unrecognisable shape '
        'keeps the copy-back, which is today word for word. Only the seven GPRs are eligible so flags, fcw and '
        'x87 copy-backs are untouched')
MEASURED = ('population asked of the SHIPPING predicate: 1,264 failed rows AND 128 gold rows carry the shape '
            '(my first instrument, using its own regex, said 2,463/137 - it missed the house cast form '
            '`(uint32_t)(uintptr_t)(in_edx)`, caught by the known-answer gate inside the patch script). '
            'Stale-or-defect (build/cbstale250.py, in-process render with the switch OFF, nothing written): '
            '56 of the 60 smallest are STATION DEFECTS, 4 are STALE RENDERS whose fresh text already calls the '
            'callee by name and writes out_edx - not credited to the rule; neither=0. The rule FIRES on 16 of '
            '16 sampled rows (ON arm shim keeps nothing, OFF keeps ecx,edx). NO GOLD CLAIMED: the two-sided '
            'judge table was not obtained cleanly, and claiming gold from a run that threw in both arms is '
            'what the wall entries exist to prevent. Tree re-verified with the gated rule in: x64 21,505 ok / '
            '0 fail and x86 21,505 ok / 0 fail, pointer-width 0')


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
    # FRESH dict, not the old one edited: every key the board reads is present or the line lies.
    d = {
        'pass': 250,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('no gold claimed for pass 250: the rule is gated OFF and the two-sided judge table was '
                      'not obtained. Gold since pass 247 (3,223) is the standing drain plus the pass-247 shim '
                      'alignment and the pass-248 door fix. ' + str(trusted) + ' of the gold is '
                      'control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('RELEASE PNX_COPYBACK250 through the protected driver with the drain stopped, using '
                 'build/ent250.txt (1,392 rows: 128 gold exposed, snapshotted to build/gold250_now.json, and '
                 '1,263 failed), require x64 and x86 0 failures, then re-ask with XPOOL=pool250.json '
                 'XREFRESH=1 and the 128 gold rows coming back gold. If any gold falls, revert the release and '
                 'keep the rule gated'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)


if __name__ == '__main__':
    main()
