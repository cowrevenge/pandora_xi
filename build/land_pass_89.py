"""Pass 89: worklog + notes/last_pass.json."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-88:END -->'
MARK = '<!-- PANDORA-PASS-89:BEGIN -->'
END = '<!-- PANDORA-PASS-89:END -->'


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 89 - dependency lane (+{units} native), and an x87 whitelist withdrawn at 2 of 41

**Lane first, as always after a rule pass.** 100 queued callees -> 1 shipped (withdrawn again: `101f9950`,
`not native: sp0 slot`), then 10 stale dependents -> **10 shipped, 0 withdrawn**. Total **{units}** native
units. The lane is thin because the callees that remain are refused on their own merits, not unasked.

**The candidate rule.** The next class was the x87 family: 41 not-installed rows naming an x87 helper or an
untunable address expression. The mechanism was specific and cheap: `COW_IMG(0x10344cf0u) + (cow_f2bits(d5)
& 1u) * 0x20u` refuses to type as an address, because the typer's whitelist `ARITH_PURE_CALLS`
(nativeize.py:2689) does not contain `cow_f2bits` - even though **xi_native.h defines it** (`static inline
uint32_t cow_f2bits(double x)`, plus bits2f/bits2d/i64d/i64/mulu/muls/qhi/qlo/dhi/dlo) and the classifier
already admits those names into shipped native bodies via `_COW_OK`. A helper we ship ourselves is not guest
plumbing, and the typer's own docstring says it admits 'our OWN vocabulary'.

Admitted them by **reading the header at import** rather than hand-copying a second list: a name is admissible
only if xi_native.h really declares it, so deleting the helper there removes the permission here - the
property a hand-written list never has. Cached, because the whitelist is rebuilt inside a function on every
call.

**Withdrawn.** Measured the honest way (exec'd back out in memory, installed rows excluded): 41 asked, **2
ship and both only because of the rule**, 0 regressions. 2 of 41 is the pass-84 bar, so it stays a patch
script (build/patch_native_helpers_89.py) rather than a shipped rule.

**Two things the failure taught, both recorded so they are not re-derived.**
1. **A pass-84 conclusion was measured on the wrong artifact.** Pass 84 rejected the x87 control-word rule
   because *0 of 39 caller units mention `pnx_fcw`* - but that census was taken on the **vendor** text. Of
   the 41 rows in this class, **28 mention `pnx_fcw` in the rewritten body**. The caller may well have an fcw
   to hand over after all, which reopens the x87 decision - this time measured on the artifact the rule acts
   on (the rewritten unit), not the input.
2. **What actually blocks the rest**, counted over the same 41 rows: `pnx_fcw` 28, `pnx_sp0` 7, `COW_IMG` 3,
   `fist32` 2. So the class is not a whitelist problem at all - it is the x87/FPU state model (fcw, and the
   integer-store forms fist/fistp), exactly what docs/FLOAT_RULE.md reserves. Next x87 attempt should start
   from `pnx_fcw` in the *native* body and the `fist32` forms, and should measure nameability on the
   rewritten unit.

**Instrument notes (each cost a run, so they are written into the scripts).** Anchoring a module-level hunk
on a nested `def` put column-0 code in front of an indented def and broke the file - the patch script's own
`compile()` gate caught it before anything was written; the anchor is now a line known to sit at column 0.
And the shared live-vs-reversed harness had pass-88 reversal probes baked in, so it reported 'the rule
survives reversal' for a different rule's sentences - each pass now passes its own probes.

**Next, in order.** (1) The x87/FPU state class, re-measured on the rewritten unit: `pnx_fcw` (28 rows) and
`fist32` (2) - docs/FLOAT_RULE.md. (2) `bridge target declares N parameter type(s) for N argument(s)` 59.
(3) `esp used beyond a push or a slot` 58, `ambiguous this pointer` 51, `touches [sp0]` 50, `no cow_fn body`
28. Re-run the dependency lane after each rule pass.

{end}
"""


def main():
    units = rel('89a') + rel('89b')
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
        raise SystemExit('no board')
    d = {
        'class': 'pass 89 dependency lane (+11 native) and an x87 helper whitelist withdrawn at 2 of 41',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'runs': {'89a_callees': rel('89a'), '89b_dependents': rel('89b')},
        'rule_written': True,
        'rule_shipped': False,
        'measured': {'asked': 41, 'ships_clean': 2, 'only_because_of_rule': 2, 'regressions': 0},
        'board': b,
        'findings': (
            'The x87 class was not a whitelist problem after all. cow_f2bits and ten sibling helpers are '
            'defined in xi_native.h as static inline and already admitted into native bodies by _COW_OK, but '
            'the address typer ARITH_PURE_CALLS did not contain them, so COW_IMG(...) + (cow_f2bits(d5)&1u)*'
            '0x20u would not type. Admitting them by reading the header (drift-proof, cached) released only '
            '2 of 41 rows, so it was withdrawn at the pass-84 bar. The real content: 28 of the 41 rows '
            'mention pnx_fcw in the REWRITTEN body and 2 name fist32 - which contradicts pass 84 reason for '
            'rejecting the fcw rule (0 of 39 mention pnx_fcw), because that count was taken on the VENDOR '
            'text rather than the artifact the rule acts on. The x87/FPU state model, not a whitelist, is the '
            'class. Instrument lessons recorded in the scripts: anchor module-level hunks on a column-0 line '
            '(a nested def broke the file and the compile gate caught it), and give each pass its own '
            'reversal probes (the shared harness carried pass-88 sentences and falsely reported the rule '
            'surviving reversal).'),
        'choices': (
            'Withdrew the whitelist at 2 of 41 rather than ship a low-yield change to the typer, keeping the '
            'patch script for when the x87 state model lands. Committed the 11 lane units before the '
            'rule work. Reverted the file cleanly (git clean tree) so no unverified rule rides along. Vendor '
            'untouched; native and judged separate.'),
        'next': ('The x87/FPU state class re-measured on the REWRITTEN unit: pnx_fcw (28 rows) and fist32 '
                 '(2), per docs/FLOAT_RULE.md. Then bridge target parameter types (59), esp used beyond a '
                 'push or a slot (58), ambiguous this pointer (51), touches [sp0] (50), no cow_fn body (28). '
                 'Re-run the dependency lane after each rule pass.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 89: lane units %d, rule withdrawn (2 of 41), native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
