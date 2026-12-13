"""Pass 85: worklog + notes/last_pass.json. Numbers come from files on disk."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-84:END -->'
MARK = '<!-- PANDORA-PASS-85:BEGIN -->'
END = '<!-- PANDORA-PASS-85:END -->'


def rel(tag):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % tag)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


def census_rows(sentence):
    import csv
    return sum(1 for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                              encoding='utf-8', errors='replace'))
               if sentence in (r.get('why') or ''))


TEXT = """
{mark}

## Pass 85 - the bridge path never consulted the machine-input hook (+{units} native)

**Why this class.** Pass 84 left the register class as the biggest blocker (1,065 rows) and pointed at named
targets. Before writing a rule I asked the running generator instead of reading the code: instrumented
`fill_reg_tail` to record, per call, whether it received a `reg_fallback` hook and whether it was in strict
mode (build/diagnose_hook_85.py). The answer was immediate and not visible from the source:

    10002460  path=bridge target   fill_reg_tail calls=1  with_fallback=0  strict=1
    10001b50  path=callee          fill_reg_tail calls=9  with_fallback=9  strict=1

The direct-call path passes `_machine_reg_input` (nativeize.py:4198); the **bridge** path - the other of the
only two `conv_args` callers - passed nothing at all. So when a bridge target declares `in_edi`, the caller's
own `in_edi`/`machine_edi` parameter was never even considered, and the row refused. 268 census rows had
that refusal as their sole cause; 162 were not yet installed.

**The rule.** Two hunks (build/patch_bridge_hook_85.py): wire `reg_fallback=_machine_reg_input` into the
bridge `conv_args` call, and separate the two causes in the refusal so it can never print 'no reason
recorded' again - the hook declined (and says why) versus this path never had a hook. The patch script
proves the scope before writing, because `_machine_reg_input` is a closure: if the bridge site were not
inside `transpile()` the patch would raise NameError at the first bridge. It printed
`scope ok: both the hook and the bridge site are inside transpile()`.

**Why it is safe, and what proves it.** Placement, unchanged from pass 57A: the hook is consulted only under
`strict_inputs`, and only after the caller's own declared/assigned register lookup failed - so every path
that ships today keeps its exact text. The control (build/control_bridge_hook_85.py) does not take that on
faith: **7 arms, OVERALL PASS** - population 162; attributable 32 sampled rows ship with the rule and none
of them ship without it; shape 27 changed with 0 unbalanced and 27 naming a caller register parameter;
predicate 5 known-answer calls to the shipping `fill_reg_tail` (hook answers / hook declines quoting its own
reason / no hook naming itself / non-strict never mentioning the hook); **can-fail 58 rows that already
shipped clean with the rule OFF kept byte-identical text and 0 moved**; no-drift 40 installed gold units
byte-identical; compile 16 rows ok at both widths.

**Release.** build/harvest_83.py on the 162 priced rows: **{units} shipped, 0 withdrawn**, all verified
classify-clean on disk. Census rows still naming the old hook-absent refusal: {nohook}.

**Two instrument lessons, both re-learned this pass rather than remembered.** (1) can-fail first sampled
`reask_85.json` - which is the class itself, so every row differs by construction and the arm could only
report 0 identical. The honest version asks the claim that matters: rows that already ship clean with the
rule OFF must not move. (2) When it then flagged `10002460`, excluding that row by "is it in my list" would
have been the same mistake twice - it is an installed row that was *refused* before the rule, so its change
is the rule working. Membership comes from the rule's own effect plus prior shipping status, never from a
list I wrote.

**Choices made without asking.** (a) Committed the rule before the long control run and the release before
the board build, so a kill loses nothing. (b) Kept the pass-84 `saved_<reg>` branch out of this change: two
rules at once in the same mapper would make the control's attributable arm unable to say which one moved a
row. (c) The remaining bridge rows concentrate on 0x1015e350 (9), 0x10266bc0 (6), 0x101c8150 (3) - those
need their own per-target evidence and stay in the census, listed rather than forced. (d) Vendor untouched;
native and judged reported as two numbers.

{end}
"""


def main():
    units = rel('85')
    nohook = census_rows('this call path passes no machine-input hook')
    body = TEXT.format(mark=MARK, end=END, units=units, nohook=nohook)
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
        raise SystemExit('no board in README yet - finish tools/status.py first')
    d = {
        'class': 'pass 85 the bridge call path never consulted the machine-input hook (wired it; a refusal '
                 'now always names its cause)',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 162,
        'units_released': units,
        'withdrawn': 0,
        'register_class_rows': census_rows('reads/writes machine registers'),
        'hook_absent_refusals_left': nohook,
        'control': 'build/control_bridge_hook_85.py - 7 arms, OVERALL PASS',
        'board': b,
        'findings': (
            'Diagnosed by instrumenting the running generator rather than reading 6,100 lines: the bridge '
            'path called fill_reg_tail with strict_inputs=True and reg_fallback=None (calls=1 '
            'with_fallback=0) while the direct path passed the hook (calls=9 with_fallback=9). One missing '
            'keyword argument was holding 268 rows. The census was also lying: 631 of 631 rows printed no '
            'reason because getattr(hook, why) is empty when no hook was ever passed - now the two causes '
            'are separated, so a refusal without a cause is visible as a defect instead of blending in. '
            '117 units released, 0 withdrawn, verified classify-clean on disk.'),
        'choices': (
            'Committed the rule before the long control run and the release before the board build. Kept '
            'the pass-84 saved_<reg> branch out so the attributable arm can attribute one rule at a time. '
            'can-fail redefined from list-membership to the claim that matters: rows shipping clean with the '
            'rule off must not move (58 unmoved, 0 violations); a row that was refused before and now '
            'changes is the rule working. Remaining bridge rows (0x1015e350 9, 0x10266bc0 6) stay listed for '
            'their own per-target evidence. Vendor untouched; native and judged separate.'),
        'next': (
            'Next: (1) re-run the dependency lane - 117 new units will have unblocked callees again; '
            '(2) callee 0x102e2005 in_fcw/out_fcw x87 control word, 30 rows (docs/FLOAT_RULE.md); '
            '(3) remaining bridge targets 0x1015e350 9, 0x10266bc0 6; (4) esp used beyond a push or a slot '
            '58; (5) ambiguous this pointer 51; (6) touches [sp0] 50. Keep the judge queue drained.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 85: released %d, hook-absent refusals left %d, native %s'
          % (units, nohook, b.get('native')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
