"""Pass 82: write notes/last_pass.json as THIS pass's record (not merged into the previous one).

status.record_pass() MERGES, so calling it with only a few keys leaves another pass's narrative - and its
board snapshot - under this pass's heading. Write the whole record instead. The 'board' block is filled
from README.md after tools/status.py has measured it, so no number here is hand-typed.
"""
import datetime
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LAST = os.path.join(ROOT, 'notes', 'last_pass.json')
README = os.path.join(ROOT, 'README.md')


def git(*a):
    import subprocess
    p = subprocess.run(['git'] + list(a), cwd=ROOT, capture_output=True, text=True, timeout=60)
    return (p.stdout or '').strip()


def board_from_readme():
    """Read the board numbers back out of README.md - the file status.py measured."""
    try:
        t = open(README, encoding='utf-8').read()
    except OSError:
        return None
    d = {}
    m = re.search(r'native\s+[#.]+\s+([\d.]+)%\s+([\d,]+)\s*/\s*([\d,]+)', t)
    if m:
        d['native'] = int(m.group(2).replace(',', ''))
        d['universe'] = int(m.group(3).replace(',', ''))
        d['native_pct'] = float(m.group(1))
    m = re.search(r'judged\s+[#.]+\s+([\d.]+)%\s+([\d,]+)', t)
    if m:
        d['judged_gold'] = int(m.group(2).replace(',', ''))
    m = re.search(r'x64 DLL: (LINKED \([\d,]+ objects\)|\w+) \| x64 errors (\d+)', t)
    if m:
        d['dll'] = m.group(1)
        d['x64_errors'] = int(m.group(2))
    m = re.search(r'pointer-width warnings (\d+)', t)
    if m:
        d['ptrw_warnings'] = int(m.group(1))
    m = re.search(r'x86 errors (\d+)', t)
    if m:
        d['x86_errors'] = int(m.group(1))
    m = re.search(r'measured by full build \(all ([\d,]+) units on disk\)', t)
    if m:
        d['units_on_disk'] = int(m.group(1).replace(',', ''))
    return d or None


def main():
    b = board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('README has no board yet - run tools/status.py first, then record the pass')
    d = {
        'class': ('pass 82 a guest call helper with a computed target becomes a call through a function '
                  'pointer (the residue pass 49 does not claim)'),
        'native_delta': 7,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'units_asked': 8,
        'units_released': 7,
        'plumbing_gate_rows': 173,
        'guest_call_helper_rows': 95,
        'control': 'build/control_guestcall_82.py - 7 arms, OVERALL PASS',
        'board': b,
        'findings': (
            'The gate label was the lie: guest plumbing left after rewrite is 173 rows but several '
            'different mechanisms; priced by the SURVIVING FRAGMENT it is 95 guest-call-helper rows, 26 '
            'x87 helper and 24 runtime-helper rows. find_call_sites had been dropping every non-constant '
            'target outright (its own comment: an indirect target is the next pass), so the helper and g '
            'survived and the unit was refused for a shape nobody looked at. The interesting result is not '
            'the 7 units: the first version of the rule ran BEFORE pass 49 (call through a runtime target) '
            'and PREEMPTED it, shipping a one-argument call where pass 49 forwarded ecx. can-fail caught '
            'it as 7 rows that should not have changed; diffing 10001000 showed the dropped register. The '
            'fix was to make this rule the residue - it now asks indirect_helper_plan and stands down when '
            'pass 49 claims the shape - which cost nothing (population stayed 8, same 7 ship) and took '
            'can-fail to 58 identical / 0 differ. Two instrument bugs found on the way: a price script '
            'that assigned its refusal REASON to the boolean it tested (a non-empty string is truthy, so '
            '102 were reported for a class of 8), and that script re-coding the plumbing predicate instead '
            'of asking the shipping call_site_indirect_plan.'),
        'choices': (
            'All keeping the vendor read only and the numbers separate. (a) Where two rules can render the '
            'same site, the one losing fewer values wins and the other must ask it first - so this rule is '
            'the residue, tested in BOTH directions in the predicate arm. (b) cow_tailcall stays refused: '
            'silently dropping a tail call outputs is worse than a unit that waits. (c) A literal target '
            'that survived is treated as our mis-read, not as an unnameable target (pass 80 hunk E). '
            '(d) A row is asked only when EVERY helper site in it is accepted, so no release is credited '
            'to this pass while another blocker remains. (e) The 26 x87 and 24 runtime-helper rows were '
            'left for their own passes rather than swept in here.'),
        'next': (
            'Next, in order. (1) Judge the 35 units released by passes 81-82 (todo in the queue; native and '
            'compiled counted, judged not). (2) The x87 helper sub-class of the plumbing gate, 26 rows, '
            'against docs/FLOAT_RULE.md. (3) runtime helper (the guest model leaking in), 24 rows. '
            '(4) 21 classes still short of a member because the miner never observed the offset (KO 39, '
            'CTkMsgWinData 24, VCalibrate2 12) - a miner-signal pass. (5) callee 0x10129e30 input count '
            'mismatch 67. (6) esp used beyond a push or a slot 58 (alloca family). (7) ambiguous this '
            'pointer 51.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': git('rev-parse', '--short', 'HEAD'),
    }
    tmp = LAST + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, LAST)
    print('wrote notes/last_pass.json for pass 82; board read from README: %s' % b)
    return 0


if __name__ == '__main__':
    sys.exit(main())
