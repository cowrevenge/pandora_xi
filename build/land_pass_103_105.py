"""Land passes 103, 104 and 105 in docs/WORKLOG.md and rewrite notes/last_pass.json for pass 105."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

P103 = """
<!-- PANDORA-PASS-103:BEGIN -->

## Pass 103 - read [sp0], refuse the write (+3 native, and the pop class named)

**Why this class.** The frame route refused every access to the word at the entry esp, because offset 0 is the
return address. Pass 102 had already made the shim SEED `frame_args[0]` from `rd32(g->esp + 0x0u)`, which is
literally the word the machine reads there - so the read was already proved and only the blanket refusal stood
in the way. A WRITE at offset 0 is different: repointing the return address is something the original did to
the real frame, while our unit would be editing a parameter copy whose change is lost rather than recorded. So
the read opens and the write keeps its refusal, which is what the refusal was ever protecting.

    if off == 0 and root == 'sp' and op in _ST:
        return None, 'writes [sp0], the return address'
    if root == 'sp' and off >= 0:            # was off > 0

**Priced before shipping (build/price_sp0ret_103.py).** 50 live rows are gated on that one line: 12 are
read-only and open here, 18 write and stay refused by design, 20 are blocked by something else and are not
claimed. Released 2 through the gate; the third was a free panel ship.

**What it revealed.** The rows that came back from the gate carried a new shape - our own pop emulation:

    vendor:  { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    ours:    { uint32_t v = arg_0x0; (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u; *out_esi = v; }

which is the named follow-up, and became pass 105.

<!-- PANDORA-PASS-103:END -->
"""

P104 = """
<!-- PANDORA-PASS-104:BEGIN -->

## Pass 104 - the free panel harvest (+50 native) and the release gate as a class finder

**The harvest.** Re-running the live panel after nine passes of new rules is free units: 931 answered, 70 ship
now, 50 released through the gate, 20 withdrawn.

**The gate is not noise, it is a census of our own rewriter.** Twenty withdrawals, and instead of dismissing
them, build/group_gatefail_104.py reproduced every one through the SHIPPING transpiler and grouped by clang's
mechanism: 14 `expression is not assignable`, 2 `a parameter list without types`, and 4 one-off rows. Fourteen
of twenty failing one way is a defect in the rewriter, not fourteen unit bugs.

**The class, and the mistake that hid it.** The offending line is

    (uint32_t)(uintptr_t)self->field_0x830 = (uint32_t)(0x20u);      error: expression is not assignable

which comes from a lift that stores through a cast (`*(uint32_t *)(self + 0x830) = 0x20;`): the member rewrite
makes it a typed field, then the int/pointer crossing wraps the WHOLE lvalue. Two rewrites each right on its
own and wrong in that order, because the crossing was written for an EXPRESSION and C cannot assign to a cast.

**Typing, not guessing (goal step 1).** Whether any crossing is needed at all is answered by the field's KIND,
read from `types/fields.csv` - the evidence table `types/classes.h` is GENERATED from, so asking it reads the
claim rather than a rendering of it. kind=pointer crosses the value (`= (void *)(uintptr_t)rhs`), an integer
kind needs no crossing, and an unknown kind leaves the line and records a hazard so the row stays LISTED rather
than shipping a cast nobody proved.

**Two instrument lessons, both of them mine.**
1. v1 parsed `types/classes.h` and found zero fields: the file closes structs with `} PANDORA_PACKED;` and has
   `void *` fields, so both regexes silently matched nothing. Reading the evidence table instead fixed it.
2. The patch script read the target with `newline=''` on a CRLF checkout, so every anchor written with a bare
   `\\n` matched nothing and the script reported anchors missing from a file that plainly contains them. Patch
   scripts for this repo now normalise endings on read and restore them on write.
3. Placement is part of the rule: the repair was first inserted before `_strip_c_and_strings`, which runs
   BEFORE the rewrite that creates the bad lvalue, so it fired on nothing while a direct call to the helper
   fixed three lines. Measure by watching the helper get CALLED (build/dbg_castlhs_104b.py), not by re-reading
   the source.

**Control: 7 arms PASS.** And the population arm said the honest thing: only 1 of the 20 is this shape (0 of 25
sampled not-installed rows carry it), so the control labels it **a narrow fix, not a class**. The 13 rows I had
grouped under the same clang sentence are a different mechanism, found by grouping on the OFFENDING LINE rather
than the error text (build/group_byline_104.py) - they are pass 105. The two `parameter list without types`
rows are the DECLARATOR twin of the cast mistake and were left unshipped on purpose: mixing a second shape into
this fix would leave the control unable to say which half failed.

<!-- PANDORA-PASS-104:END -->
"""

P105 = """
<!-- PANDORA-PASS-105:BEGIN -->

## Pass 105 - a pop's esp advance is dead bookkeeping in a fixed-offset frame (+14 native, gate recoveries)

**Why this class.** Thirteen of the twenty gate withdrawals are one line, and it is our own:

    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u;      error: expression is not assignable

The frame rule renders a frame name used as a VALUE as `(uint32_t)(uintptr_t)(pnx_sp0 + (N))`, which is correct
for a read and impossible as an assignment target. So the question is not how to spell the advance in C but
whether it means anything here.

**The claim, measured before it was believed.** In the native model the frame is a buffer with a `const` base
addressed at STATIC offsets - the esp walk folded every access's offset while rewriting - so a runtime advance
has nothing left to move. That is only safe if no other line reads the frame address as a value, and
build/price_popadvance_105.py measured it per row: **13 of 13 rows the advance is the sole frame value-use**.
The rule drops it under exactly that condition and records a hazard; a row where some other line still reads
the frame address as a value keeps the line, stays unassignable, and is withdrawn and listed rather than
shipped on an unproven drop.

**Control: 7 arms PASS.** population 13 of 20 (a class, unlike pass 104's 1 row); attributable 13/13 with the
generator sabotaged; shape - only the advance disappears, the pop's read and its register write survive, and
exactly one line changes per row; predicate - the gate refuses when a second frame value-use is added and
ignores a body with no advance; can-fail 7 rows unmoved; no-drift 25 gold units render identically both ways;
compile 26 attempts (13 rows x 2 widths), 0 failing.

**Released 14** (13 from this rule + 1 from pass 104), all classifying clean and compiling at x64 and x86. Most
are destructors, which is why one defect withheld so many.

**Still withdrawn, on purpose (5 rows, 5 mechanisms).** 1023db40 and 10314d45 (declarator twin - the next
pass), 10074380 (a field typed float but used with `&`, i.e. goal step 1 typing), 100ef4c0 (a call emitted with
too many arguments), 101a1580 (an undeclared `dest`), 102d2840 (a `uint8_t[84]` passed where an integer is
wanted). Forcing them through this pass would have made the control unable to attribute anything.

**Judge blocker, named honestly.** The queue is not failing on LNK2005 duplicate symbols as previously
recorded; the current failure is `LNK2019 unresolved external` - `fn_10312090`, `CTkObList_GetHeadPosition`,
`ActorHandle_Constructor`, `CheckFloorNumber_get_member_helper` - so the judge link is missing the callee
stubs/bridges a batch needs, and 16 rows prove 0/16 until that is fixed. Judged gold has not moved (4,846 on
the board / 4,874 in the store) while native does.

<!-- PANDORA-PASS-105:END -->
"""

NEXT = ("Take the two declarator-twin rows (1023db40, 10314d45) as one pass: a parameter list without types is "
        "the same cast-on-the-wrong-side mistake on the DECLARATOR side. Then the four remaining single-mechanism "
        "gate rows, of which 10074380 is goal step 1 typing work (a field typed float but used with &). Then "
        "g->esp used beyond a push or a slot (58), the 58 LITERAL-target bridge rows priced on the EMITTED text, "
        "the touches [sp0] WRITES (18) which pass 103 left refused by design, the reverse tail-return direction "
        "(22) needing callee_never_writes_reg(eax) plus a shim-seeded out_eax, and fist64/fild which pass 101 "
        "deliberately left refused. The judge LNK2019 unresolved-externals blocker is named above and is what "
        "stands between the queue and judged gold moving.")

FINDINGS = ("The release gate turned out to be the best class finder of the session: not noise to be dismissed, "
            "but twenty rows grouped by compiler mechanism, which separated one 13-row rewriter defect from one "
            "1-row defect from five singletons. Grouping on the offending LINE rather than the error sentence is "
            "what did it - clang says 'expression is not assignable' for two unrelated mechanisms. The two "
            "mechanisms share a root: a rewrite written for an EXPRESSION applied where C needs an lvalue, on the "
            "member side in pass 104 and on the frame side in pass 105. Both were fixed by consulting an "
            "authority that already existed instead of inventing one (the kinds in types/fields.csv; the fact that "
            "pnx_sp0 is const and every other access carries a static offset), and both fail closed rather than "
            "shipping an unproven change. Three instrument lessons: parse the evidence table, not the generated "
            "file; normalise line endings in patch scripts on a CRLF checkout; and when a rule appears not to "
            "fire, watch the helper get CALLED before believing the source you just read.")

CHOICES = ("Kept the [sp0] WRITE refused by design while opening the read, because editing a parameter copy loses "
           "the change instead of recording it. Read field kinds from types/fields.csv, the table classes.h is "
           "generated from, so the decision is the evidence rather than a rendering of it - and an unknown kind "
           "leaves the line alone. Dropped the esp advance only when the measurement shows it is the sole frame "
           "value-use, and listed the rows where it is not. Left the declarator twin and the four singletons "
           "withdrawn with the vendor lift as their reference rather than widening the pass to chase 5 more rows. "
           "Native and judged reported as two separate numbers, with the judge's LNK2019 blocker named instead of "
           "the stale LNK2005 label. Vendor read only; rule and each release committed and pushed separately with "
           "git ls-remote verified against local.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    anchor = '<!-- PANDORA-PASS-102:END -->'
    if anchor not in text:
        raise SystemExit('anchor missing: %s' % anchor)
    for sec, mark in ((P103, 'PANDORA-PASS-103'), (P104, 'PANDORA-PASS-104'), (P105, 'PANDORA-PASS-105')):
        if mark + ':BEGIN' in text:
            print('%s already landed' % mark)
            continue
        last = text.rfind(anchor)
        end = text.find(mark + ':END')
        if end != -1:
            print('%s present without BEGIN, skipping' % mark)
            continue
        text = text[:last + len(anchor)] + '\n' + sec + text[last + len(anchor):]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('worklog landed: 103, 104, 105')

    board = RP.board_from_readme()
    rec = {
        'class': ('pass 105 the dead esp advance of a pop in a fixed-offset frame (13 gate rows) and pass 104 '
                  'the cast moved off an assignment target onto its value (1 gate row), on top of pass 103 the '
                  '[sp0] read'),
        'native_delta': 67,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 931 + 14,
        'units_released': 67,
        'withdrawn': 5,
        'measured': {
            'pass103': '50 live rows gated on the offset-0 line: 12 read-only opened, 18 writes refused by '
                       'design, 20 blocked elsewhere and not claimed; released 2 + 1 free panel',
            'pass104a': '931 panel rows answered, 70 ship now, 50 released, 20 withdrawn and grouped by '
                        'compile mechanism',
            'pass104': '7 arms PASS; population says 1 of 20 gate rows and 0 of 25 sampled rows carry the '
                       'shape, so the control labels it a narrow fix, not a class',
            'pass105': '7 arms PASS; 13/13 attributable with the generator sabotaged; 13/13 rows have the '
                       'advance as the ONLY frame value-use; 26 compile attempts at both widths, 0 failing',
        },
        'board': board,
        'findings': FINDINGS,
        'choices': CHOICES,
        'next': NEXT,
    }
    rec['recorded_at'] = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    rec['recorded_at_commit'] = os.popen('git rev-parse --short HEAD').read().strip()
    json.dump(rec, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'),
              indent=2, ensure_ascii=False)
    print('notes/last_pass.json rewritten for pass 105')


if __name__ == '__main__':
    main()
