"""Pass 96: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-95:END -->'
MARK = '<!-- PANDORA-PASS-96:BEGIN -->'
END = '<!-- PANDORA-PASS-96:END -->'
TAGS = ('96a',)


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 96 - a call bridge must hand the argument filler the words it pushes (+{units} native)

**Why this class.** After pass 95 the largest live mechanism was the bridge's inability to name a callee's
stack argument: **133 not-installed rows** say things like

    bridge target 0xX reads/writes machine registers (...): the callee declares in_edx, machine_edx, arg_0x4,
    out_eax, out_ecx, out_edx and callee parameter arg_0x4 is neither a register slot we model nor a call
    argument

`arg_0xN` is this generator's **own** spelling of a callee's stack argument (`frame_args[off] =
['arg_0x%x' % off, ...]` at :2984, from the callee's reads of `sp0 + off`), and pass 58 already knows how to
name it - from the words the call site pushed, element `N/4-1`, because the helper list is left-to-right in C
source order (vendor layout/cow_call.h: *the LAST one pushed is the FIRST argument*). A bridge HAS that list:
`values` is the array the bridge pushes, which the file's own comment at :5075 calls "the callee's TRAILING
(stack) arguments". But the bridge called `conv_args` with `pushed=([] if is_tail else None)`, so on a **call**
bridge the filler was handed None and could not look. **117 of the 133 rows are coverable by the words the
site itself pushes.** This is the third time in four passes that a rule existed and a path had simply never
passed the argument (pass 85's machine-input hook, pass 93-D's `tail_frame`, this one's `pushed`).

**The change is one argument**, with the two properties that make it safe rather than convenient: a tail
bridge keeps `[]` (a `jmp` leaves the caller's frame standing, and pass 78/93 read it from there), and pass
58 keeps its own fail-closed refusal when the site does not carry that many words - so with `pushed=None` an
`arg_0xN` position could previously only reach the final refusal, which is why a row that ships today cannot
move.

**Controls (seven arms, all pass).** Population 117; **105 units ship and all 105 only because of the rule**,
0 regressions; the **predicate arm calls the shipping `fill_reg_tail` both ways** - with an empty push list it
must return its own `pushed word` refusal, with one word `arg_0x4` must become that word *and* carry the note
citing the vendor order - so the fix is verified at the consumer, not at the call site; can-fail 59 rows that
shipped clean with the rule off kept identical text, 0 moved; **40 installed gold units byte-identical**; 24
compile attempts at x64 and x86 on rule-only units, 0 failed.

**What the shape arm had to learn before it was honest.** Its first standard - every `arg_0xN` value must be
the word at that index of the site's `(const CowU32[]){...}` - reported 4 defects on values like `in_esi` and
`0x100e6ce0u`. Those were not inventions: a position can be covered **positionally** by the bridge's own
argument list (the forwarded register slots, `head + take + _from_frame + supplied` at :5129) or by the
caller's local / the pass-57A/85 machine-input hook, which are other passes' routes. The arm now accepts a
value traceable to the site's own argument text, a declared name in the unit, a hook spelling, or the pass-91
typed-zero proof - and still rejects anything it cannot account for. That is the difference between an arm
that can fail and an arm that merely agrees.

**Releases, and one residue that is this class's own.** {units} units released; **2 withdrawn at the gate** -
`fseek_10313d30` and `ftell_10313de9` now fail to compile with *conflicting types* in their own generated
headers. That is a new error from this class, so it is the first item of the next pass, not something to
leave in the tree (nothing broken shipped: the gate caught them and they are listed).

**Next, in order.** the two withdrawn headers (conflicting types - fix before the next class, per the goal's
own rule); `in_fcw/out_fcw` (34) on callee 0x102e2005; `a tail call leaves N register output(s)` (21, pass
88's residue); `ambiguous this pointer` (42, whose refusal records no cause at all); `esp used beyond a push
or a slot` (58); `touches [sp0], the return address` (50); the reverse tail-return direction (22), which needs
`callee_never_writes_reg('eax')` plus the shim-seeded `out_eax` before `return *out_eax` is more than a guess.

{end}
"""


def main():
    units = sum(rel(t) for t in TAGS)
    # replace, not format: the text quotes generator code containing literal braces, and str.format would
    # try to substitute those too (this is what killed the first run of this land script)
    body = (TEXT.replace('{mark}', MARK).replace('{end}', END)
                .replace('{units}', str(units)))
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
        'class': 'pass 96 the bridge arg_0xN class (133 live rows): a CALL bridge hands the argument filler '
                 'the words it pushes, so pass 58 can finally read them',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 117,
        'units_released': units,
        'withdrawn': 2,
        'measured': {'ships_clean': 105, 'only_because_of_rule': 105, 'regressions': 0,
                     'gold_byte_identical': '40/40',
                     'compile_attempts': '24 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved',
                     'shape': '37 changed rows; 46 arg_0xN values traced to the words this site pushes, '
                              '2 to positional/hook routes; 0 defects'},
        'board': b,
        'findings': (
            'The class was a missing keyword argument, not a missing capability: conv_args for the bridge '
            'path was called with pushed=([] if is_tail else None), so on a call bridge the filler could not '
            'read the very list the bridge pushes, although pass 58 exists to read exactly that (element '
            'N/4-1, vendor cow_call.h left-to-right) and the file calls values the callee trailing stack '
            'arguments. Third pass this session where a rule existed and a path never passed the argument. '
            'One argument changed, 105 of 105 ships attributable, 0 regressions, 40 gold byte-identical, '
            '24 compile attempts clean, and the predicate verifies at the consumer (fill_reg_tail with an '
            'empty list must refuse, with one word must name it and log the vendor-order note). The shape '
            'arm needed two widenings to be honest rather than agreeable: a position can be covered '
            'positionally by the bridge forwarded register slots or by a caller local / the machine-input '
            'hook, which are other passes routes. Two rows withdrawn at the gate now fail with conflicting '
            'types in their own generated headers (fseek_10313d30, ftell_10313de9) - a new error from this '
            'class, so it is next passes first job.'),
        'choices': (
            'Keep the tail bridge on the frame route ([] + tail_frame) rather than handing it values it does '
            'not push, and leave pass 58 fail-closed refusal in place so the change can only turn refusals '
            'into calls. Rather than loosen the shape arm until it agreed, widened it only along routes that '
            'are already documented elsewhere in the file, and kept the rejection of anything unaccounted '
            'for. Withdrew the two compile failures instead of shipping them, and recorded them as this '
            'classs residue. Vendor read only; native and judged separate; committed and pushed rule and '
            'release separately with remote verified.'),
        'next': ('Fix the two withdrawn headers (conflicting types) first, per the goals own rule that new '
                 'errors from the class get fixed before the next pass; then in_fcw/out_fcw (34) on callee '
                 '0x102e2005; tail register outputs the callee does not declare (21); ambiguous this pointer '
                 '(42) - make the refusal say why; esp used beyond a push or a slot (58); touches [sp0] (50); '
                 'the reverse tail-return direction (22) with the never-writes-eax plus out_eax proofs.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 96: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
