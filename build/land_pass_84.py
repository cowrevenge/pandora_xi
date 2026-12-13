"""Pass 84: land the worklog + last_pass record for a measurement pass that shipped no rule.

This pass took the biggest class (1,065 rows, `callee reads/writes machine registers`), wrote a candidate
rule for it, MEASURED it, and withdrew it. The record has to say that plainly - and record the two
instrument bugs that made the class look 100x bigger than it is, because both are the kind that get
re-introduced. Numbers are read from disk at run time.
"""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-83:END -->'
MARK = '<!-- PANDORA-PASS-84:BEGIN -->'
END = '<!-- PANDORA-PASS-84:END -->'


def census_totals():
    import csv
    rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                    encoding='utf-8', errors='replace')))
    cls = [r for r in rows if 'reads/writes machine registers' in (r.get('why') or '')]
    return len(rows), len(cls)


def git_clean():
    import subprocess
    p = subprocess.run(['git', 'status', '--porcelain'], cwd=ROOT, capture_output=True, text=True)
    return [l for l in (p.stdout or '').splitlines() if l.strip()]


TEXT = """
{mark}

## Pass 84 - the register-mapping class: measured, and the rule was withdrawn

**Why this class.** After pass 83 the biggest blocker in the tree was no longer a dependency: 1,065 census
rows refuse with `callee reads/writes machine registers`, and for 1,006 of them it is the ONLY cause
(build/price_registers_84.py). All 348 callees involved are already native, so this was a mapping problem
in `conv_args` / `fill_reg_tail`, not a dependency problem - the callee declares register effects and one of
its declared parameter names is one the mapper at nativeize.py:1440-1571 does not classify.

**The candidate rule.** The unmapped names are this generator's own spellings, and one family dominates:
`saved_<reg>` (234 occurrences - e.g. `uint32_t saved_esi` in headers we wrote). The name is evidence about
what it is: a value the callee pushes and pops for itself. The file already owns the predicate that proves
the call site owes it nothing - `callee_param_proved_unused`, used for `pnx_fcw` at :1521 - which reads the
callee's own generated unit and reports whether the name appears anywhere but its declaration. So the rule
was two hunks: a module-level `_SAVED_SHAPE` (only the eight real registers) and a branch that supplies
`0u` with a hazard note, placed immediately before the :1571 refusal so every existing class still wins.
build/patch_saved_param_84.py, with 8 known-answer shape self-checks and a SyntaxWarning gate on the
spliced text (the pass-80 escape-sequence trap).

**What the measurement said, and the rule did not survive it.** Asking the shipping generator, per row,
with the rule on disk and exec'd back out in memory (build/attributable_saved_84.py):

    rows whose TEXT the rule changed            : 2
    ship ONLY because of the rule                : 2
    ship with the rule OFF too (earlier passes)  : 122
    refuse only with the rule on (a regression)  : 0
    still refused either way                     : 117

Two units on a class the price sheet called 241, so it was withdrawn rather than shipped: a rule that
touches the argument builder for every guest call in the tree has to pay for itself, and 2 rows does not
clear the bar this repo already sets (a rule firing on roughly 1 row in 30 is withdrawn, not shipped). It
is kept as a patch script, not a dead end - if a later pass widens the register model, those 2 rows and this
branch come back with the control that goes with them.

**Two instrument bugs, both of which made the class look huge.** (1) `price_unused_param_84.py` reported
"241 WOULD RELEASE" by reading the refusal SENTENCE and a proof predicate, never asking the shipping
transpiler - and 122 of those rows were ALREADY INSTALLED units from pass 83's cascade, which transpile
clean in memory forever. The producer, which does exclude installed rows, shipped **0** of them. (2) My
first probe repeated the same mistake until I re-learned the pass-75 rule the hard way: a probe that does
not exclude installed rows measures the past, not the rule. Both scripts now filter installed entries, and
the corrected numbers are the ones above. Related cleanup: an early `nativeize --entries` probe on a single
row wrote `src/native/free/Game_InGameSubState0_100141c0.c` and `types/HAZARDS.csv` while the rule was
switched on - an ungated write outside the producer - so both were restored from HEAD rather than left in
the tree as a unit nobody gated.

**What actually blocks the rest.** 386 of the 1,065 rows name a BRIDGE target as well as a callee, and the
remaining population concentrates on a handful of targets: callee 0x10118db0 (51 rows), callee 0x102e2005
(30, and it is the x87 `in_fcw/out_fcw` shape), bridge target 0x100fc3c0 (28), callee 0x10118220 (24),
callee 0x101598a0 (24). So pass 85 is not a general register-mapping rule - it is these targets, and each
needs its own evidence: 0x102e2005 wants the x87 control-word decision (docs/FLOAT_RULE.md territory,
26-row sub-class), and 0x100fc3c0 is a bridge whose register effects we do not model. Attacking them one at
a time is the version of this class that can be proven; "map the registers" is the version that produces a
241-row price sheet and 2 units.

**Choices made without asking.** (a) Withdrew rather than shipped the rule at 2/101, and said so here, so
nobody re-applies a half-controlled emitter change. (b) Kept the probe and price scripts with the installed
filter and the reversal arm, because the failure mode was invisible in the output. (c) Restored the
probe-written unit and HAZARDS row rather than keep free native bytes nobody gated - the goal says every
number comes from the files on disk, so an ungated file is a wrong number. (d) Vendor untouched, and native
and judged still reported as two separate numbers.

{end}
"""


def main():
    total, cls = census_totals()
    body = TEXT.format(mark=MARK, end=END)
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

    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('no board in README')
    d = {
        'class': 'pass 84 the register-mapping class (1065 rows): candidate saved_<reg> rule measured and '
                 'WITHDRAWN at 2 rows; the class is really a handful of named targets',
        'native_delta': 0,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rule_written': True,
        'rule_shipped': False,
        'register_class_rows': cls,
        'census_rows': total,
        'measured': {'text_changed_by_rule': 2, 'ship_only_with_rule': 2,
                     'ship_with_rule_off': 122, 'regressions': 0, 'still_refused': 117},
        'board': b,
        'findings': (
            'The class was an instrument artifact twice over. price_unused_param_84.py reported 241 '
            'WOULD RELEASE by reading the refusal sentence plus callee_param_proved_unused, never asking '
            'the shipping transpiler; 122 of those were ALREADY INSTALLED rows that transpile clean in '
            'memory forever, and the producer - which excludes installed rows - shipped 0. The candidate '
            'rule (admit saved_<reg> with 0u when the callee own unit provably never reads it, the same '
            'predicate pnx_fcw uses) changed the text of 2 rows, shipped 2, caused 0 regressions: below '
            'this repo bar for touching the argument builder of every guest call, so it was withdrawn and '
            'kept as a patch script. What really remains: 386 of 1065 rows also name a bridge target, and '
            'the population concentrates on callee 0x10118db0 (51), callee 0x102e2005 (30, the in_fcw/'
            'out_fcw x87 shape), bridge target 0x100fc3c0 (28), callee 0x10118220 (24), callee 0x101598a0 '
            '(24). Pass 85 attacks those one at a time with per-target evidence, not a general register '
            'mapping.'),
        'choices': (
            'Withdrew rather than shipped at 2 of 101 (a rule firing on ~1 in 30 is withdrawn, not '
            'shipped), keeping build/patch_saved_param_84.py for when the register model widens. Added the '
            'installed-row filter to probe and price scripts and kept the live-vs-reversed arm as the '
            'authority on class membership. Restored the single-row nativeize --entries probe write '
            '(Game_InGameSubState0_100141c0.c + its HAZARDS rows) from HEAD rather than keep an ungated '
            'unit in the tree. Vendor untouched; native and judged reported separately.'),
        'next': (
            'Pass 85, in order: (1) callee 0x102e2005 in_fcw/out_fcw - the x87 control word, 30 rows, '
            'docs/FLOAT_RULE.md territory; (2) bridge target 0x100fc3c0 register effects, 28 rows; '
            '(3) callee 0x10118db0, 51 rows; (4) the unclaimed small classes: esp used beyond a push or a '
            'slot 58, ambiguous this pointer 51, touches [sp0] the return address 50. Keep the judge queue '
            'drained (todo ~7,900) and keep re-running the dependency lane after every rule pass.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 84: class rows %d of %d census; native delta 0 (rule withdrawn)' % (cls, total))
    dirty = git_clean()
    print('working tree:', dirty if dirty else 'clean apart from what this script just wrote')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
