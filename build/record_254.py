"""Pass 254: record in notes/last_pass.json (run AFTER the commit).

Written FROM SCRATCH rather than by renaming the previous record (the pass-247/249c/250/252 lesson: a derived
record kept pass-246's text and the board printed 'Last pass: pass 247 (class says 246)'). Both spellings of
the commit are set because tools/status.py:780 accepts either and a missing one silently falls back to the
older value.

Pass 254 shipped NO station rule, so it claims NO gold: it ran the composition check that had gone 17 passes
unrun, put that check ON THE BOARD so the cadence cannot be lost again, and closed two queue lanes as my own
instrument artifacts.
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

CLASS = ('pass 254: NO station rule. Ran the composition check that had gone 17 passes unrun (last 236), put '
         'it ON THE BOARD so the cadence cannot be lost again (new module-level composition_254() in '
         'tools/status.py; it says NOT MEASURED rather than an old value), and closed two queue lanes as my own '
         'instrument artifacts')
GROUP = ('composition check over the WHOLE population of gold callers whose callees are all gold: 43 rows (the '
         '200 ceiling is not binding), each rejudged twice - reference stub vs the REAL callee body - on its own '
         'PNX_X86_TAG scratch, one row per judge call, never writing the counted store')
RULE = ('tools/status.py gained composition_254(), called next to the Last-pass line, which reads the newest '
        'build/composition<NNN>_results.json on THIS run and reports rows sampled, gold under both arms, the '
        'failing rows by name, and how many rows had a reference stub actually fire. The reason it exists is '
        'the pass-254 finding: only 4 of 43 rows exercised a stub at all (35 are tail-seam rows with '
        'PNX_STUB_SEAM222 OFF, 2 callees are refused by the shipping stub builder with the station sentence '
        '"original reads g->eax which the signature does not supply", 2 are a named follow-up whose shim uses '
        'the cow_lift_ spelling) - a Phase 1 truth that was invisible while no number on the board named it')
MEASURED = ('TWO COMPOSITION FAILURES, worked as a group and booked in notes/COMPOSITION.csv: 10003040 '
            '(callee 100035a0) is gold 13/13 under a stub and fail/call count blocks 5/13 with the real body; '
            '10112380 (callee 10110b20) is gold 61/61 under a stub and fail/fault with the real body. Both '
            'callees are themselves gold, so the failure is in the CALL, not the callee body - exactly the '
            'signature the goal predicted. 41 of 43 are gold in both arms, so this is a two-row group and not '
            'a systemic collapse. LANES CLOSED WITH MEASUREMENT: (a) the x87/segment in_<field> half of the '
            'pass-253 shape - with the stricter faithfulness test these words need (no out_<field>, no '
            'pnx_st/top/fcw view, no g-> x87 state) it is 19 safe rows of 143, ALL naming fswx only, 13 '
            'failing rows / 190,320 B and 0 gold, which is under the bar, so it is listed (build/'
            'x87field254.json) and not fixed; (b) the "installed header declares a leaked callee local" lane '
            '(carried as 40 rows) - accepting an ASSIGNMENT as proof of a local returns 205 rows, but a '
            'parameter assigned in a body is normal and every unit compiles; requiring a TYPED declaration '
            'returns 3 rows, all of them my parser reading `uint32_t f(void);` as a parameter named void, whose '
            'real state is compile_blocked (a NO_ANSWER). There is no 40-row class, and the 5,586 headers '
            'declaring param_1 are declaring real parameters (build/leakparam254.py). PRICED ASK instead of a '
            'wait: leaf|out-of-region write (206 rows / 288,933 B) is a page-LIFETIME asymmetry - deadc0de is '
            'what oorv_read returns when the page is gone, store=missing on both sides, and our unhashed '
            'runtime/*.c has no heap or page code at all (0 hits for g_next_heap/HeapAlloc/gwin_/commit/'
            'VirtualAlloc), so the owner is vendor runtime/portable/k32.c and gwin.c, both inside the 15 '
            'JUDGE_FILES. A station rule could only change the UNIT, and the evidence says the unit is not what '
            'differs, so it is recorded in notes/ASKS.md with its raw line, its authority, the --self '
            'discriminator already run and a reopen condition, and the loop moved on')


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
        'pass': 254,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('pass 254 ships NO rule and claims NO gold. Gold movement since pass 247 (3,223) is the '
                      'standing drain (re-asking every fingerprint-moved row after passes 252/253) plus the '
                      'pass-247 shim alignment, the pass-248 door fix, the pass-251 copy-back, the pass-252 '
                      'register word and the pass-253 flag word. ' + str(trusted) + ' of the gold is '
                      'control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('(1) work the TWO composition failures as a group (notes/COMPOSITION.csv: 10003040 '
                 'call count with the real callee, 10112380 fault) - both are calls to a gold callee, so start '
                 'from the RAW harness line of the smaller and ask what the real body does that the stub does '
                 'not. (2) the 2 UNEXPLAINED no-stub rows 100b3540/10132180 - their shim uses the cow_lift_ '
                 'spelling and the by-name call lives in the UNIT, so the paste point pass 222 widened for the '
                 'seam case is where to look; fixing it also raises the 4/43 stub-fired number the board now '
                 'shows. (3) PNX_STUB_SEAM222 flip (fix callee-saved in the seam path, re-judge 10043e40/'
                 '1005e300/1011d970 + the 650 tail_seam rows, flip only if gold lost 0) - it is also what keeps '
                 '35 of 43 composition rows from testing anything. (4) the two refused callees that read '
                 'g->eax with no channel for it. (5) the 206-row leaf|out-of-region write cell stays a priced '
                 'ask (notes/ASKS.md) unless a station change makes side B release a block. (6) Phase 2 by-name '
                 'calls for the ~4,154 constant sites pointing at native units; (7) then Phase 4 (classes '
                 'offset-free 0/514, fixed-offset ~49,767)'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)
    assert d['class'].startswith('pass 254'), 'the class text must name this pass'
    assert str(d['pass']) in d['class'], 'the class string must contain the pass number the board prints'


if __name__ == '__main__':
    main()
