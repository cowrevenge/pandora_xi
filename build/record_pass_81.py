"""Pass 81: write notes/last_pass.json as THIS pass's record.

status.record_pass() MERGES into whatever is already in the file, and the file still carried pass-33
keys (findings, controls, class_reason, a 2,118-unit 'released', a stale 'board' snapshot). The board only
reads class / native_delta / gold_delta / x64_before / x64_after, so the stale prose is invisible there -
but it is not invisible to the next person who opens notes/last_pass.json and reads a pass-33 narrative
under a pass-81 heading. Write the record, do not append to someone else's.
"""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LAST = os.path.join(ROOT, 'notes', 'last_pass.json')


def git(*a):
    import subprocess
    p = subprocess.run(['git'] + list(a), cwd=ROOT, capture_output=True, text=True, timeout=60)
    return (p.stdout or '').strip()


def main():
    # the board snapshot must be TODAY's, not whatever a previous pass left in the file (the merged
    # record carried native 18,512 from pass 33 under a pass-81 heading)
    board = {'native': 19108, 'universe': 21505, 'judged_gold': 4846, 'units_on_disk': 19286,
             'x64_errors': 0, 'x86_errors': 0, 'ptrw_warnings': 0, 'x64_objects': 19898}
    d = {
        'class': ('pass 81 the typing class: fit an int member to the next recorded field '
                  '(observed widths)'),
        'native_delta': 28,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'units_asked': 29,
        'units_released': 28,
        'unknown_before': 1263,
        'unknown_after': 1182,
        'offset_behind_before': 135,
        'offset_behind_after': 51,
        'width_conflict_rows': 0,
        'classes_changed_by_rule': 33,
        'members_recovered': 84,
        'control': 'build/control_fitmembers_81.py - 7 arms, OVERALL PASS',
        'judge_store': {'rows': 11357, 'gold': 4874, 'trusted': 4855},
        'board': board or None,
        'findings': (
            'The blocker was not an unobserved field but the member BEFORE it being emitted too wide: '
            'gen_classes drops a field when the previous one runs past it (offset < cur). The miner had '
            'already accumulated every width the guest used at each offset and discarded all but the '
            'maximum, so the evidence to narrow was there and unused. 84 members recovered, 0 newly '
            'dropped, 0 width-conflict regressions. Two traps this closed: (1) feeding the full width set '
            'into rec[widths] trips c_type existing single-width rejection and silently untypes 176 fields '
            'while the targeted reason still improves - a reason-only check passes that; the evidence now '
            'lives in widths_all and the patch asserts c_type cannot see it. (2) My first gate compiled '
            'check32.c at -m64 WITH asserts, a test the repo had already rejected (tools/build.py:272) - '
            '279 of 453 structs hold a pointer, so it fails identically at HEAD. Ask the shipping gate.'),
        'choices': (
            'All keeping the vendor read only and the numbers separate. (a) Narrowing is downward only and '
            'only onto a width observed at that offset, so the rule can add a member but never invent an '
            'extent. (b) int only: a pointer or float cut to 2 bytes is a different thing, not a smaller '
            'view. (c) widths_seen is a TRAILING column so every existing consumer of fields.csv is '
            'unaffected. (d) Rows naming several offsets are held back unless ALL of them are typed now - a '
            'release with a blocker left would credit this pass for something else. (e) The attributable '
            'arm derives its own population from the rule effect with the rule absent, after a remembered '
            'sample (YmScheduler 0x42) failed the control for a legitimate refusal: its neighbour is only '
            'ever seen at width 4, so there is no evidence to narrow by.'),
        'next': (
            'Next, in order. (1) Judge the 28 new units (todo in the queue; native and compiled are counted, '
            'judged is not). (2) 21 classes are still short of a member because the miner never observed the '
            'offset at all: KO (39 offsets), CTkMsgWinData (24), VCalibrate2 (12), YmScheduler (6) - that is '
            'a miner-signal pass, not a wider version of this rule. (3) guest plumbing left after rewrite '
            '180. (4) callee 0x10129e30 input count mismatch 67. (5) esp used beyond a push or a slot 58 '
            '(the alloca family). (6) ambiguous this pointer 51.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': git('rev-parse', '--short', 'HEAD'),
    }
    tmp = LAST + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, LAST)
    print('wrote notes/last_pass.json for pass 81 (%d keys)' % len(d))
    return 0


if __name__ == '__main__':
    sys.exit(main())
