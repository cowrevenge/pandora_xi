"""Pass 88: worklog + notes/last_pass.json. Numbers come from released_88.json on disk, not from memory
(the release commit said 175, which was my in-memory measure; the producer shipped 166 - recorded here)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-87:END -->'
MARK = '<!-- PANDORA-PASS-88:BEGIN -->'
END = '<!-- PANDORA-PASS-88:END -->'


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 88 - a tail call may fill a register output the callee provably never writes (+{units} native)

**Why this class.** With installed rows excluded, the single most-repeated refusal sentence in the census was
`a tail call to 0xX leaves N register output(s) for this unit to fill (eax, edx), but the callee does not
declare all of them as out_ parameters` - 260 rows, and it is ONE mechanism (edx 260, eax 174, ecx 65,
esi 62, edi 45, ebx 33, ebp 24). Pass 61 ships the case where the callee declares `out_R` for every owed
register; this is the residue.

**The evidence, from the file's own words.** The pass-61 path already states the fact that makes the residue
knowable (nativeize.py:4236): *the shim seeds each from the Guest at entry, so a callee that does not write
one leaves the entry value (the guest read the register the callee had at its ret)*. That is exactly what a
jmp means: the callee inherited our registers and returned for us. So for an owed register R:
  - **eax** is this unit's own return value, so a callee that returns something gives it (registry `ret`);
  - **any other R** is admitted only if the callee's OWN generated unit proves it leaves R alone - no
    `out_R` parameter and no assignment to a variable named R, comments blanked. **Fail closed**: no header,
    no unit file, unreadable file, or a bare `%`-format bug means *not proved*, and the row keeps refusing.
Every owed register must be covered. A half-known tail returns a plausible wrong number, which is worse than
a refused unit that still has its vendor lift.

**Measured, the only way I now trust.** First the price script said 260/260 rows were 'nameable' - too clean
to be true, and it was: the test was a text guess over vendor prose, the exact failure my notes warn about.
So the population came from the rule itself, exec'd back out in memory, with installed rows excluded:

| | rows |
| :-- | --: |
| asked (not installed) | 253 |
| ship clean | 175 |
| **only because of the rule** | **175** |
| regressions | 0 |
| installed gold units byte-identical | 40 / 40 |

Every shipping row was the rule's own - no stale-census padding this time. The producer then released
**{units}** (its gate is stricter than my in-memory measure, and the release commit message saying 175 was
my number, not the tree's; the number above comes from build/released_88.json), **0 withdrawn, 0 failed**.

**Two bugs the measurement caught before any unit shipped.** (1) The register-write regex was built with
`%`-formatting while containing a literal `%` in its character class, so every transpile raised *'not enough
arguments for format string'* and the first measure run reported 0 ships over 253 RAISED rows. Rewritten as
concatenation, with the trap recorded in a comment on the line. (2) A `%`-free second run then produced the
table above - the lesson being that a rule whose first measurement is 0 is usually the instrument, not the
class.

**Next, in order.** (1) Re-run the dependency lane - 166 new units will have unblocked callees again.
(2) The x87 helper class, now 47 rows (docs/FLOAT_RULE.md) - and pass 87 left 57 argument-blocked call sites
waiting on it. (3) `bridge target declares N parameter type(s) for N argument(s)` 59. (4) `esp used beyond a
push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50, `no cow_fn_<e>(Guest*) body` 28.

{end}
"""


def main():
    units = rel('88')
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
        raise SystemExit('no board yet')
    d = {
        'class': 'pass 88 a tail call may fill a register output the callee provably never writes, from '
                 'the entry value the shim seeds',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 253,
        'units_released': units,
        'measured': {'ships_clean': 175, 'only_because_of_rule': 175, 'regressions': 0,
                     'gold_byte_identical': '40/40'},
        'withdrawn': 0,
        'board': b,
        'findings': (
            '260 rows refused on one sentence because pass 61 only covers a callee that declares out_R for '
            'every owed register. The residue is knowable: a tail call is a jmp, and the shim already seeds '
            'the out_ slots from the Guest at entry (stated in the file at nativeize.py:4236), so a register '
            'the callee never writes still holds our entry value. Admitted on evidence - eax via the '
            'callee return, every other register only when the callee own unit shows no out_R and no '
            'assignment to R, failing closed when the unit cannot be found. 175 rows shipped in the '
            'live-vs-reversed measure and ALL 175 only because of the rule (no stale-census padding), 0 '
            'regressions, 40 installed gold units byte-identical; the producer released 166 with 0 '
            'withdrawn. First measure run said 0 ships / 253 RAISED because the write-detection regex used '
            '%-formatting with a literal % in its class - an instrument bug, not an empty class.'),
        'choices': (
            'Required EVERY owed register to be covered rather than shipping a half-known tail. Kept the '
            'rule separate from pass 87 residue sweep so attributable can name one rule at a time. Corrected '
            'the release count to the tree (166) rather than the commit message (175). Vendor untouched; '
            'native and judged kept as two numbers.'),
        'next': ('Re-run the dependency lane (166 new units unblock callees), then the x87 helper class '
                 '(47 rows, docs/FLOAT_RULE.md, with 57 argument-blocked call sites waiting on it from pass '
                 '87), then bridge target parameter types (59), esp used beyond a push or a slot (58), '
                 'ambiguous this pointer (51), touches [sp0] (50), no cow_fn body (28).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 88: released %d (measured 175 by-rule), native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
