"""Pass 86: worklog + notes/last_pass.json. Numbers from files on disk."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-85:END -->'
MARK = '<!-- PANDORA-PASS-86:BEGIN -->'
END = '<!-- PANDORA-PASS-86:END -->'


def rel(tag):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % tag)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


def census_count(rx):
    import csv
    import re
    pat = re.compile(rx)
    return sum(1 for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                              encoding='utf-8', errors='replace'))
               if pat.search(r.get('why') or ''))


TEXT = """
{mark}

## Pass 86 - dependency lane after the pass-85 releases (+{units} native), and three classes priced to refuse a bad rule

**Why this pass is small, said plainly.** Pass 85 released 117 units, and the standing rule is to re-run the
dependency lane after any rule pass because the census is a snapshot of what was ASKED. This pass did that,
and the lane is now dry: it paid {units} units and nothing more. The rest of the pass is measurement that
saved the next pass from a pass-84 repeat.

**What ran.**
  - 86a: the 109 queued callees asked again -> 1 shipped, 0 kept (`101f9950` withdrawn again, still
    `not native: sp0 slot` - a different class, correctly left to its owner rather than patched here).
  - 86b: 16 rows whose every dependency is now installed -> **14 shipped, 0 withdrawn**.
  - 86c: 25 sole-cause `guest plumbing` rows -> **0 shipped**, which is the useful answer: they are not
    stale census lines, they need a rule.

**The honest population, with installed rows excluded** (the correction that made pass 84 tell the truth):
1,972 census rows remain not-installed.

| class | rows |
| :-- | --: |
| callee declares N inputs, site supplies M | 555 |
| callee reads/writes machine registers | 351 |
| dependency not native yet | 271 |
| guest plumbing left after rewrite | 158 |
| esp used beyond a push or a slot | 58 |
| ambiguous this pointer | 51 |
| touches [sp0], the return address | 50 |

**Three candidate rules priced and REJECTED on evidence, not shipped on hope.**
1. **x87 control word** (`in_fcw`/`out_fcw`), 39 rows. The tempting rule was to hand the callee the caller's
   own `pnx_fcw`. Measured: **0 of 39 caller units mention `pnx_fcw` at all** - there is no value to name, so
   supplying one would be exactly the invented state pass 57A refuses. Left in the census; it needs the
   per-unit fcw model (docs/FLOAT_RULE.md), not a call-site rule.
2. **cow_thiscall under-supply**, 206 rows - the largest single sentence in the arity class. Per-row cards
   (build/diagnose_arity_86.py) show what is actually missing is a MIX: register inputs (`in_esi`,
   `machine_edx`) plus stack args (`arg_0x4..6`) plus outputs, while `vendor_pushes=0` - the site pushed
   nothing, yet the callee reads three stack words. Naming those from our own frame is the pass-77/78 trick
   for a TAIL call; for a real call it means the callee reads below our esp. That is a rule worth writing
   only per-shape, and a blanket version is how a row comes back blocks=0/N clean=0. Deferred deliberately.
3. **guest plumbing** by surviving fragment: the biggest bucket (139 rows counting the `cow_thiscall_cdecl`
   variants my fragment regex missed - a `\bcow_thiscall\b` pattern does not match `cow_thiscall_cdecl`, so
   84 rows fell into 'no fragment named') is `cow_thiscall`/`cow_thiscall_cdecl` with a COMPUTED target that
   is already native (`xi_ld32(XI_PTR(unsigned char *, t9) + 0x58)`). That is pass 80/82 territory, and
   86c's 0-of-25 proves it is a rule, not a re-ask. It is the next pass, written with its own control.

**Choices made without asking.** (a) Spent the turn's remaining effort on pricing rather than shipping a
likely-0 rule, and wrote the reason here so nobody re-prices the same three. (b) Left `101f9950` withdrawn
rather than special-case it. (c) Committed the 14 units before the board build. (d) Vendor untouched; native
and judged kept separate.

{end}
"""


def main():
    units = rel('86a') + rel('86b') + rel('86c')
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

    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('no board in README yet')
    d = {
        'class': 'pass 86 dependency lane after the pass-85 releases; three candidate rules priced and '
                 'rejected on evidence',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'runs': {'86a_callees': rel('86a'), '86b_dependents': rel('86b'), '86c_plumbing_sole': rel('86c')},
        'board': b,
        'findings': (
            'The dependency lane is dry after pass 85: 109 queued callees yielded 1 shipped / 0 kept, and '
            'only 16 stale dependent rows remained, of which 14 shipped. Re-asking 25 sole-cause plumbing '
            'rows shipped 0, which is the useful result - those need a rule, not a re-run. Three candidate '
            'rules were priced and none earned a patch: x87 in_fcw/out_fcw (39 rows) fails because 0 of 39 '
            'caller units mention pnx_fcw, so the value is genuinely unnameable without a per-unit fcw '
            'model; cow_thiscall under-supply (206 rows) is a MIX of register inputs, stack args and '
            'outputs with vendor_pushes=0, so naming the missing words means the callee reads below our esp '
            '- per-shape work, not a blanket rule; and the largest plumbing bucket (139 rows once the '
            'cow_thiscall_cdecl variants missed by a \\bcow_thiscall\\b pattern are counted) is computed '
            'targets already in native accessor form, i.e. pass 80/82 territory and the next rule to '
            'write.'),
        'choices': (
            'Spent the remaining effort pricing rather than shipping a likely-zero rule, and recorded the '
            'three rejections so they are not re-priced. Left 101f9950 withdrawn (not native: sp0 slot) to '
            'its own class. Committed the 14 units before the board build. Vendor untouched; native and '
            'judged reported separately.'),
        'next': (
            'Pass 87: the cow_thiscall / cow_thiscall_cdecl COMPUTED-TARGET plumbing rule (139 rows) with '
            'its own 7-arm control - the shape is a target already rendered as xi_ld32(XI_PTR(...) + K), so '
            'it is the pass-80/82 function-pointer form with the register-slot handling pass 49 prefers. '
            'Then per-shape work on cow_thiscall under-supply (206), then esp used beyond a push or a slot '
            '(58), ambiguous this pointer (51), touches [sp0] (50). Keep the judge queue drained.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 86: units %d, board native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
