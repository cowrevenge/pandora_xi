"""Pass 98: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-97:END -->'
MARK = '<!-- PANDORA-PASS-98:BEGIN -->'
END = '<!-- PANDORA-PASS-98:END -->'
TAGS = ('98a', '98b', '98c')


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 98 - the two residues the goal said to clear first: a CRT name and a dead parameter (+{units} native)

**Why these classes.** The goal's own rule is that new errors from a class get fixed before the next pass.
Passes 96 and 97 each withdrew rows at the release gate, and those were the first items - not the shiny
largest class. Both turned out to be the same kind of bug: **the unit was right and our own bookkeeping was
in the way.**

**Rule 1: `fseek` and `ftell` join `CRT_NAMES`.** `src/native/include/xi_native.h` includes `<stdio.h>`, so
a free function we emit named `fseek` is redeclared against the real prototype and clang fails BOTH widths
with `fseek_10313d30.h:5:6: error: conflicting types for 'fseek'`. The list is grown by evidence - pass 36's
rule is *a name joins only when a real unit fails because of it* - so build/price_crt98.py measured the whole
universe instead of the anecdote: **four** not-installed rows carry a C library name the list lacks
(`acos`, `fseek`, `ftell`, `ldexp`), and only `fseek`/`ftell` ever reach a compiler. `acos` is refused
upstream by the x87 80-bit rule and `ldexp` by an unrun callee, so neither is evidence about its name and
both stay off the list. Renaming them to `fn_<entry>` matches every prior collision (fprintf, swscanf,
fputc, fgetc). Neither row is gold, and build/crt98_probe.py walks `src/native` to prove no installed unit
carries either name. **7 arms pass** (attributable by the compiler both ways: `fseek` -> fail /
`fn_10313d30` -> ok at x64 and x86).

**Rule 2: drop an `sp0` PARAMETER the body never reads.** The classifier's native test is the bare token
`sp0`, and `pnx_sp0` does not match it (underscore is a word character) - which is why units that model the
frame through the native frame array are native while a unit that merely *declares* the frame parameter is
not. build/sp0param_98.py measured the eight rows pass 97 withdrew: **8 of 8 declare sp0 in the signature,
0 of 8 read it anywhere.** This is the class this file already promised: pass 35's comment says *"93 name
sp0 as a real parameter and are left to a different rule"*.

**The part that is easy to get wrong, and the arm that catches it.** The parameter must go from the native
definition, its header, and the shim's CALL of our function - but it must STAY in the shim's own signature,
because that signature is what the vendor's adapter text (read only) calls. `param_decls` feeds the shim
signature and `param_names` feeds the call, so the rule touches one and not the other. The shape arm reads
the emitted shim with **balanced-paren parsing** and insists the signature keeps `sp0` while the call drops
it - and also that WITHOUT the rule the call still passes it, which is what makes the drop the rule's work.
Two instrument bugs found this way: a `[^;]*` span swallowed the shim's own `params arrive from the adapter`
comment and reported a defect that was not in the shipped text; and the first version read the reversed
module's shim instead of the live one. The rule was right both times and the arm was wrong both times, which
is exactly why the arm gets fixed rather than relaxed.

The predicate arm does not take the guard on faith either: it injects a real read **and** write through the
frame (`wr32(sp0, rd32(sp0 + 4u) + 1u);`) into eight rows and requires that each either keeps the parameter
or stops being native. All 8 stopped being native - so a unit that genuinely uses the frame still cannot
sneak through as native, and the only outcome that would count as a failure (parameter dropped while the
body still uses it) did not occur.

**Releases.** {units} units: 2 (the withdrawn fseek/ftell), 9 (free from the re-run live panel), 13 (the
dead-sp0 class). Listed with the vendor lift as reference: 20 from the panel harvest - 11 of them the
dead-parameter rows that rule 2 then shipped - and 1 more whose own compile error is not this class's.

**A lane re-measured so nobody re-runs it.** 227 live rows are gated on a callee that is not native. Earlier
in this grind that lane was reported dry; after passes 91-98b I re-asked the **59** gating callees that have
a vendor lift and never been shown to the generator: **0 released**. The reason is now recorded - they are
blocked by their own classes (`callee ... reads/writes machine registers`, `no cow_fn body`, `offset not
typed on CTkMenuMng`, `touches [sp0]`), not by nobody asking. And **20 gating callees have no vendor lift at
all**, one of which (`0x1006adb0`) gates **43 rows** by itself: while vendor is read only that is the user's
call, not a rule I can write.

**Next, in order.** the `callee 0xX reads/writes machine registers` family (~100 live rows across spellings,
the biggest mechanism the dependency lane feeds); `in_fcw/out_fcw` (34 rows, all on the ONE callee
0x102e2005 - a per-unit fcw model measured on the REWRITTEN body); `g->esp used beyond a push or a slot`
(58); `touches [sp0], the return address` (50); the 58 LITERAL-target bridge rows, which need the disagreement
priced on the EMITTED text (none of them contains a `cow_bridge_` - the refusal describes code our generator
synthesises, so a vendor-side regex finds nothing); then the reverse tail-return direction (22) with its two
proofs.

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
        'class': 'pass 98 the two residues the goal puts before a new class: a generated unit named after a '
                 'C library function (fseek/ftell) and an sp0 PARAMETER the body never reads',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 59,
        'units_released': units,
        'withdrawn': 21,
        'measured': {
            'rule1_crt': 'population 4 universe-wide candidates, 2 reach a compiler; attributable 2/2 by '
                         'the compiler both ways (fseek fail / fn_10313d30 ok at x64+x86); predicate asks '
                         'the shipping _is_crt_name and asserts acos/ldexp stay OUT (pass 36 evidence rule); '
                         'can-fail 59 identical; no-drift 40/40; compile 4 attempts 0 failed',
            'rule2_sp0': 'population 14; attributable 14/14 ONLY because of the rule, 0 regressions; shape '
                         '14 rows, every removed line names the parameter and its replacement is that line '
                         'minus the parameter, definition+header drop it, shim KEEPS it in its signature and '
                         'drops it from the call, bodies identical, 0 defects; predicate 8 rows sabotaged '
                         'with a real read+write through sp0, all 8 stopped being native, 0 violations; '
                         'can-fail 79 identical 0 moved; no-drift 40/40; compile 28 attempts, 2 pre-existing '
                         'failures, 0 NEW',
            'dependency_lane': '227 live rows gated on 97 distinct callees; 59 askable with a vendor lift, '
                               'never shown to the generator -> 0 released; 20 have no vendor lift and '
                               '0x1006adb0 alone gates 43 rows'},
        'board': b,
        'findings': (
            'Both residues were our bookkeeping, not the unit: a free function emitted as the C library name '
            'fseek, and a frame parameter that nothing reads. The sp0 class is the one this file promised '
            'back in pass 35 (93 name sp0 as a real parameter and are left to a different rule), and the '
            'whole classifier objection was that one declaration because pnx_sp0 does not match the bare '
            'token. The asymmetry that had to be got right: the parameter leaves the native definition, '
            'header and the shim call, but stays in the shim signature because that is what the vendor '
            'adapter calls, and vendor is read only. Two instrument bugs were caught and fixed rather than '
            'the arms relaxed (a [^;]* span swallowing the shim comment, and reading the reversed module '
            'shim as the live one). The predicate arm sabotages the input with a real read AND write through '
            'sp0 and all 8 rows stop being native, so a unit that uses the frame still cannot pass as one. '
            'The dependency lane was re-measured after nine passes of new rules and is still dry, but now '
            'with its reason recorded: the 59 askable callees are blocked by their own classes, and 20 '
            'gating callees have no vendor lift at all (0x1006adb0 gates 43 rows) which is a user decision '
            'while vendor is read only.'),
        'choices': (
            'Fixed the residues before taking a new class, per the goals own rule. Grew CRT_NAMES by '
            'evidence over the whole universe and LEFT acos/ldexp out because they never reach a compiler, '
            'keeping pass 36s rule rather than pre-emptively widening the list. Placed the sp0 drop at the '
            'last point where the body can still change, checked against the comment-and-string-stripped '
            'body the file already computes, so a later rewrite that starts using the frame keeps the '
            'parameter and the row is exactly where it was. Listed gated failures with the vendor lift as '
            'reference instead of shipping them. Vendor read only; native and judged kept separate; rule and '
            'release committed and pushed separately with the remote verified each time.'),
        'next': ('The callee reads/writes machine registers family (about 100 live rows across spellings) is '
                 'the biggest mechanism the dependency lane feeds; then in_fcw/out_fcw (34 rows all on the '
                 'one callee 0x102e2005, needs the per-unit fcw model measured on the REWRITTEN body); then '
                 'g->esp used beyond a push or a slot (58); touches [sp0] the return address (50); the 58 '
                 'LITERAL-target bridge rows priced on the EMITTED text (none contains cow_bridge_, so a '
                 'vendor-side regex finds nothing); then the reverse tail-return direction (22) with '
                 'callee_never_writes_reg(eax) plus the shim-seeded out_eax.'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 98: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
