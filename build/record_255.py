"""Pass 255: record in notes/last_pass.json (run AFTER the commit).

Written FROM SCRATCH, not by renaming the previous record (the pass-247/249c/250/252/254 lesson: a derived record
kept an older pass's text and the board printed a provenance from a different commit). Both spellings of the
commit are set because tools/status.py:780 accepts either and a missing one silently falls back to the older
value. And the class string must CONTAIN the pass number the board prints - asserted below, because that exact
mismatch is what the pass-208 fix guards.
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

CLASS = ('pass 255: RELEASED the guard PNX_FP_STUBARM255 (tools/judge_native.py - verdict_fingerprint_220 now '
         'hashes the reference-stub arm the prover is actually handed) and GATED PNX_PASTE_ANCHOR255 (the fix '
         'that makes the stub finally fire for 3,563 rows) because its own gold arm vetoed releasing it. No '
         'unit, header, type or registry row moved - reference stubs are judge-build only')
GROUP = ('Phase 1\'s own promise (judge every unit on its own body with every call answered by a reference '
         'stub), pulled from two composition rows that would not explain themselves. Measured: 8,356 shims '
         'spell the entry cow_lift_ and nothing else; 3,563 of those make a by-name call, so their reference '
         'stub was WANTED and never fired (1,698 fail, 1,598 never judged, 127 error, 98 nocompile, 10 gold). '
         'And the fingerprint that exists to catch that was blind: flipping the anchor changed what four gold '
         'rows compiled and left all four hashes identical')
RULE = ('guard first, rule second. The guard adds the compiled stub arm to the fingerprint ONLY when the paste '
        'lands and changes the shim - surgical, because a marker added before deciding would have moved every '
        'row and put ~5,400 unchanged rows in the queue, and only the 40/40 "unchanged against HEAD" known '
        'answer caught that. The anchor rule is correct and gated: which spelling the station wrote is a fact '
        'about an artefact, not the model claim PNX_STUB_SEAM222 still guards, so it reads the file instead of '
        'predicting it')
MEASURED = ('guard known answers, asserted inside the apply gate and compared against `git show '
            'HEAD:tools/judge_native.py` loaded as a second module (OFF is HEAD by construction): 4/4 '
            'stub-compiling rows move their hash, 40/40 no-stub rows keep the identical hash, the hash is '
            'always 16 hex even for unreadable files, and REF_STUBS off keeps the pre-255 bytes. anchor control '
            '(build/control_pasteanchor255.py, in process, SKIP_EARLY=0 so no arm was carried): 1 population '
            'PASS 3563; 2 attributable PASS; 3 shape PASS; 7b judge still links PASS; 4 predicate-says-NO PASS '
            'with 4 real refusals found in 32 scanned rows; 5 can-fail PASS 250/250 on the station\'s own path; '
            '6 no-drift(gold) FAIL - lost 1007aab0 to fail/edx once its stub finally fires. Its callees are '
            'gold too, so caller and callee agree with each other and not with the original: a correlated model '
            'error, booked in notes/COMPOSITION.csv beside 10003040 and 10112380. Three of my arms lied first: '
            'arm 5 tested the paste in isolation (the station pastes only `if stub_src:` - 131 phantom movers); '
            'arm 4 would have passed with nothing to test; and my gold probe set PNX_REF_STUBS in the '
            'environment though that constant is read at import, so both arms measured the same thing - the '
            'third fake-OFF-arm bug today, so every switch a control flips now reads at call time')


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
        'pass': 255,
        'commit': sha,
        'sha': sha,
        'class': CLASS,
        'group': GROUP,
        'rule': RULE + '. ' + MEASURED,
        'gold_before': prev,
        'gold_after': gold_now,
        'gold_note': ('pass 255 claims NO gold: it released a GUARD (which changes no verdict by itself) and '
                      'gated a rule whose gold arm vetoed it. The guard deliberately puts an honest ~5,400-row '
                      're-ask (including ~39 gold) in front of the drain, because 46% of sampled rows already '
                      'compile a shim carrying stub text the hash never saw. Any gold that moves there is the '
                      'drain re-proving a stale claim and is booked to the drain, not here. ' + str(trusted)
                      + ' of the gold is control-trusted'),
        'board': head,
        'wall_groups': wall,
        'judge_id': '1650084a7206',
        'at': time.strftime('%Y-%m-%dT%H:%M:%S%z'),
        'next': ('(1) THE COMPOSITION GROUP, now three rows and the named blocker on the anchor: 1007aab0 '
                 '(fail/edx when its stub fires), 10003040 (fail/call count), 10112380 (fail/fault) - all gold '
                 'only because a real callee body agrees with its caller. Fix the generator rule behind that '
                 '(start from the RAW harness line of the smallest, and compare the stub arm against the real '
                 'body arm of the same row), then set PNX_PASTE_ANCHOR255 default back to 1 and re-ask the '
                 '3,563 rows whose stub was never firing. (2) Keep the drain on the guard\'s re-ask wave and '
                 'commit the stores with every push. (3) PNX_STUB_SEAM222 flip (fix callee-saved in the seam '
                 'path, re-judge 10043e40/1005e300/1011d970 + the 650 tail_seam rows, flip only if gold lost 0) '
                 '- it also unlocks 35 of the 43 composition rows from testing nothing. (4) the two refused '
                 'callees that read g->eax with no channel for it. (5) Phase 2 by-name calls for the ~4,154 '
                 'constant sites pointing at native units; (6) then Phase 4 (classes offset-free 0/514, '
                 'fixed-offset ~49,767)'),
    }
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %s at %s, gold %s -> %s, judged %d, wall sections %d'
          % (d['pass'], d['commit'], prev, gold_now, len(st32), wall))
    for k in ('pass', 'commit', 'sha', 'gold_after', 'wall_groups', 'judge_id', 'at'):
        print('   %-11s %s' % (k, str(d.get(k))[:100]), flush=True)
    assert d['class'].startswith('pass 255'), 'the class text must name this pass'
    assert str(d['pass']) in d['class'], 'the class string must contain the pass number the board prints'


if __name__ == '__main__':
    main()
