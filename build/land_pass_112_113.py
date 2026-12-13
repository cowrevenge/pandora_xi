"""Land passes 112 and 113 in docs/WORKLOG.md and rewrite notes/last_pass.json for them."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC112 = """
<!-- PANDORA-PASS-112:BEGIN -->

## Pass 112 - a bridge may drop a surplus the callees own declaration proves (+19 native)

**Why this class.** The 60-row half of pass 110 that stayed open: a `cow_bridge_indirect` site pushes MORE words
than the callee declares, and the pass-94 guard refused whenever the surplus exceeded `OVERSUPPLY_MAX = 8`, even
though the callee itself says which words it reads. This generator spells a callee stack argument as `arg_0xN`,
and the vendor layout is unambiguous about where that word lives (`layout/cow_call.h`: the LAST word pushed is
the FIRST argument), so pushed[N/4 - 1] is the value parameter N reads. Where every declared position resolves,
the surplus above it is dead weight the guest pushed and the callee never touched - droppable with a hazard, not
a guess.

    new helper  bridge_surplus_ceiling(hdr) -> (max position the declaration reads, why-not)
                fails closed when the callee mixes plain parameters with arg_0xN positions (which pushed word
                belongs to which plain parameter is not determined by the declaration), or names a position that
                is not a word, or has no header at all
    rule        when surplus > OVERSUPPLY_MAX, keep exactly ceiling - len(head) supplied words; if that is not a
                legal cut, refuse with the reason the ceiling function gave

**Priced before written** (build/price_bridge_112.py): 60 rows - 44 admissible by the declaration, 15 fail closed
on the mixed plain/`arg_0xN` reading, 1 has no header. Evidence rows: `10045190` -> `0x10045800`
`YmElem_fn_10045800` pushed 17 / ceiling 4; `10004060` -> `0x10099ae0` pushed 29; `1011a00` -> `0x10005a40`
pushed 117 / ceiling 3.

**The pass-112 lesson is about WHERE a rule goes.** My first patch put the arithmetic in `conv_args` over-supply
branch. The test reported *still refused: 60*, and 58 rows were still blamed on the literal target - the bridge
does its own over-supply arithmetic in `bridge_sub` (the pass-94 `elif need < 0:` branch) and never reaches the
place I had written. Reverted, re-targeted at that guard, and 19 rows emitted. That is why this pass measures the
FIRING before it believes the patch: an applied, compiling, marker-checked rule that fires on nothing is the most
dangerous kind of green.

**Control: 7 arms PASS** after fixing three ARM bugs (not rule bugs): the hazard sentence ends `...drops the
trailing N (words).` where my regex expected `) as words`; I compared the hazards POST-rewrite words
(`xi_ld32(pnx_sp0 + (-220))`) against the vendors PRE-rewrite list (`rd32(sp0 - 0xdcu)`); and a leftover
comprehension line. The shape arm now checks representation-INDEPENDENT arithmetic instead of strings: kept +
dropped == pushed, the claimed push count equals what the finder parsed, and kept == ceiling - head for some head
in 0..3, recomputed with the shipping `bridge_surplus_ceiling`. can-fail 44 rows byte-identical with the rule
OFF; no-drift 25 gold units; compile 38 attempts at both widths, 0 failing.

**Released 19** with the x64 and x86 gate clean. The other 41 stay refused, and the 15 mixed-declaration rows are
honest refusals: the declaration does not determine the mapping, and pretending otherwise manufactures coverage.

<!-- PANDORA-PASS-112:END -->
"""

SEC113 = """
<!-- PANDORA-PASS-113:BEGIN -->

## Pass 113 - the two tail-output proofs are COMPLEMENTARY, so admit their union (+33 native)

**Why this class.** 99 live rows refused with `a tail call to 0xX leaves N register output(s) for this unit to
fill (...), but the callee does not declare all of them as out_ parameters`. A tail is a `jmp`: after it nothing
runs here, so every register the shim expects this unit to fill must come from the callee. Two authorities were
already in the file, each demanding FULL coverage:

  * pass 61 admitted when the callee declares `out_<reg>` for EVERY owed register (it writes them through the
    pointers we pass);
  * pass 88 admitted when `callee_never_writes_reg` proved EVERY owed register untouched (it keeps the value the
    shim seeded from the Guest at entry).

A callee that declares one and provably ignores the other is therefore covered COMPLETELY - by two proofs - and
was refused by both. The rule admits the union: the declared subset becomes what the callee may write through our
pointers, the rest keep their entry value, and admission requires `(declared | never_written) == owed`. With no
declared out_ at all the condition reduces to pass 88s, so nothing shipping today changes its text (proved by the
can-fail arm, not asserted).

**Priced first** (build/price_tailcover_113.py, using the shipping authorities, 99 rows): 25 uncovered on `eax`,
16 covered by BOTH proofs together - which is exactly the population this rule owns - 9 uncovered on `ecx`, 5 on
`edx`, and the rest mixed. The pass-92 save/restore hypothesis I had hoped would rescue more rows rescued **0**,
so it stayed out of the rule and only this sentence records it.

**Control: 7 arms PASS.** population 34 of 99 emit and classify clean; attributable 34/34 (disable never_writes
for a callee that declares any out_, which reproduces the OLD all-or-nothing reading exactly - those rows refuse
again); shape 0 problems; predicate 59 still refused at this station all genuinely uncovered and 6 that advanced
past it; can-fail 44 rows byte-identical with the rule OFF; no-drift 25 gold; compile 68 attempts, 0 failing.

**Three arm bugs it took to get there, all worth keeping as instrument rules.**
1. `UNIT_HAZARDS` is a module-level accumulator that the NEXT render clears, and the refusal path returns before
   it is ever appended to. My shape arm read it AFTER rendering the rule-OFF variant, so it "proved" that rows
   which had recorded their union hazard recorded nothing. Hazards must be read in the same call that produced
   them.
2. The shape arm was checking `clean`, which includes rows the pass-61 branch admits alone - they write no new
   hazard and are not this rules evidence. Only rows that emit BECAUSE of the rule are shape-checked.
3. The predicate arm blamed the rule for rows still refused by a LATER station. `10260e30` advances past the
   union and dies at `cannot give this unit what it must return (the callee returns void, this unit returns u32)`
   - which is the union WORKING. An arm must ask the sentence it is testing, not merely that the row is refused.

**Released 33** of 34 (one never shipped from the generator) with the x64 and x86 gate clean. The remaining 65 of
the class stay refused because at least one owed register is covered by NEITHER proof - mostly `eax` from a
callee that returns void - which is the reverse-tail-return class already priced at 24 rows and needing a new
emission, so it stays listed rather than being force-opened by a third guess.

<!-- PANDORA-PASS-113:END -->
"""

FINDINGS = ("Two classes closed on the same shape of insight: the file already contained the PROOFS, in separate "
            "places, and each station demanded that one proof cover everything alone. Pass 112 trusts the callees "
            "own declaration to say which pushed words are read, so a surplus above the highest position is dead "
            "weight; pass 113 admits the union of the declared-out_ proof and the never-written proof instead of "
            "requiring either alone. Pass 112 also produced the sharpest instrument lesson of the session: a rule "
            "can be applied, compile, pass its markers and fire on NOTHING, because the station that decides lives "
            "elsewhere - measure the firing before believing the patch. And an arm must read what it claims to "
            "check: module-level hazard accumulators are cleared by the next render, and a still-refused row may be "
            "refused downstream by a different mechanism, which is evidence FOR the rule, not against it.")

CHOICES = ("Kept both rules fail-closed: the bridge refuses when the callee mixes plain parameters with arg_0xN "
           "positions (the declaration does not determine the mapping) or has no header; the tail rule requires "
           "the union to cover EVERY owed register, so a half-known tail is still refused. Did not ship the "
           "pass-92 save/restore hypothesis after it measured 0 rows, and did not force-open the reverse "
           "tail-return (24 rows, needs a new emission) to inflate this passes count. Rule and release committed "
           "and pushed separately, remote verified each time; the judge store copied with the release. Native and "
           "judged kept as two numbers.")

NEXT = ("Re-run the live panel to see whether passes 112 and 113 unlocked free ships in other classes, then take "
        "the 29-row dynamic-esp class (esp as a value - the walk must model a runtime-computed stack probe) and "
        "the four remaining compile singletons, each a different mechanism (a float-typed field used with &, a "
        "call emitted with too many arguments, an undeclared dest, a uint8_t[84] passed where an integer is "
        "wanted). Keep the judge queue draining and fix its LNK2019 unresolved-externals blocker, the only thing "
        "holding judged gold while native climbs. Then the pass-107 typing tail: type CowCountedObj / CowCounter "
        "/ the cow_counted_obj_h handle into types/fields.csv and regenerate classes.h and check32.c.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    for num, sec in (('112', SEC112), ('113', SEC113)):
        if 'PANDORA-PASS-%s:BEGIN' % num in text:
            print('pass %s already landed' % num)
            continue
        anchor = '<!-- PANDORA-PASS-%s:END -->' % (int(num) - 1)
        if anchor not in text:
            raise SystemExit('anchor missing: %s' % anchor)
        i = text.rfind(anchor) + len(anchor)
        text = text[:i] + '\n' + sec + text[i:]
        open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
        print('worklog landed: %s' % num)

    rec = {
        'class': 'pass 112 bridge surplus proved by the callees own declaration (+19), '
                 'pass 113 tail-call register outputs admitted by the union of two proofs (+33)',
        'native_delta': 52,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 60 + 99,
        'units_released': 52,
        'withdrawn': 1,
        'measured': {
            'pass112': 'priced 60 rows: 44 admissible by the declaration, 15 fail closed on a mixed '
                       'plain/arg_0xN parameter list, 1 no header; 19 released; 7 arms PASS after the first '
                       'patch was found to fire on nothing (the bridge decides in bridge_sub, not conv_args); '
                       'can-fail 44 byte-identical, no-drift 25 gold, compile 38 attempts 0 failing',
            'pass113': 'priced 99 rows with the shipping authorities: 16 covered by both proofs together (the '
                       'population the rule owns), 25 uncovered on eax; 34 emit clean, 34/34 attributable, 33 '
                       'released; 7 arms PASS; can-fail 44 byte-identical, no-drift 25 gold, compile 68 attempts '
                       '0 failing; the pass-92 save/restore rescue measured 0 and was not shipped',
            'instruments': 'three arm bugs fixed and made into standing rules: read hazards in the call that '
                           'produced them (UNIT_HAZARDS is cleared by the next render), shape-check only rows the '
                           'rule admits, and let a downstream refusal count as the rule working',
            'judge': 'queue draining in the background; store gold 4,874, trusted 4,855; LNK2019 unresolved '
                     'externals is the named blocker',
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
    print('notes/last_pass.json rewritten for passes 112-113')


if __name__ == '__main__':
    main()
