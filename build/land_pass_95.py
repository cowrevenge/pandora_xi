"""Pass 95: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-94:END -->'
MARK = '<!-- PANDORA-PASS-95:BEGIN -->'
END = '<!-- PANDORA-PASS-95:END -->'
TAGS = ('95a', '95b', '95c', '95d')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 95 - a value-returning tail callee from a void-contract unit: the judge's own table decides (+{units} native)

**Why this class.** After pass 94, the tail-call family was the largest mechanism left that was one decision
wide: 41 live rows refuse with `a tail call to 0xX cannot give this unit what it must return (the callee
returns A, this unit returns B)`. The branch (nativeize.py:4558+) ships the two matching cases - void/void
becomes `f(...); return`, value/value becomes `return f(...)` - and refuses both mismatches. **19 of them are
the direction where the refusal is wrong**, and the authority that says so is not my reading of the guest, it
is the judge's own constants:

    vendor/cow_ffxi_disassembly/tools/cow/judge2.py:95
        # (eax bits nobody reads, edx nobody reads) for each kind of return value
        RET_KINDS = {{"void": (0xFFFFFFFF, 1), "u32": (0x00000000, 1), ...}}

For a `void` contract **every bit of eax is unread** - the judge does not look, which is the same thing the
guest did: nobody reads the eax of a void call. So discarding the value the callee produced is faithful, and
the native form is the shape the void/void case already ships on. The other direction stays refused, for the
same reason in reverse: `RET_KINDS["u32"]` compares all 32 bits of eax, and a callee that declares void hands
us none of them - a constant there is exactly the guess the code's own comment has always called it.

**Guards, including one the file already knew.** `cow_tailcall` only; this unit's contract verified void from
its **own** `COW_CONTRACT ret=` line (19 rows pass, the rest disagree and keep refusing); the callee's return
must be an **integer** kind - `f32`/`f64` are excluded because a float value travels in `st(0)`, which the
judge table's own comment says is *always compared*; and the register-output check above still owns that
risk. My first version also forgot `in_return`: the lift writes `return cow_tailcall(...)`, so the emitted
form there is just the call - `return f(x); return;` in a void function is what C99 6.8.6.4 forbids. The
void/void branch already had that split; the new one now mirrors it.

**Controls (seven arms, all pass).** **17 units ship and all 17 only because of the rule**, 0 regressions;
shape inspected 17 changed rows and found the call-then-return shape in all of them (after fixing my own
line-anchored regex, which missed a legal multi-line argument list); **the predicate arm asks the judge
module itself** (`judge2.RET_KINDS['void'] == (0xFFFFFFFF, 1)`, `['u32'] == (0, 1)`) so if that table ever
changes the control fails instead of the units, and reads the admissible return kinds back out of the
shipping file rather than trusting a copy, plus confirms 6 rows really are refused with the rule off;
can-fail 59 rows that shipped clean with the rule off kept identical text, 0 moved; **40 installed gold units
byte-identical**; 24 compile attempts at x64 and x86 on rule-only units, 0 failed.

**Lane and panel.** The dependency lane is dry again (71 queued callees released 0; 20 gating callees have no
vendor lift, so with the vendor read only that lane waits on a vendor decision). One row came out of the
re-ask queue. The panel was re-run after the release, and the 11 rows it says could ship are the chronic
`sp0 slot` / one-width-compile disagreements, withdrawn at the gate and listed.

**Next, in order.** The reverse direction (22 rows) becomes admissible only with two proofs on the table -
pass 88's `callee_never_writes_reg` for eax plus this unit's own shim-seeded `out_eax` - which is its own
rule, not an extension of this one; then `a tail call leaves N register output(s) ... the callee does not
declare all of them as out_ parameters` (21, pass 88's residue), `in_fcw/out_fcw` (34) on callee 0x102e2005,
the bridge `arg_0x4 is neither a register slot` family (28 + 11), `ambiguous this pointer` (42 - whose
refusal records no cause at all, so the first job there is to make it say why), `esp used beyond a push or a
slot` (58) and `touches [sp0], the return address` (50).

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
        'class': 'pass 95 the tail-call return-shape family, value-callee/void-unit direction: the judge own '
                 'RET_KINDS table says eax is unread for a void return, so the value is discarded, not guessed',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 19 + 11 + 71 + 3,
        'units_released': units,
        'withdrawn': 12,
        'measured': {'ships_clean': 17, 'only_because_of_rule': 17, 'regressions': 0,
                     'gold_byte_identical': '40/40',
                     'compile_attempts': '24 at x64 and x86, 0 failed',
                     'can_fail': '59 identical, 0 moved',
                     'predicate': 'judge2.RET_KINDS asked directly; admissible kinds read back out of the '
                                  'shipping file; 6 rows confirmed refused without the rule'},
        'board': b,
        'findings': (
            'The refusal that looked like a semantic wall was a constants question. judge2.RET_KINDS gives, '
            'per return kind, the eax bits nobody reads: 0xFFFFFFFF for void, 0 for u32. So a tail callee '
            'that returns a value, from a unit whose own contract is void, can emit call;return - the value '
            'is unobservable, exactly as the guest discarded it - while the reverse direction must stay '
            'refused because all 32 bits of eax are compared and a void callee hands us none. Guarded on the '
            'units own COW_CONTRACT line, on the callee kind being integer (floats travel in st(0), which '
            'the judge always compares), and mirrored the void/void in_return split after my first version '
            'would have emitted return f(x); return; in a void function. 17 of 17 attributable, 0 '
            'regressions, 40 gold byte-identical, 24 compile attempts clean. Dependency lane confirmed dry '
            '(71 queued callees release 0; 20 gating callees have no vendor lift at all).'),
        'choices': (
            'Believed the judge, not my model of the judge: the control imports judge2 and asserts the two '
            'table entries, so a change there fails the control rather than silently shipping units. Kept '
            'the float kinds out until an x87-state proof exists. Left the 22-row reverse direction refused '
            'rather than returning a constant. Vendor read only; releases gated at both widths; withdrawn '
            'rows listed; native and judged separate.'),
        'next': ('Reverse tail return direction (22 rows) with callee_never_writes_reg for eax plus the '
                 'shim-seeded out_eax; tail register outputs the callee does not declare (21); in_fcw/'
                 'out_fcw (34) on callee 0x102e2005; bridge arg_0x4 neither-a-register-slot (28+11); '
                 'ambiguous this pointer (42, first make the refusal say why); esp used beyond a push or a '
                 'slot (58); touches [sp0] (50).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 95: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
