"""Land pass 111 in docs/WORKLOG.md and rewrite notes/last_pass.json for it."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC = """
<!-- PANDORA-PASS-111:BEGIN -->

## Pass 111 - the value form had wrapped a DECLARATOR (+2 native, gate recoveries)

**Why this class.** The two `a parameter list without types` rows I deliberately held back from pass 104, so its
control could attribute each half separately. They are the third sibling of one mistake - a rewrite written for
an EXPRESSION applied where C needs an lvalue:

    vendor:  const uint32_t esp_after_pushes = sp0 - 0x50u;      /* a local that HOLDS a frame address */
    ours:    const unsigned char *(uint32_t)(uintptr_t)(esp_after_pushes) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);
             error: a parameter list without types is only allowed in a function definition
             error: unexpected type name 'uintptr_t': expected expression
             error: illegal initializer (only variables can be initialized)

The frame rule renders a frame name used as a VALUE as `(uint32_t)(uintptr_t)(pnx_sp0 + (N))`. Correct for a
read; nonsense in a declaration. And the answer was already in the file: the frame-pointer rule elsewhere emits
`const unsigned char *name = pnx_sp0 + (N);` (nativeize.py:3348). So this rule repairs the line into **that**
shape - the declared type is already the frame-buffer pointer, so the name stays bare and the initializer takes
the pointer form - and the pattern *is* the proof: declared pointer type, base `pnx_sp0`, literal displacements
(which it sums).

**Two instrument lessons, both from this pass.**
1. `py_compile` proves syntax only. My first version had an unbalanced paren inside a module-level
   `re.compile(...)`: the file compiled, the patch reported success, and every tool afterwards died on import.
   Patch scripts now gate on an **actual import** of the text to be written, not just a syntax check.
2. My patch died on its own MARKERS twice because I wrote a marker phrase that the emitted comment wraps
   across a line break. Markers must quote text that is actually written - and they are worth keeping, because
   each death caught a real defect (a marker that always matches proves nothing).

I also deleted the rules unreachable failure branch (a hazard for a non-literal displacement the regex cannot
match). A signal that can never fire invites a later pass to trust it, which is worse than no signal.

**Control: 7 arms PASS.** population 4 of this passes gate withdrawals carry the shape (and 0 of 25 sampled
not-installed rows, so the arm labels it honestly as a narrow repair); attributable 2/2 with the generator
sabotaged; shape asserts the repaired line is exactly `const unsigned char *name = pnx_sp0 ...` and that only
those lines changed; predicate covers repair / leave-unproven / ignore-unrelated / sum-two-offsets; can-fail 18
rows unmoved; no-drift 25 gold units identical; compile 4 attempts at both widths, 0 failing.

**Released 2** (`1023db40`, `10314d45`). The four remaining gate rows are four unrelated mechanisms
(`10074380` a field typed float but used with `&` - step 1 typing; `100ef4c0` a call emitted with too many
arguments; `101a1580` an undeclared `dest`; `102d2840` a `uint8_t[84]` passed where an integer is wanted) and
each is below the bar for its own rule today, so they stay listed with the vendor lift as reference.

**Live panel re-run after passes 107-111:** 851 rows answered, 6 ship now - and all six are those four
compile-failure singletons, which is the honest signal that the free-ship well from the recent rules is dry.
The remaining classes are the ones priced and held in passes 106, 109 and 110: the 60-row one-directional
over-supply bridge (rule stated there), the 29-row dynamic-esp class, the reverse tail-return (6 of 24 with
existing proofs), and the judge's LNK2019 unresolved-externals blocker.

<!-- PANDORA-PASS-111:END -->
"""

FINDINGS = ("Three of the four rules shipped today are the same defect wearing different clothes: a rewrite "
            "written for an expression applied where C needs an lvalue - on a member assignment (104), on an "
            "esp advance (105), on a declarator (111). Recognising that made the third one an hour of work "
            "instead of a day, because the intended shape was already in the file. The session also produced "
            "two durable instrument rules: a patch script must gate on an actual IMPORT of the text it writes "
            "(py_compile lets a broken module-level regex through and every later tool dies), and a rule must "
            "not keep a failure branch that cannot fire.")

CHOICES = ("Held the two declarator rows out of pass 104 on purpose so each half could be attributed; repaired "
           "into the shape the file already emits elsewhere rather than inventing a spelling; deleted the "
           "unreachable hazard branch instead of leaving a signal that never fires; kept the four remaining gate "
           "rows listed with the vendor lift as reference rather than widening a rule to chase them; reported "
           "the panel as dry (6 ready, all known compile singletons) instead of calling that a harvest. Native "
           "and judged separate; rule and each release committed and pushed separately with the remote verified.")

NEXT = ("Take the 60-row LITERAL-target bridge as the next class - the rule is stated in the pass-110 section "
        "(trust the callees own declared stack parameters against the pushed list, fail closed when it declares "
        "more than the site carries or is not installed). In parallel keep the judge queue draining and fix its "
        "LNK2019 unresolved-externals blocker, which is the only thing holding judged gold at 4,846 while native "
        "climbs. Then the 29-row dynamic-esp class (esp-as-a-value), the reverse tail-return (6 of 24, needs a "
        "new emission to be worth its control), and the pass-107 typing tail: type CowCountedObj / CowCounter / "
        "the cow_counted_obj_h handle into types/fields.csv and regenerate classes.h and check32.c.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    mark = 'PANDORA-PASS-111'
    if mark + ':BEGIN' in text:
        print('%s already landed' % mark)
    else:
        anchor = '<!-- PANDORA-PASS-110:END -->'
        if anchor not in text:
            raise SystemExit('anchor missing')
        i = text.rfind(anchor) + len(anchor)
        text = text[:i] + '\n' + SEC + text[i:]
        open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
        print('worklog landed: 111')

    rec = {
        'class': ('pass 111 the frame value form wrapped a DECLARATOR (2 gate rows), on top of pass 107 '
                  'adopt-a-hand-written-typed-C-model (3) and pass 108 our own types/constants.h (4)'),
        'native_delta': 9,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 851 + 45 + 28 + 6 + 2 + 4 + 3,
        'units_released': 9,
        'withdrawn': 4,
        'measured': {
            'pass107': '7 arms PASS: 7 of 28 adopted, 7/7 attributable with the rule sabotaged, shape proves no '
                       'Guest*/accessor/sp0/COW_IMG/vendor include in the UNIT, predicate refuses a guest tell, '
                       'a broken pair, a name collision, an undeclared type; can-fail 60; no-drift 25 gold; '
                       'compile 14 attempts 0 failing',
            'pass108': 'types/constants.h: 171 names transcribed with file:line evidence, literals only; 4 rows '
                       'released; control re-run 7 arms PASS',
            'pass111': '7 arms PASS: 4 of the gate withdrawals carry the shape (0 of 25 sampled rows), 2/2 '
                       'attributable, predicate covers repair/leave/ignore/sum, can-fail 18, no-drift 25 gold, '
                       'compile 4 attempts 0 failing',
            'panel': 'live panel re-run: 851 answered, 6 ship now - all four known compile singletons plus the '
                     'two declarator rows, so the free-ship well from the recent rules is dry',
            'judge': 'queue draining: ~11.7k judged of ~20.7k, store gold 4,874, trusted 4,855; LNK2019 '
                     'unresolved externals is the named blocker',
        },
        'board': RP.board_from_readme(),
        'findings': FINDINGS,
        'choices': CHOICES,
        'next': NEXT,
    }
    rec['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    rec['recorded_at_commit'] = os.popen('git rev-parse --short HEAD').read().strip()
    json.dump(rec, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
              indent=2, ensure_ascii=False)
    print('notes/last_pass.json rewritten for pass 111')


if __name__ == '__main__':
    main()
