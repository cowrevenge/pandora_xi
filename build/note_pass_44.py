"""Pass 44: attempted, REVERTED, and recorded so the next attempt starts from the answer."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-44-REVERTED:BEGIN -->'
END = '<!-- PASS-44-REVERTED:END -->'

SECTION = """{b}
## Pass 44 - the arity class: attempted, reverted, mechanism understood

**The class.** `callee 0xX declares N input(s), the call site supplies M` is the second largest in the census
(2,670 clauses; 1,375 clauses at rows where it is the only blocker). Priced by what accounts for the difference,
using the callees installed header as the evidence (build/price_arity_44.py):

| what accounts for the surplus | rows | solo |
| :-- | --: | --: |
| site fits the register IN/OUT slots | 596 | 293 |
| NOTHING READABLE accounts for it | 283 | 63 |
| site UNDER-supplies | 167 | 69 |
| exactly the register OUT parameters | 131 | 28 |
| supplied EQUALS the C prototype | 85 | 17 |
| site omits the OBJECT | 71 | 28 |

**The rule I wrote** (`prototype_arity_ok`, module level so the control asks the same function the shipped code
calls, plus a hazard naming where the surplus goes) accepted when the site matched the callees generated C
prototype. Control: build/control_proto_arity_44.py, seven arms.

**Six arms passed and the seventh said the rule was dead**, which is why the pass was reverted:

  * shape: 25 released units call the waited callee, **0 with an argument count that disagrees with its installed
    header**; predicate 7/7; no-drift 40 installed gold units byte-identical; compile 24/24 at x64 and x86;
    can-fail 20 arity-free units emit identical text.
  * **attributable: 0 of 45 rows ship with the rule and not without it.** The rows that ship, ship anyway; the rows
    the census blames on arity still refused with the clause verbatim. A rule that changes no outcome is not a
    rule, however self-consistent its unit tests are.

**Why it failed - and this is the finding worth keeping.** At the refusal site, `supplied` is the list of STACK
arguments after the helper has stripped its register values, while `callee_params` returns the callees FULL
prototype including its own spellings for machine state. So an equality test compares two different quantities and
almost never holds. Three real cases, read from the tree (build/why_arity_44.py):

    100acab0 -> 0x100ad300  header params ['param_1','in_eax','in_ecx','in_edx']   site supplies 3
    10077b40 -> 0x10077ad0  header params ['arg1','arg2','in_ebx','in_edx']        site supplies 5
    100dd520 -> 0x100dc710  header params ['arg_0x4','arg_0x8','arg_0x10']         site supplies 5

The correct statement of the rule is therefore not equality with the prototype, but a **split** of it: positional
parameters (what `declared` counts) versus the callees own `in_*` / `machine_*` register inputs and `out_*`
outputs plus the `pnx_entry` selector. A site may hand values to the register INPUTS - that is what a
register-passing call means - and never to the outputs or the selector, which `conv_args` fills from scratch
slots. So:

    positional = [p for p in prm if p != 'pnx_entry' and not p.startswith(('in_','machine_','out_'))]
    reg_ins    = [p for p in prm if p.startswith(('in_','machine_'))]
    accept  <=>  len(supplied) >= len(positional) and len(supplied) - len(positional) <= len(reg_ins)

Which classifies the three cases correctly by inspection: 100acab0 accepts (surplus 2 into 3 declared register
inputs), and the other two refuse (surplus with no declared register-input parameter to land in) - the same
verdict the `NOTHING READABLE` bucket predicted. The predicate cases in the control must be rewritten to that
semantics (my `supplied EQUALS the prototype` case is an artefact of the wrong rule), and the attributable arm
is then the arm that decides whether the pass is real.

**Reverted, not left half-installed**: tools/nativeize.py is back to the committed pass-43 file (verified -
`prototype_arity_ok` no longer exists in the module and py_compile is clean). Nothing shipped on the strength of a
rule that changed no outcome, the vendor stayed read only, and the two numbers did not move.

**Tools kept** (all gitignored build/, reusable): price_arity_44.py (the priced buckets), why_arity_44.py (the
end-to-end case reader that found the bug), control_proto_arity_44.py and its fix (the seven arms, including the
header-cache bust and the in-memory compile arm that pass 42 also needed), patch_proto_arity_44.py (re-apply with
the positional/reg_ins split).
{e}"""


def main():
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    section = SECTION.format(b=BEGIN, e=END)
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog: pass-44 reverted section written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
