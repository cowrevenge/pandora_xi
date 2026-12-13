"""Land pass 116 in docs/WORKLOG.md and rewrite notes/last_pass.json for it."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC = """
<!-- PANDORA-PASS-116:BEGIN -->

## Pass 116 - the census blamed the target; an argument was refusing the call (+45 native)

**Why this class.** 51 live rows said

    call target xi_ld32(XI_PTR(unsigned char *, t9) + (88)) not resolvable (cow_thiscall)

so the obvious next rule was about targets. It was not. The census line is printed with `_tgt[:36]` - a
truncation meant for a report - and two of my probes asked the shipping authorities about those 36-character
fragments and got `unbalanced` for every one, which measured the probe and not the tree. So I stopped reading
and instrumented:

1. `build/dbg_declines_116.py` rewrites a COPY of the file so every `return None` inside `indirect_helper_plan`
   logs the **source line** it came from (positional tags were my first attempt and they were off by one - a
   line number cannot lie). **46 of 51 decline at :934**, the loop that rejects one of the site's values for
   carrying guest plumbing - not at the target test on :895.
2. `build/dbg_argfail_116.py` logs, inside the shipping code, the argument and the tell at the station's own
   moment - because measuring the VENDOR text counted `rd32(`/`sp0` that the pipeline had already crossed by
   then. Every decline, all 64 of them, is one argument shape:

       cow_f2bits(d4)      cow_f2bits((double)(float)d92)      cow_f2bits(d2)

**What `cow_f2bits` actually is.** Not the guest model leaking in. It is defined by OUR header -
`src/native/include/xi_native.h:291  static inline uint32_t cow_f2bits(double x)`, transcribed line for line from
the vendor's `layout/cow_rise.h` so a native unit can bit-cast a double the way the original did without
including `cow.h`. **191 installed units already call it**, and `tools/build.py classify()` does not flag it: its
call tell names the `cow_call` / `cow_bridge_` / `cow_cdecl` / `cow_stdcall` / `cow_fastcall` / `cow_call_regs`
family, and its typedef tell is `Cow[A-Z]`. The two authorities in our own tree disagreed - the definition of
native (the classifier) accepted it, the admission gate (`_PLUMB`'s blunt `\\bcow_`) refused it - and the
admission gate was the one with no basis.

**The rule.** Ask that one plumbing test with our own header's `static inline` names removed. The whitelist is
**read from the header**, never typed here: if `xi_native.h` grows, this grows with it, and if the header cannot
be read the set is empty and every check behaves exactly as today. And it is confined to the one decline that
measured (:933) - the other `_PLUMB` uses are untouched, because a wider change than the evidence supports is
how a pass starts shipping what it cannot name.

**Control: 7 arms PASS.** population 46 of 51; attributable 46/46 (silence `carries_plumbing` to the blunt
`_PLUMB` and every one of them refuses again - that IS the pre-pass state); shape 0 problems, and the shape arm
is the one that keeps the rule honest: comments are blanked first (a `cow_` token in the provenance header is not
a call the unit makes) and then EVERY `cow_*` token left in the emitted code must be a name the header defines -
plus the runtime-target hazard must have been recorded; predicate 6 must-pass and 11 must-refuse cases exact,
including the two that make it a whitelist rather than an amnesty - `cow_notinourheader(q)` plumbs, and
`cow_f2bits(rd32(x))` still plumbs because the helper is nested around real plumbing; can-fail 44 rows
byte-identical with the rule OFF; no-drift 25 gold; compile 92 attempts at both widths, 0 failing.

**Released 45** (one row never shipped from the generator). The 5 still refused name a different leftover -
`image global COW_IMG` - which is a separate mechanism, not this one.

**Two arm bugs, both worth keeping as rules.** Blank comments before asserting anything about the emitted text,
and put an empty/None expression on the side of the predicate that agrees with the shipped function (`''` carries
no plumbing) instead of asserting what feels safe.

<!-- PANDORA-PASS-116:END -->
"""

FINDINGS = ("The census sentence was wrong about its own class: `call target ... not resolvable` named the target, "
            "but 46 of 51 rows declined because an ARGUMENT carried a name the blunt `_PLUMB` treats as guest "
            "plumbing - and that name, cow_f2bits, is defined by our own xi_native.h and is already used by 191 "
            "installed units and tolerated by the classifier. Two authorities in our own tree disagreed about what "
            "native means, and the one with no basis was the admission gate. Methodologically this pass is the "
            "clearest example of the session: three static readings of the vendor text each produced a confident "
            "but wrong answer (two of them asked the authorities about a 36-character truncation of the target), "
            "and what settled it was instrumenting a COPY of the shipping file so the decline reported its own "
            "source line. Positional tags on `return None` were off by one; line numbers cannot lie.")

CHOICES = ("Confined the change to the single decline that measured, leaving every other _PLUMB use exactly as it "
           "was, rather than widening an obviously-blunt tell across the file; read the exemption list FROM the "
           "header so it cannot drift from the thing that makes those helpers legal, and fail closed to today's "
           "behaviour if the header is unreadable; kept the classifier as the authority on native and used it in "
           "the arms instead of a second opinion; left the 5 rows that name `image global COW_IMG` refused as a "
           "different mechanism. Rule and release committed and pushed separately, remote verified, judge store "
           "copied. Native and judged kept separate.")

NEXT = ("Re-run the live panel (passing now) to see what passes 114-116 unlocked, then take the 58-row dynamic-esp "
        "class (g->esp used beyond a push or a slot) or the 50-row `callee parameter ... is neither a register "
        "slot nor a call argument` class, whose dominant name is `sp0` (21 rows) - the callee keeps its own guest "
        "frame as a parameter, which needs the same kind of measurement pass 116 used before any rule is written "
        "for it. Then the 33-row indirect-bridge-with-literal-target, the 13 `writes [sp0], the return address` "
        "rows, and the 8-row `assignment to a cast` (fourth sibling of the pass-104/105/111 lvalue family). Keep "
        "the judge queue draining and fix its LNK2019 unresolved-externals blocker.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if 'PANDORA-PASS-116:BEGIN' in text:
        print('pass 116 already landed')
    else:
        anchor = '<!-- PANDORA-PASS-115:END -->'
        if anchor not in text:
            raise SystemExit('anchor missing')
        i = text.rfind(anchor) + len(anchor)
        text = text[:i] + '\n' + SEC + text[i:]
        open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
        print('worklog landed: 116')

    rec = {
        'class': 'pass 116 our own xi_native.h helpers are not guest plumbing at the runtime-target decline',
        'native_delta': 45,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 51,
        'units_released': 45,
        'withdrawn': 1,
        'measured': {
            'pass116': '51 live rows; instrumenting a copy of the shipping file showed 46 decline at :934 on one '
                       'argument shape (cow_f2bits(...)), not at the target; the helper is defined by our own '
                       'xi_native.h:291 and 191 installed units already use it; whitelist READ FROM THE HEADER; '
                       '45 released; 7 arms PASS (predicate includes cow_notinourheader -> plumbs and '
                       'cow_f2bits(rd32(x)) -> plumbs, so it is a whitelist not an amnesty); compile 92 attempts '
                       '0 failing; can-fail 44 byte-identical; no-drift 25 gold',
            'instrument_lessons': 'blank comments before asserting anything about emitted text; ask the shipping '
                                  'predicate with the text the STATION sees, not the vendor text; tag declines by '
                                  'source line, not by position; a census field printed with [:36] is a report, '
                                  'not evidence',
            'next_classes': '58 dynamic-esp | 50 unmapped callee parameter (sp0 x21 dominant) | 43+31+19+14+14 '
                            'callee-not-native (re-measured dry: 41 distinct mechanisms) | 33 indirect bridge '
                            'literal target | 22+11 tail register outputs | 19 no cow_fn body | 13 writes [sp0] '
                            'return address | 12 x87 80-bit | 8 assignment to a cast',
            'judge': 'queue draining in the background; store gold 4,874, trusted 4,855; LNK2019 unresolved '
                     'externals still the named blocker',
        },
        'board': RP.board_from_readme(),
        'findings': FINDINGS,
        'choices': CHOICES,
        'next': NEXT,
    }
    rec['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    rec['recorded_at_commit'] = os.popen('git rev-parse --short HEAD').read().strip()
    json.dump(rec, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
              indent=2, ensure_ascii=False)
    print('notes/last_pass.json rewritten for pass 116')


if __name__ == '__main__':
    main()
