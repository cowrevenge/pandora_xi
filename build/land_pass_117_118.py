"""Land passes 117 and 118 in docs/WORKLOG.md and rewrite notes/last_pass.json for them."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

SEC117 = """
<!-- PANDORA-PASS-117:BEGIN -->

## Pass 117 - measured, and the rule did not fire: reverted (0 units)

The class was 50 live rows blaming `callee parameter P is neither a register slot we model nor a call argument`
(the last refusal in `fill_reg_tail`, after every naming rule has failed). The price instrument
(build/price_unusedparam2_117.py) said something encouraging: for **29 of 50** rows, the callees OWN unit
provably never reads the parameter that was blamed - and the authority to prove that (`callee_param_proved_unused`,
:1431) already exists and already carries the FPU control word, with its sibling `callee_param_written_first`
one branch above the refusal.

So the rule was written in exactly that shape (typed zero by declared type, pointer-aware, with the claim
recorded) and applied. **Then it fired on nothing.** Not "released a few": the logger
(build/dbg_fire_117.py, which instruments a COPY and prints what the branch actually held - `callee=True,
proof=False` on all 67 declines) shows why: the census quotes ONE parameter per row (the last reason that came
out of the filler, via `_conv_reason.pop()`), but the loop refuses on the FIRST name it cannot map. The parameter
the census blamed was proved unused; a *different* unmapped name in the same tail is genuinely read - and that
one still refuses the row, with a sentence the census then does not print.

**This is the pass-112 lesson one layer deeper.** Pass 112 taught me to measure the firing before believing a
patch; this taught me that a price measured on the CENSUS can disagree with a price measured on the PIPELINE,
because the census keeps one clause and the pipeline has many. The honest responses were both taken: the rule was
**reverted rather than kept as dead weight** (`python build/patch_unusedparam_117.py --revert`, proved clean by
`git diff`), and the measurement stays in the worklog so nobody re-prices this class off the census sentence.

What would actually move these 50 rows: fill or prove EVERY unmapped name in a tail, not the one the report
happened to print - which means changing the refusal to name all its outstanding names first (a census-fidelity
change in itself), and then asking the callee about each. Recorded in `next`, not shipped on half an evidence
chain.

<!-- PANDORA-PASS-117:END -->
"""

SEC118 = """
<!-- PANDORA-PASS-118:BEGIN -->

## Pass 118 - the 80-bit guard refused the half that cannot cross, and the half that can (+5 native)

The guard said the whole unit was unmodelled:

    if re.search(r'(?<![\\w.])(?:rd|wr)f?80\\s*\\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long
                                  double on the x64 target (docs/FLOAT_RULE.md rule 5)')

But this tree already ships the answer for one of the two directions, twice: the loaders map below the guard
names both halves (`_LD[..., 'rdf80': 'xi_ld80']`, `_ST[..., 'wrf80': 'xi_st80']`, `_W['rdf80'] = 10`), and
`src/native/include/xi_native.h` defines `xi_ld80` as a **line-for-line transcription of the vendor's own
runtime/guest.h:354-383** - "the vendor's own bodies are pure value-level conversions between that encoding and a
double ... Copied, not re-derived: the encoding is the thing the judge compares against".

Measured before believed (build/measure_f80_118.py relaxes the guard in a COPY of the file and renders the 12
rows): **5 come out clean and none come out dirty** - so the guard was not protecting the classifier - and **3
throw**, which is what the guard was really for:

    File "tools/nativeize.py", line 4426, in wr_sub
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
    KeyError: 10

That is a `wrf80` **store** reaching the store path, whose cast table has 1, 2, 4 and 8. So the two directions
are not one decision: the store half cannot cross and still must refuse; the load half is covered by code copied
from the side we are judged against.

**The rule** asks `f80_refuses(text)`: a `wrf80` refuses, with the reason named - `a wrf80 store: the store path
has no 80-bit cast (its table is 1, 2, 4, 8 and a width of 10 raises KeyError)` - and so does an `rdf80` that is
not the plain one-address load the loaders map covers, or an unbalanced one. Everything else stops refusing, and
the census now groups on the mechanism instead of on `f?80`. The claim is recorded at the end, where the emitted
text proves it (`if 'xi_ld80(' in native_body:`), because at the guard a later pass can still delete the load and
a hazard naming a call the unit no longer makes is exactly the signal that invites a later pass to trust it.

**Control: 7 arms PASS.** population 5 of 12; attributable 5/5 (sabotage `f80_refuses` to the blunt pre-pass
test and they refuse again); shape asserts the emitted code holds no 80-bit guest accessor, no `wrf80`, and -
the part that caught a real defect in my first version - that the hazard and the text AGREE (`hazard says
xi_ld80=True but the emitted text says False` was the arm refusing to let me over-claim); predicate 9 cases
exact (4 admit, 3 refuse naming why, 2 no-access), asked of the shipping function on synthetic text; can-fail 44
byte-identical; no-drift 25 gold; compile 10 attempts, 0 failing.

**Released 5.** The 3 stores still refuse, now by name, which is the difference between a refused unit and a
refused unit somebody can plan against.

<!-- PANDORA-PASS-118:END -->
"""

FINDINGS = ("One pass shipped and one did not, and both are recorded. 117 is the cautionary one: the rule was "
            "written exactly as the census suggested, applied, and fired on NOTHING, because the census prints "
            "ONE clause (the last reason the filler emitted) while the pipeline refuses on the FIRST unmapped "
            "name - so the parameter I proved unused was not the one that refused the row. Reverted rather than "
            "left as dead weight. 118 is the same discipline working: relaxing the 80-bit guard in a copy showed "
            "5 rows clean and 0 dirty but 3 crashes in wr_sub, which is precisely the evidence that the guard was "
            "protecting the STORE path only - so the rule refuses stores and admits loads, instead of removing "
            "the guard or keeping it whole. The shape arm then caught me over-claiming a crossing (a hazard "
            "naming xi_ld80 in a unit whose load a later pass had deleted), and the claim moved to where the "
            "final text proves it.")

CHOICES = ("Reverted pass 117 rather than shipping a rule that fires on nothing, and wrote down the measurement "
           "so the class is not re-priced off the same census sentence; for 118 refused to either delete the "
           "guard or keep it, and split it by the direction the crossing can actually serve, citing the vendor "
           "line the header transcription came from (runtime/guest.h:354-383) as the reason the load is not a "
           "guess; kept the store refusal explicit so the census groups on a mechanism. Native and judged "
           "separate; each rule and release committed and pushed separately with the remote verified; judge "
           "store copied with every push.")

NEXT = ("Make the fill_reg_tail refusal name EVERY outstanding unmapped parameter (a census-fidelity change), "
        "then return to pass 117s class with the callee-never-reads proof asked of each name instead of the one "
        "the report printed. In size order the rest is: 58 g->esp dynamic-esp, 43+31+19+14+14 callee-not-native "
        "(re-measured dry: 41 distinct blockers), 33 indirect-bridge literal target (29 of which fail closed on "
        "a genuinely mixed plain/arg_0xN declaration), 25 guest-plumbing runtime helpers (16 rt_call_indirect, "
        "9 rt_cpuid), 22+11 tail register outputs, 19 no cow_fn body, 13 writes [sp0] the return address, and "
        "the 8-row assignment-to-a-cast (fourth sibling of the pass-104/105/111 lvalue family). Keep the judge "
        "queue draining and fix its LNK2019 unresolved-externals blocker.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    for num, sec in (('117', SEC117), ('118', SEC118)):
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
        'class': 'pass 117 measured-and-reverted (the census quotes one clause, the pipeline refuses on the '
                 'first); pass 118 the 80-bit guard split by direction (+5)',
        'native_delta': 5,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 50 + 12,
        'units_released': 5,
        'withdrawn': 0,
        'measured': {
            'pass117': '50 live rows; 29 had the blamed parameter proved unused by the callee, yet the applied '
                       'rule fired on 0 - the logger showed callee=True proof=False on all 67 declines because '
                       'the census prints the LAST reason while fill_reg_tail refuses on the FIRST unmapped '
                       'name. Reverted (git diff clean), kept the instruments',
            'pass118': '12 live rows; relaxing the guard in a copy gave 5 clean / 0 dirty / 3 KeyError:10 in '
                       'wr_sub (a wrf80 store, whose cast table is 1,2,4,8). Rule refuses stores and uncovered '
                       'loads, admits the plain load, and records the claim only where native_body proves it. '
                       '7 arms PASS; compile 10 attempts 0 failing; can-fail 44 byte-identical; no-drift 25 gold',
            'lane_status': 'dependency lane re-measured dry again (0 of 39 askable callees); literal-target '
                           'bridge is 29 fail-closed mixed-declaration + 6 admissible, i.e. not one mechanism',
            'judge': 'store 11,785 rows judged, gold 4,874, trusted 4,855; queue restarting; LNK2019 unresolved '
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
    print('notes/last_pass.json rewritten for passes 117-118')


if __name__ == '__main__':
    main()
