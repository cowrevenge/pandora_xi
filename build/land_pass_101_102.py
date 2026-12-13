"""Land passes 101 and 102 in docs/WORKLOG.md, then notes/last_pass.json for pass 102."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')

P101 = """
<!-- PANDORA-PASS-101:BEGIN -->

## Pass 101 - the x87 control word handoff and FIST32, which only work as a PAIR (+34 native)

**Why this class.** The largest named concentration left was 37 rows on three callees
(`D3DX_codec_fpu_set_truncate` twice, `free_control87`) refused by `callee ... reads/writes machine registers`
with `in_fcw` / `out_fcw` unplaced.

**Evidence before typing (goal step 1).** Our own shipped callee
`src/native/free/D3DX_codec_fpu_set_truncate_102e2005.c` **reads** `in_fcw` twice and feeds it into a global
store, and **writes** `*out_fcw`. So a constant for the input would be a guess, and the honest value is the
control word the caller itself had. `layout/cow_call.h` documents `cow_thiscall_cdecl` as "this in ecx but the
CALLER pops" and `cow_call_va` collects `args[i] = va_arg(...)` in C source order into
`cow_bridge_indirect(..., nargs, args, ...)`, so the `3` at such a site is the pushed-word count; our model of
the callee keeps the control word as x87 STATE (`n_stack 0`), so the state has to be on the caller.

**The placement lesson (this cost two attempts).** Pass 100 put its handoff before the `pnx_st/pnx_top/pnx_fcw`
branch and measured **0 of 36**. `in_fcw` never reaches that branch: it is swallowed earlier by the
register-INPUT branch, whose pre-existing guard is
`if reg in ('st','top','fcw') or not fullmatch(...): return 'not a nameable value'`. A rule for this class had
to sit AT that guard.

**The second class it revealed.** With the refusal gone, all rows died on `fist32(g, d9)` - a name the native
world had **no form for anywhere** (no fist/fild in `xi_native.h`, none in `tools/nativeize.py`). The vendor
hands over the identity, `fist32(g,x) == fist32_cw(g->fcw, x)` (runtime/guest.h:255-266), so `xi_frnd_cw` and
`xi_fist32` were **transcribed** into `xi_native.h`, copying the integer-INDEFINITE case rather than
paraphrasing it as a cast (a plain C cast is undefined past the range, which is exactly the case x87 defines as
0x80000000). `fist32` was admitted to `X87_SUPPORTED` and added to `X87_USE` so a unit that uses it gets the
x87 state it rounds with.

**Result: 0 -> 34 of 36.** The finding to keep: **the fcw rule alone releases nothing** - it is only correct
once `fist32` exists, so it should never have been shipped separately. Two rows remain, gated on an unrelated
`address expression we cannot type`.

**Control: seven arms, all PASS** (written after the release, which is why they are recorded as the debt they
were). population 36; **attributable 34/34 only because of the pair**; shape: `xi_fist32` is **one-for-one**
with the `fist32` the lift names and always takes `pnx_fcw`, no `fist32(g` survives; predicate: three
`x87_rewrite` cases **including one that must still be refused** (`fist64`), plus removing `fist32` from
`X87_SUPPORTED` must make the rewriter refuse it again; can-fail 89 identical / 0 moved; **no-drift 40 installed
gold units byte-identical**; compile 28 attempts at both widths, 0 failed. Two arms initially inspected **0
rows** (one filtered the class by "not installed", which emptied it the moment the release landed; the other
diffed against a reversed text that does not exist because the row only ships WITH the rule) - both rebuilt to
be able to fail.

<!-- PANDORA-PASS-101:END -->
"""

P102 = """
<!-- PANDORA-PASS-102:BEGIN -->

## Pass 102 - the callee's `g->esp + N` IS the frame word, where its own lift says so (+50 native)

**Why this class.** The `reads/writes machine registers` family was still 203 live rows. Its largest single
name is the callee's own positional parameters (`arg1` 68, `arg2` 74, `arg3` 41, `arg4` 7). Pass 93's authority
answers "which word is this parameter" from the callee's own statement and pass 99 wired it to call bridges -
but its pattern admits only `rd32((uint32_t)(sp0 + N))`. A Ghidra lift opens with `const uint32_t sp0 =
g->esp;` and then reads the caller's words through **g->esp**, so at the callee's entry the two names are one
value and the authority said nothing.

**Measured, not assumed** (build/price_gesp_102.py): **187 parameter answers are spelled with `g->esp` against
9 the old pattern already caught; 68 rows open on this one widening** (2 are answerable today and blocked
elsewhere, so they are not claimed). A first candidate - the callee declaring `sp0` as a parameter (21 rows) -
was priced and **rejected**: the two proofs the file already owns (`callee_param_written_first`,
`callee_param_proved_unused`) answer only **2** rows, so it is not a class, and the instruments stay committed
so nobody re-derives it.

**The widening is not blanket.** Admitted only for a callee whose OWN lifted unit states that binding
(`_SP0_BIND102`), so a unit keeping a different `sp0` cannot be mistaken for the guest stack. Everything pass
93 insisted on still holds: one aligned 32-bit read, at least 4, no register, no computed base. The offset then
flows through routes that already exist - the pushed word at element `N/4-1` on a call bridge (pass 58/99,
vendor `layout/cow_call.h` last-pushed-is-first) and `xi_ld32(pnx_sp0 + N)` on a tail call (pass 78/93).

**Control: seven arms, all PASS.** population 68; **attributable 43/43 only because of the widening**, 0
regressions; shape: the emitted call to a callee the authority answers carries **one argument per declared
parameter**, no stack position filled with a bare constant; **predicate proved the GATE by erasing the binding
in memory** and requiring the authority to stop answering (43 bound callees exercised; the corpus contains no
unbound callee with these names, which is exactly why the in-memory erasure is the real test); can-fail 90
identical / 0 moved; **no-drift 40 gold byte-identical**; compile 20 attempts at both widths, 0 failed. Three
arm bugs were fixed on the way, each of which had the arm agreeing instead of testing: an assertion that
blamed this rule for `pnx_sp0 + (-4)` lines another route already emitted; a push-list lookup written against
the vendor bridge form that never survives nativeization; and **clearing only the offset cache, not the
binding cache**, so the erased gate appeared not to work when the arm had not actually turned it off.

**Releases.** 43 from the rule + 7 free from the re-run live panel = **50**.

**Next, in order.** the 7 rows that fail the gate for the third harvest running (100091b0, 10074380, 100ef4c0,
101a1580, 1023db40, 102d2840, 10314d45) - each a distinct compile mechanism, all recurring, so the goal's own
rule makes them pass 103's first item; `g->esp used beyond a push or a slot` (58); `touches [sp0], the return
address` (50); the 58 LITERAL-target bridge rows priced on the EMITTED text; `fist64`/`fild` (the neighbours
pass 101 deliberately left refused); the reverse tail-return direction (22) with its two proofs; and the
judge's `LNK2005` duplicate-symbol blocker, which is why judged gold has not moved.

<!-- PANDORA-PASS-102:END -->
"""


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    for mark, end, body in (('<!-- PANDORA-PASS-101:BEGIN -->', '<!-- PANDORA-PASS-101:END -->', P101),
                            ('<!-- PANDORA-PASS-102:BEGIN -->', '<!-- PANDORA-PASS-102:END -->', P102)):
        if mark in text:
            i = text.index(mark)
            j = text.index(end, i) + len(end)
            text = text[:i] + body.strip('\n') + '\n' + text[j:]
        else:
            anchor = '<!-- PANDORA-PASS-100:END -->' if '101' in mark else '<!-- PANDORA-PASS-101:END -->'
            if anchor not in text:
                raise SystemExit('anchor missing for %s' % mark)
            i = text.index(anchor) + len(anchor)
            text = text[:i] + '\n' + body.strip('\n') + '\n' + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)

    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('no board')
    d = {
        'class': 'pass 102 the callee g->esp entry binding as the frame word (187 answers the pass-93 '
                 'authority could not read) plus pass 101 the x87 control-word handoff and FIST32',
        'native_delta': 84,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 151,
        'units_released': 84,
        'withdrawn': 7,
        'measured': {
            'pass101': '7 arms PASS: 34/34 attributable; xi_fist32 one-for-one with the lift and always '
                       'takes pnx_fcw; predicate refuses fist64 and refuses fist32 again with its admission '
                       'removed; can-fail 89; no-drift 40/40; compile 28 clean',
            'pass102': '7 arms PASS: population 68 of 203 family rows; 43/43 attributable; shape one '
                       'argument per declared parameter; gate proved by erasing the binding in memory; '
                       'can-fail 90; no-drift 40/40; compile 20 clean at both widths',
            'rejected': 'callee-declared sp0 (21 rows): the file owns only two proofs for it and they answer '
                        '2 rows, so it is not a class - priced, listed, instruments committed'},
        'board': b,
        'findings': (
            'Two classes were blocked by our own vocabulary rather than by missing knowledge. in_fcw/out_fcw '
            'was refused by a pre-existing guard in the register-input branch that no later branch could '
            'reach, so the first two attempts fired on nothing; and 187 callee parameter answers were spelled '
            'g->esp + N, which pass 93s authority did not recognise although the same lift binds sp0 to '
            'g->esp at entry. In both cases the fix was to place or widen an existing authority rather than '
            'invent a value, and both are gated on evidence from the callee own unit: it must state the '
            'binding, and the x87 state must exist because the unit calls a callee that consumes it. The '
            'pair lesson from pass 101 is recorded: the fcw handoff alone released nothing and only became '
            'correct once FIST32 existed, so it should not have been shipped separately. The gate test in '
            'pass 102 needed three arm fixes before it could actually fail, including clearing the binding '
            'cache as well as the offset cache.'),
        'choices': (
            'Transcribed the vendor helper rather than paraphrasing it, so the integer-INDEFINITE case is '
            'exactly the runtime behaviour instead of an undefined C cast. Admitted the g->esp spelling only '
            'where the callee own lift states the sp0 binding, and kept every pass-93 guard. Rejected the '
            'sp0-parameter class on measurement instead of shipping 2 rows under a 21-row label. Started the '
            'judge again in the background because judged gold has not moved and its LNK2005 blocker is now '
            'named. Vendor read only; native and judged kept separate; rule and each release committed and '
            'pushed separately with the remote verified.'),
        'next': ('Fix the 7 rows that fail the release gate for the third harvest running (each a distinct '
                 'compile mechanism) before taking a new class; then g->esp used beyond a push or a slot '
                 '(58); touches [sp0] the return address (50); the 58 LITERAL-target bridge rows priced on '
                 'the EMITTED text; fist64 and the fild neighbours pass 101 left refused; the reverse '
                 'tail-return direction (22) with callee_never_writes_reg(eax) plus the shim-seeded out_eax; '
                 'and the judge LNK2005 duplicate symbol.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed passes 101 and 102; board native %s x64 errors %s'
          % (b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
