"""Pass 100 (measured and declined): worklog + notes/last_pass.json."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-99:END -->'
MARK = '<!-- PANDORA-PASS-100:BEGIN -->'
END = '<!-- PANDORA-PASS-100:END -->'


TEXT = """
{mark}

## Pass 100 - the in_fcw/out_fcw class: measured, attempted, and DECLINED at 0 of 36 (+0 native)

**Why this class.** The largest concentration in the live panel was `in_fcw / out_fcw`: **37 rows on three
callees** (`D3DX_codec_fpu_set_truncate` twice and `free_control87`), all refused by the same sentence in
`fill_reg_tail`. Pass 89's lesson says measure the x87 question on the REWRITTEN body, so
build/plan_fcw_100.py read the three shipped units and found the decisive asymmetry: each one **writes**
`out_fcw` (`out_fcw = (uint16_t)t1;`) and none of them is a scratch-and-forget slot - they consume the control
word. So a constant for the input was out, and the question became: does the caller have a control word to
hand?

**The premise I believed, and the measurement that killed it.** build/fcw_owners_100.py reported 36 of 37
lifts mentioning `g->fcw`, and 1,590 shipped units carry `uint32_t pnx_fcw` - so the handoff looked honest.
I wrote the rule (three hunks: the helper takes `caller_fcw`, the call site supplies it from the same
`x87_state` flag that decides whether `pnx_fcw` exists in the signature, and the rule hands over `pnx_fcw` /
`&pnx_fcw`, sharing one word instead of guessing one). **It fired on 0 of 36 rows.** Reading the actual call
site explained it:

    cow_thiscall_cdecl(g, COW_IMG(0x102e2005u), t6, 3, in_edi, in_esi, rd32(sp0 - 0x1cu));

The `3` is the pushed-word **count**, so `in_fcw` is not a register effect or an FPU state the caller owns -
it is a **stack argument of the callee**, and these rows never set `x87_state` (they read `g->fcw` without
touching the stack, so there is no `pnx_fcw` in their signature to hand over). The value the machine puts in
`in_fcw` is one of the words this site pushed, which is the pass-58 / pass-99 family: positional, with the
vendor's `layout/cow_call.h` order (the LAST pushed is the FIRST argument) as the authority.

**Decision: revert rather than ship dead code.** A rule in the rewriter that never fires is worse than no
rule - it reads as coverage and it makes the next person believe the class is handled. So the patch is
reverted, the instruments stay committed, and the class is left listed with its mechanism named. The two
proofs the positional rule needs before it can ship are recorded: (1) the helper's argument list order for
`cow_thiscall_cdecl` specifically, read off the vendor helper rather than assumed, and (2) that the other
declared positions of this callee were not already consumed positionally by the pool logic, which is the
reason the names reached `fill_reg_tail` at all.

**Three instrument bugs this class cost, all worth remembering.**
- The refusal sentence has **two endings** (`... is neither a register slot ...` and `... is not a nameable
  value`) and my regex matched only one, so the price script printed "0 rows fully answerable / 0 partial" -
  a clean-looking nothing. An instrument that reports nothing must be distrusted before its conclusion is.
- The captured clause is prose around identifiers (`register input in_fcw`), so splitting on commas alone
  produced a token literally named `input in_fcw` and every row looked blocked on a name that does not exist.
- The patch script's own string literals were unterminated, and **`py_compile` on the target file passed**
  because the patch had already died before writing - which is why the quick "does one row actually ship"
  test is now the gate I trust, not the compile of a file that was never edited.

**Also this pass.** 18 units from pass 99's rule and 40 free from the re-run live panel were landed and
pushed before this class (board **{native}** native, x64 errors 0, judged gold 4,846), and a bounded judge
batch was started so the judged number, which has been static all session, can move.

**Next, in order.** the positional `in_fcw` rule with the two proofs above (37 rows, three callees); the 7
recurring compile failures from the panel harvests, each a different mechanism (expression not assignable /
uint32 vs float / too many arguments / undeclared identifier / parameter list without types / array to
integer); `g->esp used beyond a push or a slot` (58); `touches [sp0], the return address` (50); the 58
LITERAL-target bridge rows priced on the EMITTED text; the remaining machine-register rows whose callee has no
adapter statement; and the reverse tail-return direction (22) with its two proofs.

{end}
"""


def main():
    import record_pass_82 as R
    b = R.board_from_readme()
    if not b or 'native' not in b:
        raise SystemExit('no board')
    body = (TEXT.replace('{mark}', MARK).replace('{end}', END).replace('{native}', str(b.get('native'))))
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
    d = {
        'class': 'pass 100 (measured and declined) the in_fcw/out_fcw class: 37 rows on three callees, and '
                 'the control word turns out to be a stack argument of the callee, not FPU state of the caller',
        'native_delta': 0,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 36,
        'units_released': 0,
        'withdrawn': 36,
        'measured': {
            'class': '37 live rows name in_fcw/out_fcw; by callee 30 on 0x102e2005, 6 on 0x102f22ef, 1 on '
                     '0x10311cba; all three shipped units WRITE out_fcw and consume the control word',
            'rule_attempted': 'three hunks (helper takes caller_fcw; the call site supplies it from the same '
                              'x87_state flag that decides whether pnx_fcw is in the signature; the rule '
                              'hands pnx_fcw / &pnx_fcw)',
            'why_declined': 'fired on 0 of 36: these rows never set x87_state (they read g->fcw without '
                            'touching the stack, so there is no pnx_fcw to hand), and the real call site '
                            'shows cow_thiscall_cdecl(g, COW_IMG(0x102e2005u), t6, 3, in_edi, in_esi, '
                            'rd32(sp0 - 0x1cu)) where 3 is the pushed-word count, so in_fcw is a STACK '
                            'ARGUMENT of the callee',
            'decision': 'reverted rather than leaving a never-firing rule in the rewriter, which would read '
                        'as coverage; instruments committed and the class left listed with its mechanism '
                        'named'},
        'board': b,
        'findings': (
            'The premise that died: 36 of 37 lifts mention g->fcw and 1,590 shipped units carry uint32_t '
            'pnx_fcw, so handing the caller own control word over looked honest and was measured before '
            'writing. It fired on nothing because these callers read g->fcw without using the x87 stack, so '
            'x87_state is false and their signature has no pnx_fcw to hand. Reading the actual call site '
            'named the real mechanism: cow_thiscall_cdecl(g, target, this, 3, in_edi, in_esi, rd32(sp0 - '
            '0x1cu)) where 3 is the pushed-word count, so in_fcw is a stack argument of the callee and the '
            'rule belongs to the pass-58/pass-99 positional family with the vendor cow_call.h order as '
            'authority. Three instrument bugs came with it: the refusal sentence has two endings and my '
            'regex matched one, so the price printed 0 and 0 (an instrument that reports nothing must be '
            'distrusted); the captured clause is prose around identifiers so the token input in_fcw appeared '
            'as a name; and the patch script had unterminated string literals while py_compile on the target '
            'still passed because the patch died before writing, which is why the does-one-row-actually-ship '
            'test is now the gate I trust.'),
        'choices': (
            'Revert instead of shipping a rule that never fires, and keep the instruments in the tree so the '
            'next pass starts from the measurement rather than re-deriving it. Named the two proofs the '
            'positional rule needs: the cow_thiscall_cdecl argument-list order read off the vendor helper, '
            'and that the other declared positions were not already consumed positionally by the pool logic. '
            'Started a bounded judge batch because judged gold has been static at 4846 all session. Vendor '
            'read only; native and judged kept as separate numbers; tree left clean with the rewriter at HEAD.'),
        'next': ('The positional in_fcw rule with those two proofs (37 rows, three callees); the 7 recurring '
                 'panel compile failures, each a different mechanism (expression is not assignable, uint32 vs '
                 'float, too many arguments, undeclared identifier, parameter list without types, array to '
                 'integer); g->esp used beyond a push or a slot (58); touches [sp0] the return address (50); '
                 'the 58 LITERAL-target bridge rows priced on the EMITTED text; the remaining machine-register '
                 'rows whose callee has no adapter statement; the reverse tail-return direction (22) with '
                 'callee_never_writes_reg(eax) plus the shim-seeded out_eax.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 100 (declined): native %s, x64 errors %s'
          % (b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
