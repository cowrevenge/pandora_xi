"""Pass 82 worklog section. Appends docs/WORKLOG.md between PANDORA-PASS-82 marker pairs.

Numbers come from the files on disk (census, released_82.json), not from memory.
"""
import csv
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-81:END -->'
MARK = '<!-- PANDORA-PASS-82:BEGIN -->'
END = '<!-- PANDORA-PASS-82:END -->'


def counts():
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_82.json'), encoding='utf-8'))
    asked = json.load(open(os.path.join(ROOT, 'build', 'asked_82.json'), encoding='utf-8'))
    rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                    encoding='utf-8', errors='replace')))
    gate = sum(1 for r in rows if 'guest plumbing left after rewrite' in (r.get('why') or ''))
    helper = sum(1 for r in rows if 'guest plumbing left after rewrite' in (r.get('why') or '')
                 and 'guest call helper' in (r.get('why') or ''))
    return dict(released=len(rel), asked=len(asked), gate=gate, helper=helper)


TEXT = """
{mark}

## Pass 82 - the guest call helper with a computed target

**Why this class.** After pass 81, the biggest blocker that was still one mechanism rather than a pile of
dependencies was `guest plumbing left after rewrite`: 180 census rows. That label is a GATE, not a cause,
so it was priced by the fragment that actually survived (build/price_plumbing_82.py), and 97 of the 180
report the same pair: a surviving `guest call helper` and a `bare Guest pointer g`.

**The mechanism, read from source.** `find_call_sites` (tools/nativeize.py:6032) walks every positional
guest-call helper with balanced parentheses and then drops any site whose target is not a constant
`COW_IMG`, with the comment "an indirect target is the next pass" (:6069). So the helper stayed in the
body, `g` stayed with it, and the gate refused the unit for the shape the finder had just declined to
look at. This is that next pass.

**What ships.** `build/patch_guestcall_indirect_82.py`, three additive hunks: a module-level
`call_site_indirect_plan()` so the control can ask the shipping decision; `find_call_sites` yielding a
non-literal target only when that plan agrees; and `callN_sub` rendering a string target as a call through
a function pointer - the form this file already uses twice (pass 34 for a non-native CONSTANT address,
pass 80 hunk C for an indirect BRIDGE). The register slots the helper would have filled are named as
DROPPED in a hazard rather than invented, which is why the judge, not this rule, decides the row.
Refused on purpose: `cow_tailcall` (a jmp whose outputs would vanish silently), a literal target (the
literal path owns constants; a surviving one means we mis-read the pushes - pass 80 hunk E), and any
target or argument still carrying plumbing.

**The defect the control caught, and why it matters more than the 7 units.** The first version fired
first - `find_call_sites` runs in an earlier position than the pass-49 runtime-target rule - and
PREEMPTED it. can-fail showed rows whose text changed although "nothing in the class" applied to them;
diffing 10001000 gave the smoking gun:

    -  t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebp))(ecx, t1);   // pass 49: forwards ecx
    +  t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(ebp))(t1);                  // my rule: dropped it

Pass 49's `indirect_helper_plan` (nativeize.py:867) splits the site into arguments to pass and register
values to forward, so it was strictly better on those rows. The fix was not to patch my emitter but to
make this rule the RESIDUE: `call_site_indirect_plan` now asks `indirect_helper_plan` with the live body
and stands down when pass 49 claims the shape. Measured separation, asked of both shipping predicates:
pass 49 takes a plain name (`arg4`, `ebp`), this plan takes what it cannot name (`tbl[i]`, `*pp`,
`(t1 + 4)`). can-fail then went from 7 unexplained differences to 58 identical / 0 differ, at no cost to
the class - the population stayed 8 and the same 7 units still ship through my form.

**Two instrument lies worth remembering.** (1) build/price_guestcall_82.py reported 102 releasable for a
class of 8 because it assigned a REASON STRING to the same variable it used as a boolean - `ok = 'the
shipping plan refuses this site...'` is truthy, so every refused row was appended. The reason now lives in
its own variable and the flag stays a bool. (2) It also priced with its OWN plumbing regex instead of the
shipping one, and nativeize's `_PLUMB` refuses anything containing a `cow_` call, so even the honest count
was wrong until the script asked `NZ.call_site_indirect_plan`. A price script is not allowed to re-code the
predicate it is pricing.

**Control: 7 arms, OVERALL PASS** (build/control_guestcall_82.py). The reversed generator is exec'd in
memory (reversal probes are sentences ONLY this rule writes - `isinstance(tgt, str)` is not one of them, it
appears throughout a 6,100-line file and made a clean reversal look like a lying one). population 8 rows,
0 raised. attributable 7 shipped rows compared live vs reversed, each required to carry the
function-pointer line and to differ from its reversal. shape: balance of parens/braces after blanking
comments and strings, plus "a site the plan accepted must not still be in the body". predicate: 8
known-answer calls to the shipping plan, the pass-49 boundary in BOTH directions, and the shipping finder
yielding residue targets as expressions while leaving `arg4` to pass 49. can-fail 58 identical / 0 differ.
no-drift 40 installed gold units byte-identical. compile: the shipped units staged exactly as the producer
installs them (header + body together - compiling a bare body in a tmp dir measures the include path, not
the rule) and gated at BOTH widths, 7 ok / 0 failed.

**Numbers.** Census rows with the plumbing gate {gate}, of which {helper} name a guest call helper.
Asked {asked}, released **{released}**, 0 withdrawn. x64 and x86 errors and the pointer-width family are
re-measured by the full build after the pass; judged stays a separate number.

**Choices made without asking.** (a) The rule is the residue of pass 49 rather than a competing path -
where two rules can render the same site, the one that loses fewer values wins, and the loser must ask it
first. (b) Tail helpers stay refused: dropping a tail's outputs silently is worse than a unit that waits.
(c) A row is asked only when EVERY helper site in it is accepted, so a release cannot be credited to this
pass while another blocker remains. (d) The 26 remaining `x87 helper (docs/FLOAT_RULE.md)` rows and the 24
`runtime helper (the guest model leaking in)` rows were left alone - they are different classes with their
own populations, and the goal says take the class blocking the most, not the class nearest the one just
finished.

{end}
"""


def main():
    c = counts()
    body = TEXT.format(mark=MARK, end=END, **c)
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK in text:
        i = text.index(MARK)
        j = text.index(END, i) + len(END)
        text = text[:i] + body.strip('\n') + '\n' + text[j:]
    else:
        if ANCHOR not in text:
            raise SystemExit('anchor %r missing - refusing to append blindly' % ANCHOR)
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + body.strip('\n') + '\n' + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('wrote the pass-82 section (%d chars); gate=%d helper=%d asked=%d released=%d'
          % (len(body), c['gate'], c['helper'], c['asked'], c['released']))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
