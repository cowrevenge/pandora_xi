"""Passes 44 (2nd attempt) and 45: the arity rule died honestly; the stale census paid."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-44B-45:BEGIN -->'
END = '<!-- PASS-44B-45:END -->'

SECTION = """{b}
## Pass 44 (second attempt) and 45 - the arity rule was the wrong question; the census was stale

**The corrected rule fired and still changed nothing.** After reading three real cases (build/why_arity_44.py) I
replaced the dead equality test with the split the header actually supports - positional parameters versus the
callees declared `in_*` / `machine_*` register inputs and `out_*` outputs - and rebuilt the controls predicate
around two fixture headers (busting the once-per-process header-index cache, which had made a fixture invisible and
blamed the rule). Six arms passed; attributable said 0 of 45 rows ship because of it.

**So I stopped testing the rule and tested the premise** (build/symptom_44.py): of 60 census rows whose only clause
is the arity comparison, **45 no longer reach that clause at all, and 41 of them ship with the rule OFF.** The
census records the LAST refusal; passes 34/40/42/43 installed callees and widened crossings underneath it. The
arity clause was not the blocker - nobody had asked the generator again.

**Choice, kept honest:** revert the arity rule a second time (verified: `prototype_arity_ok` is not in the module
and py_compile is clean) rather than ship a relaxation that matches nothing, and spend the pass on the re-ask.
Both attempts and the reason are recorded so nobody spends a third on the same shape - the next real class under
arity is the register-mapping refusal (`conv_args` / `reads/writes machine registers`), not the count comparison.

**Pass 45 harvested it.** Re-asking the 1,173 arity-census rows shipped **101 units, 98 classifier-clean native**;
native 11,008 -> 11,102 (51.6%), x64 0 errors, 0 pointer-width, DLL linked at 11,371 objects.

**Three instrument bugs found and fixed while doing it, all of the "confident wrong answer" kind:**
- `build/harvest_45.py` wrote `released_45.json` on every run, so the second wave replaced the first list with its
  own 2 units and the gate then reported "2 gated" as if that were the pass. The list is now rebuilt from the only
  authority that cannot lie: the write times of the .c files, cross-checked against the registry.
- That rebuild then intersected with the census queue - and a row that SHIPPED has left the census, so the filter
  deleted exactly the successes and reported 0. Dropping the intersection gives 101.
- The controls PREDICATE rewrite aborted on its own parse check before writing (a regex terminator that stopped at
  the first newline of a multi-line `say(...)`), so the arm silently kept the OLD cases and then "failed" against a
  rule it had never been updated to test.

**Two units withdrawn and LISTED, with the defects named (both are generator bugs, not pointer-width, and each is
one unit - so they are queued as rules with controls rather than fixed blind):**
- `10139b00` - `redefinition of 'in_esi' with a different type: 'const uint32_t'`: the generator declares a
  register input as a signature parameter and then re-declares the same name as a const local. Class: a duplicate
  binding must be reconciled or renamed at the point the frame pass invents the local.
- `101a1580` - `use of undeclared identifier 'dest'`: a rewrite consumed a declaration without keeping the name.
  Class: any rule that deletes a line must prove the name has no remaining reader - the same shape as the pass-35
  dead-alias guard, which is why that guard is the template.

**Tools:** build/symptom_44.py (the premise test that killed the rule), why_arity_44.py, price_arity_44.py,
patch_proto_arity_44.py (the split predicate, kept for the register-mapping pass), control_proto_arity_44.py and
its two fixes, harvest_45.py, rebuild_list_45.py.
{e}"""


def main():
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    section = SECTION.format(b=BEGIN, e=END)
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
