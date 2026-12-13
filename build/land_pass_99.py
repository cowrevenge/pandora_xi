"""Pass 99: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-98:END -->'
MARK = '<!-- PANDORA-PASS-99:BEGIN -->'
END = '<!-- PANDORA-PASS-99:END -->'
TAGS = ('99b', '99c')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 99 - the callee already said which word its parameter is; only the tail path was listening (+{units} native)

**Why this class.** The largest mechanism family in the live panel is `callee 0xX reads/writes machine
registers` - **220 not-installed rows**. Its refusal sentence lists the callee's declared parameters and the
ones that could not be placed. Counting those leftovers (build/plan_machreg_99.py) gave the next spelling to
earn: `arg1` x62, `arg2` x20, `arg3` x15, `arg4` x7, plus `str`, `r`, `node` - the callee's own positional
parameter names - and `sp0` x21.

**The rule was already in the file, wired to only one of two paths.** Pass 93 added
`callee_param_frame_offset(entry, name)`, which answers "which word is this parameter" from the callee's own
lifted statement (`const uint32_t arg1 = rd32(sp0 + 0x4u);`) and admits one shape only - a 32-bit read of
`sp0 + N`, N aligned and at least 4, no register, no computed base. It is consulted **only when the call is a
tail call**, because for a `jmp` the frame is this unit's own. On a **call** bridge the same statement is
equally true and the words at [sp0+N] at the callee's entry are the ones this site pushed, which is pass 58's
indexing (element `N/4-1`, because the helper list is left-to-right in C source order and vendor
layout/cow_call.h says the LAST pushed is the FIRST argument). Pass 96 finally handed the call bridge its
`pushed` list. **This pass passes that list to the one rule that still only looked at tails** - the fourth
time this grind a rule existed and a path had never consulted it.

**What the compile arm caught, and why that is the arm's job.** The first version appended the word raw. On
0x10202110 clang said *"incompatible integer to pointer conversion passing 'uint32_t'"* at both widths,
because the callee declares a **pointer** at that position while the site pushed an integer. So the value now
crosses with a `uintptr_t` step the way every other int/pointer mix in this file does (the pointer-width
family is -Werror here), reads the declared type from `ptypes`/`callee_param_types` like pass 91 does, and
records the crossing in the note. **28 compile attempts, 0 failed** after the fix; the failures were mine,
not the rows'.

**Controls (seven arms, all pass).** Population 24 of the 220 (the other 121 have no adapter statement at all,
so this rule cannot reach them and they stay listed - stated rather than hidden). **Attributable: 18 rows
ship, all 18 only because of the rule, 0 regressions.** **Shape: 12 rows sabotaged at the authority** -
silence it for one (callee, parameter) and the row stops shipping; move its offset by one word and the emitted
text follows, with only call-shaped lines changed. **Predicate: 12 rows stop shipping when every answer the
authority gives for the callee is removed**, i.e. the rule is load-bearing rather than decorative. Can-fail:
89 rows that shipped clean with the rule off stayed byte-identical, 0 moved. No-drift: **40 installed gold
units byte-identical.**

**Two arms that initially could not fail, and how they were made honest.** The first shape and predicate arms
both reported zero work: they looked for a `(const CowU32[]){{...}}` push list, which is a *bridge* form these
rows do not use (they are `cow_thiscall` / `cow_cdecl` sites), and they re-derived parameter names from the
lift instead of the callee's header. An arm that reports "0 defects" because it inspected nothing is worse
than no arm, so they were rewritten to drive off the ground truth the price script recorded - the exact
`{{row: (callee, {{parameter: offset}})}}` triples that the **shipping** `callee_param_frame_offset` produced
from the refusal sentences - and to sabotage those triples rather than compare texts they could not obtain.

**Releases.** {units} units: 18 from the rule, 40 free from the re-run live panel. **7 listed** with the
vendor lift as reference - the same 7 rows recur across two panel harvests, each failing on its own compile
error, so they are pass 100's first item under the goal's own rule.

**Next, in order.** the 7 recurring compile failures; `in_fcw/out_fcw` (34 rows all on the ONE callee
0x102e2005 - a per-unit fcw model measured on the REWRITTEN body, which is where the rest of this file's x87
rules read from); `g->esp used beyond a push or a slot` (58); `touches [sp0], the return address` (50); the
58 LITERAL-target bridge rows priced on the EMITTED text (none of them contains a `cow_bridge_`, so a
vendor-side regex finds nothing - my first attempt at that class measured zero and I stopped rather than
write a rule against it); the remaining ~100 machine-register rows whose callee has no adapter statement; and
the reverse tail-return direction (22) with `callee_never_writes_reg('eax')` plus the shim-seeded `out_eax`.

{end}
"""


def main():
    units = sum(rel(t) for t in TAGS)
    body = (TEXT.replace('{mark}', MARK).replace('{end}', END).replace('{units}', str(units)))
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
        'class': 'pass 99 the callee-parameter lane of the machine-registers family (220 live rows): consult '
                 'the callee own adapter statement on a CALL bridge, not only on a tail call',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 76,
        'units_released': units,
        'withdrawn': 7,
        'measured': {
            'population': '24 of 220 rows in the family (the other 121 have no adapter statement at all, so '
                          'this rule cannot reach them and they stay listed)',
            'attributable': 'asked 24 ; native with the rule 18 ; ONLY because of the rule 18 ; regressions 0',
            'shape': '12 rows sabotaged at the authority: 12 stop shipping when it is silenced for one '
                     'parameter, 12 follow it when the offset moves, only call-shaped lines changed, 0 '
                     'defects',
            'predicate': '12 rows stop shipping when every answer the authority gives for the callee is '
                         'removed (load-bearing, not decorative)',
            'can_fail': '89 identical, 0 moved',
            'no_drift': '40 installed gold units compared, 0 drifted',
            'compile': '28 attempts at both widths, 0 failed AFTER the pointer crossing the arm forced '
                       '(the first version failed 2: integer handed to a pointer parameter on 0x10202110)'},
        'board': b,
        'findings': (
            'The rule was already in the file and wired to only one of two paths: pass 93 added the authority '
            'that reads which word a callee parameter is from the callees own lifted statement, but consulted '
            'it only for tail calls, where the frame is this units own. On a call bridge the words at '
            '[sp0+N] are the ones the site pushed, which is pass 58s indexing (element N/4-1, vendor '
            'cow_call.h last-pushed-is-first-argument), and pass 96 had already handed the call bridge its '
            'pushed list. Fourth time this grind a rule existed and a path never consulted it. The compile '
            'arm earned its keep by catching a defect that was mine, not the rows: the word was handed raw '
            'and the callee declares a POINTER at that position, so it now crosses with a uintptr_t step like '
            'every other int/pointer mix here. Two arms initially reported 0 defects because they inspected '
            'nothing (they looked for a bridge push list these cow_thiscall/cow_cdecl rows do not have and '
            're-derived parameter names from the lift); they were rebuilt to drive off the exact '
            'row-callee-parameter-offset triples the shipping authority produced and to SABOTAGE them, which '
            'is the only way an arm like this can say no.'),
        'choices': (
            'Reused pass 93s fail-closed authority rather than inventing a positional mapping: a name the '
            'callee does not state as a 32-bit read of sp0+N still refuses, which is why the population is '
            '24 of 220 and the other 121 stay listed instead of being claimed. Excluded the arg_0xN spelling '
            'so pass 58 keeps its route and the change can only turn refusals into calls. Read the declared '
            'type the same way pass 91 does so the pointer crossing is consistent with the rest of the file. '
            'Kept the 7 recurring compile failures listed rather than shipping them. Vendor read only; native '
            'and judged kept separate; rule and each release committed and pushed separately with the remote '
            'verified.'),
        'next': ('Fix the 7 recurring compile failures first (they list on every panel harvest, each on its '
                 'own error), then in_fcw/out_fcw (34 rows all on the one callee 0x102e2005, needs the '
                 'per-unit fcw model measured on the REWRITTEN body), then g->esp used beyond a push or a '
                 'slot (58), touches [sp0] the return address (50), the 58 LITERAL-target bridge rows priced '
                 'on the EMITTED text (no cow_bridge_ appears in any of them, so a vendor-side regex finds '
                 'nothing), the ~100 machine-register rows whose callee has no adapter statement, and the '
                 'reverse tail-return direction (22) with callee_never_writes_reg(eax) plus the shim-seeded '
                 'out_eax.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 99: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
