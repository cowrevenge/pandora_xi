"""Pass 94: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-93:END -->'
MARK = '<!-- PANDORA-PASS-94:BEGIN -->'
END = '<!-- PANDORA-PASS-94:END -->'
TAGS = ('94a', '94b')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 94 - a bridge that hands too many values is trimmed by the callee's own header (+{units} native)

**Why this class.** The refreshed panel put the bridge arity refusal at the top of what was left: **147 live
rows** say `bridge target 0xX declares N input(s), the bridge hands M`, raised at tools/nativeize.py:5133 by
the single line `elif need < 0: ... return None`. That branch is the **over-supply** direction - the bridge
carries more values than the target declares - and this file had already decided what that means in the
other direction's sibling: pass 52's `oversupply_split` (:979) reads a helper's list left-to-right in C
source order (vendor layout/cow_call.h: *the LAST one pushed in the assembly is the FIRST argument*), so the
leading `declared` values ARE the arguments and the tail is words the guest pushed that this callee does not
read. The bridge path has the same list, the same callee, and the same vendor contract, and had never been
given the reading - it just refused.

**The rule, with three guards that keep it a statement about the callee.**
  - the surplus must be inside `OVERSUPPLY_MAX` (8): a 71-word surplus is a mis-read site, and 45 of the 147
    rows are exactly that, so they keep the refusal;
  - the callee's **own generated header** must declare exactly `declared` *plain* parameters (excluding the
    `in_`/`machine_`/`out_` register-effect positions and the block-entry selector, none of which is the
    caller's to hand). If the header and the registry disagree, the trim is arithmetic dressed as evidence,
    and the row keeps refusing - 10 rows do;
  - the drop comes off the **end** of the pushed words, never from the head, which carries the object and the
    entry selector the callee must receive; if `declared` does not even cover the head, refuse.
Who pops the dropped words is then the C compiler - the same answer pass 52 gave for `cow_call_regs`.

**Controls (seven arms, all pass).** Population 75 of 147 under the guards; **49 units ship and all 49 only
because of the rule**, 0 regressions; shape inspected 38 rule-changed rows and 100 emitted calls, each at
exactly the callee's declared arity and balanced after comments and strings are stripped; the **predicate**
arm is the one that matters for a widening like this - 20 rows the guards *exclude* were asked to stay
refused with identical text (no leak), plus `oversupply_split` asked directly so a bound change would be
caught rather than absorbed; can-fail 59 rows that shipped clean with the rule off kept identical text, 0
moved; **40 installed gold units byte-identical**; 14 compile attempts at x64 and x86 on rule-only units, 0
failed.

**Two instrument slips, both mine, both fixed in the instrument before the rule was believed.** The patch
script opened its replacement block with one triple-quote spelling and closed it with the other (caught by
the script's own `compile()` gate, nothing written); and the shape arm walked all 20,060 registry entries per row and had a
dead `CLAUSE.search((rev or '') and '' or '')` line left from an earlier draft - it now indexes callee names
once, the fix pass 93 had already taught me.

**Releases and numbers.** {units} units released across two gated commits (49 from the class, 0 withdrawn;
19 from the refreshed panel, 11 withdrawn at the gate for a one-width compile failure or the `sp0 slot`
classify disagreement, and listed). Board after the pass is below; native and judged stay separate numbers,
and the vendor tree stayed read only.

**Next, in order.** The tail-call return-shape family (**38 rows**) is the biggest mechanism left that is
one decision wide, and it is asymmetric: `callee returns u32, this unit returns void` (16) can emit the call
and a bare `return` only if the harness does not compare `eax` against a `ret=void` contract - that is a
judge-semantics question I will answer from the judge code, not from a guess; the reverse (22) needs a u32
from a callee that declares none, which the file's own comment calls the definition of a guess, so it stays
refused unless the shim-seeded `out_eax` plus pass 88's `callee_never_writes_reg` proof covers it. Then:
`bridge target ... callee parameter arg_0x4 is neither a register slot` (28), `in_fcw/out_fcw` (34) on
callee 0x102e2005, `esp used beyond a push or a slot` (58), `touches [sp0], the return address` (50),
`ambiguous this pointer` (42 - whose refusal records **no cause at all**, `ambiguous this pointer ()`, the
same defect shape pass 85 found in the register hook, so the first job there is to make it say why).

{end}
"""


def main():
    units = sum(rel(t) for t in TAGS)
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
        'class': 'pass 94 the bridge over-supply class (147 live rows): pass 52 left-to-right reading '
                 'applied to the bridge path, trimmed only where the callee own header agrees',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 75 + 30,
        'units_released': units,
        'withdrawn': 11,
        'measured': {'ships_clean': 49, 'only_because_of_rule': 49, 'regressions': 0,
                     'gold_byte_identical': '40/40', 'compile_attempts': '14 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved',
                     'predicate': '20 rows the guards exclude stayed refused and identical'},
        'board': b,
        'findings': (
            'The bridge path refused the over-supply direction that pass 52 already answers for the call '
            'helpers, although the vendor states the same left-to-right order for the helper list. Applied '
            'the trim with three guards: surplus within OVERSUPPLY_MAX (45 of 147 rows are mis-read sites '
            'beyond it), the callee own generated header must declare exactly the counted number of plain '
            'parameters (10 rows disagree and keep refusing), and the drop comes only off the end of the '
            'pushed words, never the head that carries the object and the entry selector. 49 of 49 ships '
            'attributable, 0 regressions, 40 gold byte-identical, and the arm that mattered most asked 20 '
            'rows the guards EXCLUDE to stay refused with identical text, so the widening cannot leak. Two '
            'instrument slips of mine (a mismatched triple-quote closed by the patch compile gate, and a '
            'shape arm walking 20,060 registry entries per row plus a dead clause line) were fixed in the '
            'instrument, not argued around.'),
        'choices': (
            'Reuse pass 52 established reading instead of inventing a bridge-specific rule, and require the '
            'callee header to agree with the registry counter before trimming, because without that the '
            'guard is arithmetic dressed as evidence. Keep the under-supply twin refused (it is a different '
            'claim and is priced separately). Judge-semantics question deferred honestly: the tail call '
            'where the callee returns a value and this unit returns void is NOT shipped until the judge code '
            'says whether eax is compared against a void contract. Vendor read only; every release gated at '
            'both widths; withdrawn rows listed not shipped; native and judged reported separately.'),
        'next': ('Tail-call return shape (38 rows; 16 need the void-contract comparison semantics read from '
                 'the judge code, 22 need out_eax plus the never-writes-eax proof or stay refused); bridge '
                 'callee parameter arg_0x4 is neither a register slot (28); in_fcw/out_fcw (34) on callee '
                 '0x102e2005; esp used beyond a push or a slot (58); touches [sp0] (50); ambiguous this '
                 'pointer (42) which records no cause at all and must first be made to say why.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 94: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
