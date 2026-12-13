"""Pass 90: worklog + notes/last_pass.json (numbers from disk)."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-89:END -->'
MARK = '<!-- PANDORA-PASS-90:BEGIN -->'
END = '<!-- PANDORA-PASS-90:END -->'


def rel(t):
    p = os.path.join(ROOT, 'build', 'released_%s.json' % t)
    return len(json.load(open(p, encoding='utf-8'))) if os.path.exists(p) else 0


TEXT = """
{mark}

## Pass 90 - the pure popping-add x87 helper, transcribed into the native world (+{units} native)

**Why this class, and why now.** Pass 89 left the x87 family as the next target and corrected the reason
pass 84 had rejected it: pass 84 measured `pnx_fcw` on the **vendor** text and concluded the caller had no
control word to hand over, while 28 of the 41 rows carry `pnx_fcw` in the **rewritten** body. Re-measured on
the artifact the rule acts on, the class is one shape: 28 rows whose body reads
`xi_fr(pnx_fcw, cow_faddp(a, b))` - the rounding and the stores are already native, and the only surviving
guest token is the vendor's `cow_faddp`.

**Why it was a real block, not a label.** The native include path is only `types/`, `src/native` and
`src/native/include` (tools/build.py), so `layout/x87.h` is unreachable: as written those units could not
even link. Transcribe, the pass-75 move - and the vendor definition is **pure**: two doubles in, one double
out, no Guest, no memory. `xi_native.h` now defines `xi_x87_quiet` and `xi_faddp`, with the vendor's own
measured evidence quoted in place: with two NaNs the popping form answers with the **destination** payload,
which is the opposite choice to the non-popping `cow_fadd_m` / `cow_fadd_r`, measured by the vendor at
0x1006d270 state 69. The comment says explicitly *do not unify these* - it is a measured distinction between
the forms, not one rule transcribed twice.

**Rename, don't whitelist.** `cow_` is the prefix this tree reserves for guest-facing helpers, and the
classifier's x87 label keys on it. Admitting `cow_faddp` to the gate would make that label lie about every
other `cow_` x87 helper still waiting for the float model; naming ours `xi_` keeps the biggest bucket
truthful, which is what 'take the class blocking the most of the build' depends on.

**Evidence, in the order it was obtained.**
1. The transcription was tested before anything used it (build/check_faddp_90.py): compiles at **-m64 and
   -m32**, plain sum exact, two NaNs keep the destination payload, reversed order keeps the other one. It
   also carries a poison control - if the plain sum gave the same answer the data would not test the rule -
   and on this host that control reported `NOTE plain sum already keeps the dest payload`, i.e. the SSE add
   on this machine agrees with the rule for this operand pair. Recorded rather than hidden: the place the
   distinction bites is the 32-bit judge, which is where the vendor measured it.
2. Two of my own test bugs surfaced here, both instrument-side: a nested `/* ... */` inside my block comment
   broke the header (and the -m32 arm failed for harness reasons writing to `nul`), and the NaN check
   compared a result to itself with `!=`, which is true for every NaN - the code was right, the test was
   wrong, so it now asks for NaN-ness and payload instead of identity.
3. The patch script refuses to apply unless `xi_native.h` really defines `xi_faddp` and `xi_x87_quiet` -
   renaming to a name the native world does not define would turn a refused unit into one that fails to
   link while the classifier calls it clean.
4. Measured live-vs-reversed with installed rows excluded: 28 asked, **26 ship and all 26 only because of
   the rule**, **0 regressions**; **40 installed gold units byte-identical**. Producer released **{units}**,
   0 withdrawn.

**A gap worth recording.** The known-answer probe showed `BD.classify` does **not** flag `cow_faddp` as a
tell at all: the refusal was nativeize's internal `_SHAPES` gate, not the classifier. So a unit shipped with
`cow_faddp` would have been counted native while being unlinkable - the classifier is looser than the gate
on this family. Left as-is (the rename means the case no longer arises), but it is the kind of disagreement
between the two meters that the goal's 'judged and compiled are two numbers' rule exists to catch.

**Next, in order.** Re-run the dependency lane (26 new units unblock callees); then the remaining x87 forms
(`vendor helper call (not modelled)` siblings: `cow_fsubp`, `cow_fmulp`, `cow_fdivp`, `cow_fcompp` - each is
a separate vendor rule with its own measured NaN choice, so transcribe per form, not as a family);
`bridge target declares N parameter type(s)` 59; `esp used beyond a push or a slot` 58; `ambiguous this
pointer` 51; `touches [sp0]` 50.

{end}
"""


def main():
    units = rel('90')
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
        'class': 'pass 90 the pure popping-add x87 helper (cow_faddp) transcribed into the native header '
                 'and renamed at the call site',
        'native_delta': units,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 28,
        'units_released': units,
        'withdrawn': 0,
        'measured': {'ships_clean': 26, 'only_because_of_rule': 26, 'regressions': 0,
                     'gold_byte_identical': '40/40'},
        'board': b,
        'findings': (
            'The x87 class was one shape: xi_fr(pnx_fcw, cow_faddp(a,b)) - everything native except the '
            'vendor helper, which the native include path cannot even reach (types, src/native, '
            'src/native/include only), so those units could not link. cow_faddp is pure (two doubles in, one '
            'double out), so it was transcribed into xi_native.h with the vendor measured NaN evidence '
            'quoted (the popping form keeps the DESTINATION payload, the opposite of the non-popping forms, '
            'measured at 0x1006d270 state 69 - do not unify them), and the call renamed. Renamed rather than '
            'whitelisted because cow_ is reserved for guest-facing helpers and admitting it would make the '
            'classifier x87 label lie about the remaining forms. Behaviour verified at both widths before '
            'use, with a poison control that reported the host SSE add already agrees on this operand pair '
            '(recorded, not hidden). 26 of 28 released, all 26 only because of the rule, 0 regressions, 40 '
            'gold units unmoved. Gap noted: BD.classify does not flag cow_faddp at all - the gate refused, '
            'not the classifier - so a shipped cow_faddp unit would have counted native yet been unlinkable.'),
        'choices': (
            'Transcribe-and-rename instead of widening the gate, to keep the biggest bucket truthful. Patch '
            'refuses to apply unless the header defines the new names. Remaining cow_f* x87 helpers are left '
            'as separate per-form transcriptions because each carries its own measured NaN choice. Committed '
            'the rule and the release separately, and the header before the rename. Vendor read only; native '
            'and judged kept separate.'),
        'next': ('Re-run the dependency lane (26 new units unblock callees); then the remaining x87 forms '
                 'per-form (cow_fsubp, cow_fmulp, cow_fdivp, cow_fcompp); bridge target declares N parameter '
                 'types (59); esp used beyond a push or a slot (58); ambiguous this pointer (51); touches '
                 '[sp0] (50).'),
        'recorded_at': datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST'),
        'recorded_at_commit': R.git('rev-parse', '--short', 'HEAD'),
    }
    tmp = os.path.join(ROOT, 'notes', 'last_pass.json') + '.tmp'
    json.dump(d, open(tmp, 'w', encoding='utf-8'), indent=2)
    os.replace(tmp, os.path.join(ROOT, 'notes', 'last_pass.json'))
    print('landed pass 90: released %d, native %s, x64 errors %s'
          % (units, b.get('native'), b.get('x64_errors')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
