"""Pass 95: a tail call whose callee returns a value, from a unit whose own contract is void, becomes the
call followed by a bare return.

THE CLASS (live panel): 16 rows refuse with

    a tail call to 0xX cannot give this unit what it must return (the callee returns u32, this unit returns void)

The branch (tools/nativeize.py:4558-4583) handles the two matching cases - void/void becomes `f(...); return`,
value/value becomes `return f(...)` - and refuses the two mismatches. One of those two refusals is wrong, and
the authority is not my reading of the guest: it is the judge's own table.

    vendor/cow_ffxi_disassembly/tools/cow/judge2.py:95
        # (eax bits nobody reads, edx nobody reads) for each kind of return value
        RET_KINDS = {
            "void": (0xFFFFFFFF, 1),      <- every bit of eax is unread for a void contract
            "u32":  (0x00000000, 1),      <- and all of it is compared for a u32
            ...

So when THIS unit's contract says void, the value the callee produced in eax is not observable through this
unit's own return at all - the judge does not look. The guest discarded it the same way: the caller of a void
function does not read eax. Emitting `f(...); return` is therefore the faithful native form of the jmp, and
it is the same shape the void/void case already ships on (:4567).

The other mismatch stays refused. `callee returns void, this unit returns u32` needs a value out of a callee
that declares none, and `RET_KINDS["u32"]` says all 32 bits of eax ARE compared - so any constant would be
exactly the guess this file's own comment calls it (:4577-4580, "shipping it would look fine until a judge
state noticed, which is the definition of a guess"). Making that one admissible needs a register-survival
proof (pass 88's `callee_never_writes_reg`) plus the shim-seeded `out_eax`, which is a second rule.

Guards: only `helper == 'cow_tailcall'`, only when the callee declares a non-void return and this unit's
`ret_kind` is void, and only after the register-output check above has already refused a tail that leaves
this unit's own outputs unknowable. Nothing else on the path changes, and a row that ships today never
reaches this branch.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak95'

MARKERS = (
    'PASS 95: the callee produced a value this unit does not return',
    "return '%s; return' % _call",
)

HUNKS = [
    ("""            # 74 of the ready targets are void; a void callee cannot hand us the u32 our contract
            # promises, because the guest read that from eax after the callee's ret - and a native
            # unit has no such register left to read. Shipping it would look fine until a judge state
            # noticed, which is the definition of a guess.
            problems.append('a tail call to 0x%x cannot give this unit what it must return (the '
                            'callee returns %s, this unit returns %s)' % (tgt, _cret, ret_kind))
            return None""",
     '''            # PASS 95: the callee produced a value this unit does not return. That direction is not a
            # guess and never was - the judge says so in its own table (vendor
            # tools/cow/judge2.py:95 `RET_KINDS = {"void": (0xFFFFFFFF, 1), ...}`): for a void contract
            # EVERY bit of eax is unread, so the value the callee left there cannot be observed through
            # this unit's return, which is exactly how the guest discarded it (nobody reads the eax of a
            # void call). Emit the same shape the void/void case above already ships on.
            if _cret in ('u8', 'u16', 'u32', 'u64', 'strict') and ret_kind == 'void':
                if in_return:
                    # the lift wrote `return cow_tailcall(...)`, and `return <value call>;` in a VOID
                    # function is exactly what C99 6.8.6.4 forbids - so here the native form is just the
                    # call, and the surrounding return the text already has supplies the rest. Same shape
                    # the void/void case above ships on.
                    hazards.append(
                        'tail call to 0x%x (%s): written inside the units own return, and this unit\\'s '
                        'contract is void, so the native form is just the call (the judge reads no bits of '
                        'eax for a void return, judge2.RET_KINDS["void"] = (0xFFFFFFFF, 1))'
                        % (tgt, ent['name']))
                    return _call
                hazards.append(
                    'tail call to 0x%x (%s): the callee returns %s but this unit\\'s contract is void, so '
                    'the native form is the call followed by a bare return - the judge reads no bits of '
                    'eax for a void return (judge2.RET_KINDS["void"] = (0xFFFFFFFF, 1)), which is the same '
                    'thing the guest did with it' % (tgt, ent['name'], _cret))
                return '%s; return' % _call
            # The other direction stays refused: `RET_KINDS["u32"]` compares all 32 bits of eax, and a
            # callee that declares void hands us none of them - any value here is the guess this comment
            # has always called it. Admitting it needs a register-survival proof plus the shim-seeded
            # out_eax, which is a different rule.
            # 74 of the ready targets are void; a void callee cannot hand us the u32 our contract
            # promises, because the guest read that from eax after the callee's ret - and a native
            # unit has no such register left to read. Shipping it would look fine until a judge state
            # noticed, which is the definition of a guess.
            problems.append('a tail call to 0x%x cannot give this unit what it must return (the '
                            'callee returns %s, this unit returns %s)' % (tgt, _cret, ret_kind))
            return None''',
     1),
]


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        open(TARGET, 'w', encoding='utf-8', newline='').write(
            open(BAK, encoding='utf-8', newline='').read())
        print('restored %s from %s' % (TARGET, BAK))
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        got = text.count(before)
        if got != count:
            raise SystemExit('hunk %d anchors %d time(s), expected %d' % (i + 1, got, count))
        text = text.replace(before, after, count)
        for mk in MARKERS:
            if mk not in text:
                raise SystemExit('marker %r absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
