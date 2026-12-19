"""Pass 253: record the release in notes/last_pass.json (run AFTER the commit).

A FRESH dict, not the old one edited (the pass-247 / pass-249c / pass-250 / pass-252 lesson: a reused record
kept a stale 'sha' and the board printed 'recorded at' a commit several passes old). Both spellings of the
commit are written because tools/status.py:780 accepts either and a missing one silently falls back to the
older value.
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

CLASS = ('pass 253: a by-name callee\'s declared in_<flag> is filled from the CALLER\'S OWN flag word instead '
         'of a typed zero. New module-level FLAGS_253 / livereg253_on() / caller_flag_word_253() in '
         'tools/nativeize.py, wired as a DELEGATION from the already-shipped caller_reg_word_252 (one place '
         'still decides whether a caller can name a callee\'s input); PNX_LIVEREG253=0 restores pass-252 word '
         'for word')
GROUP = ('flags - the named follow-up pass 252 excluded when it narrowed its rule to the seven GPRs. Priced '
         'first with the shipping vocabulary (build/flagword253.py): 255 rows have a by-name call to an '
         'installed callee declaring in_<flag> where the emitted argument is a bare 0u/0 and the caller uses '
         'in_<flag> (in_df 194, in_zf 74, in_cf 46, in_sf 37, in_of 35, in_af 8); 174 FAIL today and ZERO are '
         'gold. fcw/fswx/fs_base (143 rows) counted separately and left out: different model, one claim per '
         'release')
RULE = ('in_<flag> is the flag at THIS UNIT\'S ENTRY and the callee needs it AT THE CALL. A native unit has no '
        'std/cld, so the only channel that can move a flag inside it is the station\'s own out_<flag> word '
        '(passes 250/251 made the shim publish only claimed ones). The rule therefore refuses any unit that '
        'mentions out_<flag> for that flag - measured (build/flagsafe253.py) to exclude exactly ONE row of 255 '
        '(1017b1e0), so the condition is real without being a veto. Guards: in the Guest vocabulary '
        '(cf,pf,af,zf,sf,of per runtime/guest.h); no out_<flag> anywhere in the unit; the body USES in_<flag> '
        '(a use proves scope - pass 252b: the ladder gets the BODY, not the signature)')
MEASURED = ('7 arms with the station called IN PROCESS, ALL PASS: population 255 (174 failed, 0 gold); '
            'attributable 29/40 plus each KNOWN ANSWER rendered OFF/ON itself; shape 0 unexpected lines; '
            'can-fail 29/30 outside rows identical; no-drift 119 gold rows unmoved; compile the ON render '
            '12/12 ok at x64 AND x86. Two arms lied first, and it was the arm not the rule: arm 1 carried pass '
            '252\'s 300-row threshold as if it were a law and failed a correct 255 (the bar is the ACTIONABLE '
            'population, written in the arm with its source), and arm 2 only tested membership of a 40-row '
            'sample that need not contain the motivating row. Release: default ON via '
            'build/patch_livereg253_on.py (7 known answers inside the apply gate); drain stopped first; '
            'protected fixed point over build/ent253.txt rendered 225 units, held 11 frozen + skipped 30 '
            'frozen, excluded 270 machine rows, moved 2 prototypes in round 1 and carried their 2 callers to a '
            'fixed point with 0 stale files; whole188 x64 21,505 ok / 0 fail pointer-width 0 and x86 the same. '
            'Acceptance counted from git diff and not from the asked list: 165 unit files and 2 headers '
            'changed, and of those 167 rows 0 are gold')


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
        'pass': 253,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('pass 253 credits NO gold: 0 rows in its population are gold today, so the release '
                      'could only remove a proven infidelity (a callee executed with a direction flag the '
                      'guest never had). Movement since pass 247 (3,223) is the standing drain plus the '
                      'pass-247 shim alignment, the pass-248 door fix, the pass-251 copy-back and the '
                      'pass-252 register word. ' + str(trusted) + ' of the gold is control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('(1) the fcw/fswx/fs_base half of this shape (143 rows) - a separate model, its own census, '
                 'its own arms; the x87 cells (fpu control word, st0) are the same vocabulary so price them '
                 'together. (2) COMPOSITION CHECK overdue since pass 236 (needs the drain stopped; '
                 'build/composition194/199/220.py exist; failures -> notes/COMPOSITION.csv). (3) PNX_STUB_SEAM222 '
                 'flip (fix callee-saved in the seam path, re-judge 10043e40/1005e300/1011d970 + the 650 '
                 'tail_seam rows, flip only if gold lost 0). (4) the 40 rows whose installed header declares a '
                 'leaked callee local (param_1 28, sp0 8, void 3, dest 1). (5) leaf x out-of-region write '
                 '(206 rows / 289 KB) - name the OWNER of the page release (k32 heap shim vs gwin commit '
                 'path); if it is inside the 15 JUDGE_FILES it is a priced ask with a carry, not a station '
                 'rule. (6) the edx residue inside the pass-252 population (rows that now carry the live word '
                 'and still disagree). (7) machine-tier fault cell walled. (8) Phase 2 by-name calls for the '
                 '~4,154 constant sites pointing at native units. (9) Phase 4 after Phase 3'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)


if __name__ == '__main__':
    main()
