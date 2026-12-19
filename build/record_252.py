"""Pass 252: record the release in notes/last_pass.json (run AFTER the commit).

A FRESH dict, not the old one edited (the pass-247 / pass-249c / pass-250 lesson: a reused record kept a
stale 'sha' and the board printed 'recorded at' a commit several passes old). Both spellings of the commit
are written because tools/status.py:780 accepts either and a missing one silently falls back to the older
value.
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

CLASS = ('pass 252: a by-name callee\'s declared in_<reg> is filled from the CALLER\'S OWN register word '
         'instead of a typed zero. New module-level caller_reg_word_252() in tools/nativeize.py plus one '
         'elif in the fill_reg_tail ladder (:2821) before the 0u fallback; PNX_LIVEREG252=0 restores '
         'pass-249 word for word')
GROUP = ('edx as the first mismatch (442 rows), the largest un-walled why family once passes 250/251 took the '
         'copy-back cases out; ranked by bytes with build/cellrank248.py, split by shape with build/edx252.py '
         '(233 write out_edx with no door, 91 write it AND the door, 86 never claim it, 31 read it only)')
RULE = ('the rule is a GAP CLOSED IN AN EXISTING RULE, not a new one: fill_reg_tail already names a callee\'s '
        'in_<reg> from regvals and from a caller LOCAL named edx (:3022), but never consulted the spelling '
        'this file actually uses for its own live registers, (*out_edx) / in_edx - so a call to an installed '
        'callee handed 0u for a register the guest had, and the callee\'s shim seeded g->eax/g->edx from that '
        'parameter. Public word only when the body USES it (a USE proves scope); a pointer-typed in_<reg> is '
        'not satisfied by a uint32_t word; flags are excluded (REG_WORDS_252 says why) and the flag case is a '
        'named follow-up')
MEASURED = ('7 arms with the station called IN PROCESS (install_127/reship SKIP installed rows so they cannot '
            'be an arm): population 957 rows the shipping predicate reaches (771 failed, 1 gold); '
            'attributable 34 of 40 changed and both motivating rows fire; shape 0 unexpected changed lines; '
            'can-fail 29/30 rows outside the population identical; no-drift 119 GOLD rows rendered both ways, '
            '0 moved; compile the ON render ok at x64 AND x86, 12 of 12. Release: protected fixed point '
            '(build/runfx251.py over build/ent252.txt) rendered 880 units, 28 prototypes moved in round 1 and '
            '0 by round 3, 98 frozen rows held, 270 machine rows excluded, 0 stale files. Because prototypes '
            'moved, the cross-unit compile is the arbiter (pass 184): whole188 x64 21,505 ok / 0 fail and x86 '
            '21,505 ok / 0 fail, pointer-width 0. Acceptance: the one gold row in the population (100933c0) '
            'came back gold, clean 100, blocks 38/38, sabotage-verified; 0 gold fell versus the committed '
            'mirror')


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
        'pass': 252,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('pass 252 credits NO gold to the rule: it removed a proven infidelity (a callee '
                      'executed with registers the guest never had) and its own gold row only stayed gold. '
                      'The 956 non-gold rows of the population are being re-asked by the drain now, so any '
                      'gold that appears there is booked to the drain, not here. Movement since pass 247 '
                      '(3,223) = the standing drain + pass-247 shim alignment + pass-248 door fix + pass-251 '
                      'copy-back. ' + str(trusted) + ' of the gold is control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('(1) the edx residue INSIDE this release population: rows whose in_edx now carries the live '
                 'word and still disagree - start from the RAW harness line of the smallest (re-judge it so '
                 'build/judge/proof_x86.json holds it). (2) the FLAGS follow-up this pass deliberately '
                 'excluded: feeding a callee\'s in_df from the caller\'s own in_df, with its own measurement '
                 '(the census never priced flags). (3) COMPOSITION CHECK overdue since pass 236 (needs the '
                 'drain stopped; build/composition194/199/220.py exist; failures -> notes/COMPOSITION.csv). '
                 '(4) PNX_STUB_SEAM222 flip (fix callee-saved in the seam path, re-judge 10043e40/1005e300/'
                 '1011d970 + the 650 tail_seam rows, flip only if gold lost 0). (5) the 40 rows whose '
                 'installed header declares a leaked callee local (param_1 28, sp0 8, void 3, dest 1). '
                 '(6) leaf x out-of-region write (206 rows / 289 KB) - name the owner of the page release '
                 '(k32 heap shim vs gwin commit path); if it is inside the 15 JUDGE_FILES it is a priced ask '
                 'with a carry, not a station rule'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)


if __name__ == '__main__':
    main()
