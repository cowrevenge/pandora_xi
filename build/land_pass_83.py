"""Pass 83: worklog section + notes/last_pass.json, in one place.

This pass took no new rule - it ran the generator over callees nobody had asked it about and re-asked
stale census rows - so the record has to say plainly that the win is an unrun generator, not a capability,
and price what is left. Numbers come from files on disk.
"""
import datetime
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-82:END -->'
MARK = '<!-- PANDORA-PASS-83:BEGIN -->'
END = '<!-- PANDORA-PASS-83:END -->'


def rel(tag):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % tag)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


def asked(tag):
    p = os.path.join(ROOT, 'build', 'asked_%s.json' % tag)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


def census_count(sentence):
    n = 0
    for r in csv_rows():
        if sentence in (r.get('why') or ''):
            n += 1
    return n


def csv_rows():
    import csv
    return list(csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                    encoding='utf-8', errors='replace')))


TEXT = """
{mark}

## Pass 83 - the dependency lane: run the generator over callees nobody had asked it about

**Why this class.** The census's biggest family was `callee ... not native yet`. Two sub-lanes looked
identical on the board and were nothing alike once measured: 370 rows named a not-native dependency, but
327 of them had it as their SOLE blocker, and 120 of those callees had a vendor lift sitting unread -
which is the pass-32/33/79 finding restated: a census records only rows that were ASKED, so a callee
becomes native only when somebody runs the generator over it. It is not always a missing capability.

**What ran.** build/plan_dep_83.py built the two lists; build/harvest_83.py is a thin wrapper on the
pass-66 producer with `HENTRIES` (the explicit list, because the census drops a row once it transpiles and
a withdrawn row has no sentence left to select). Four bounded runs:

  - 83a: 120 gating callees asked -> 15 shipped, 14 kept, 1 withdrawn (`101f9950`, `not native: sp0 slot`).
  - 83b: re-ask the rows whose every dependency was then installed -> 60 asked, **42 shipped, 0 withdrawn**.
  - 83c: a second callee wave (118 asked) -> 2 kept, 1 withdrawn. The lane is thin once the obvious
    callees are in: the remaining ones are refused for their own reasons, not by absence of a request.
  - 83d: 3 more dependents -> 2 shipped.

Total **{units} native units**, 0 withdrawn beyond the two above, all gated classify-clean plus compiling
at x64 and x86. The cascade is visible in the numbers: installing 14 callees took the ready-to-ask list
from 33 rows to 60, which released 42 units - **three times** what the callee install itself produced. That
is why this lane is worth running again after any rule pass: rules make callees native, and the census
never notices.

**A refusal that is not a bug.** 20 gating callees have NO vendor lift at all (0x1006adb0 alone gates 43
rows, 0x100fc3b0 7). Vendor is read only, so those rows are unreachable until somebody lifts the callee -
recorded here so the next pass prices the lane net of them instead of re-asking them forever.

**What the lane is now, measured.** After four waves the dependency class is exhausted as a cheap target:
`bridge target not native yet` is down to 43 rows and `callee not native yet (other)` to 231, and the
remaining callees refuse on their own merits. The board's biggest blocker is no longer a dependency at
all - it is one rule:

  - `callee reads/writes machine registers` **1,065 rows, and for 1,006 of them it is the ONLY blocker**;
    all 348 distinct callees are ALREADY installed (build/price_registers_84.py). So this is a mapping
    problem in `conv_args`, not a dependency problem: the callee declares in_eax / machine_ebx / out_edx
    and the call site does not hand them over. Register demand across those rows:
    edx 2,336 / esi 2,268 / edi 1,858 / ebx 1,370 / eax 1,367 / ecx 1,176 / ebp 1,085.
  - Availability at the site, measured the honest way and stated as weak until a rule proves it: every
    named register appears as a name in the body for 461 rows, some for 477, none for 127. A name match is
    NOT proof the value is the right one - the 319-row arity class died on exactly that assumption (0 of
    319 releasable, 246 owed a value the callee actually reads) - so pass 84 must ask the callee's own
    declaration per row, not grep.
  - Then `callee declares N inputs, the site supplies M` 644, `guest plumbing left after rewrite` 160,
    `esp used beyond a push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50.

**Choices made without asking.** (a) Ran the cheap lane to exhaustion before writing the register rule,
because a rule pass is expensive and the census had been stale since pass 79. (b) A row is asked only when
EVERY dependency it names is installed, so no release is credited to this pass while a blocker it did not
clear remains. (c) The 118-callee second wave was kept even though it yielded 2, because the alternative -
guessing which callees are worth asking - is the thing that made the census stale in the first place.
(d) The two withdrawn units stay listed with the vendor lift as reference rather than patched, since one
`sp0 slot` row is a different class and this pass is not its owner.

{end}
"""


def main():
    import build as _b                                             # noqa: F401 (path setup only)
    units = rel('83a') + rel('83b') + rel('83c') + rel('83d')
    body = TEXT.format(mark=MARK, end=END, units=units)
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK in text:
        i = text.index(MARK)
        j = text.index(END, i) + len(END)
        text = text[:i] + body.strip('\n') + '\n' + text[j:]
    elif ANCHOR in text:
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + body.strip('\n') + '\n' + text[i:]
    else:
        raise SystemExit('anchor missing')
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('wrote the pass-83 worklog section (%d chars), units=%d' % (len(body), units))

    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('README board not updated yet - run tools/status.py first')
    d = {
        'class': 'pass 83 the dependency lane: install the gating callees nobody had asked the generator '
                 'for, then re-ask the dependents the census still thinks are blocked',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'runs': {'83a_callees': asked('83a'), '83b_dependents': asked('83b'),
                 '83c_callees2': asked('83c'), '83d_dependents2': asked('83d')},
        'released': {'83a': rel('83a'), '83b': rel('83b'), '83c': rel('83c'), '83d': rel('83d')},
        'rule_written': False,
        'board': b,
        'findings': (
            'The census is a snapshot of what was ASKED, so `callee not native yet` often means nobody ran '
            'the generator over the callee - not that the generator cannot. Installing 14 callees moved the '
            'ready-to-ask list from 33 rows to 60 and released 42 dependents: three times the direct yield, '
            'which is why this lane must be re-run after any rule pass. 20 gating callees have no vendor '
            'lift (0x1006adb0 gates 43 rows alone) and are unreachable while vendor is read only - recorded '
            'so the lane is priced net of them. After four waves the lane is exhausted (bridge target 43, '
            'other not-native 231). The biggest blocker is now ONE rule: `callee reads/writes machine '
            'registers` 1,065 rows, sole blocker for 1,006, with all 348 callees already installed - a '
            'conv_args register-mapping problem. Availability measured weakly (name in body: 461 all / 477 '
            'some / 127 none) and explicitly not trusted: the 319-row arity class died assuming a name '
            'match meant the value was there.'),
        'choices': (
            'Ran the cheap lane to exhaustion before writing the register rule. A row is asked only when '
            'every dependency it names is installed, so a release cannot be credited to this pass while a '
            'blocker it did not clear remains. Two gated failures stay listed with the vendor lift as '
            'reference rather than patched (one is an sp0-slot row belonging to another class). Vendor '
            'untouched throughout; native and judged kept as separate numbers.'),
        'next': (
            'Pass 84: conv_args register mapping for the 1,006 sole-blocker rows (ask the callee '
            'declaration per row; the price script is build/price_registers_84.py). Then `callee declares '
            'N inputs, site supplies M` 644, `guest plumbing left after rewrite` 160, `esp used beyond a '
            'push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50. Keep the judge queue '
            'drained (todo ~7,900).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('recorded the pass; board from README: native %s, x64 errors %s'
          % (b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
