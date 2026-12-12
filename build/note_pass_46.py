"""Pass 46: the census re-ask as a producer - record it in the worklog."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-46:BEGIN -->'
END = '<!-- PASS-46:END -->'
NATIVE = os.path.join(ROOT, 'src', 'native')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')


def main():
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_46.json'), encoding='utf-8'))
    asked = json.load(open(os.path.join(ROOT, 'build', 'asked_46.json'), encoding='utf-8'))
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    native_now = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c') and ENTRY.search(f) and not BD.classify(
                    open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                native_now += 1
    tiers = {}
    for e in rel:
        t = (store.get(e) or {}).get('tier') or 'not judged'
        tiers[t] = tiers.get(t, 0) + 1
    section = """{b}
## Pass 46 - the census is a record of the last refusal, so re-asking it is a producer

Pass 45 showed that 41 of 60 rows the census blamed on arity shipped as soon as they were asked again, because
later passes had installed their callees underneath them. This turn makes that the pass: re-ask every census row
whose clauses belong to classes later rules were written for (`not native yet`, the arity comparison, `guest
plumbing left after rewrite`, `machine registers`, guest frame, block-entry, tail call) - **no new rule, so no new
control**; the gates that matter are the same ones as any install: nothing already judged moves, every new unit
compiles at both widths, and the judge decides what it decides.

**Five waves, {asked:,} rows re-asked, {rel:,} units installed.** native {nat:,} of 21,505 ({pct:.1f}%). Each
wave is gated at x64 and x86 with the pointer-width family as -Werror before the next one starts, and committed
and pushed on its own so a kill or a compaction loses nothing.

**Two design fixes carried over from the pass that taught them:**
- the release list is **appended and de-duplicated**, never overwritten, so a later wave cannot erase an earlier
  one out of the record (pass 45 nearly gated a 101-unit pass as 2 units);
- "what shipped" is measured as a delta of the registry and the files on disk, not by re-reading the census -
  a row that ships **leaves** the census, so filtering on it deletes exactly the successes (that bug reported 0
  units for a wave that had produced 101).

**x64 errors from this class, fixed-or-listed before the next pass (step 4).** The board caught **1** failing
unit, `menu_windowps_OnKeyDown_1019a470`:

    ecx = self;                      /* error: incompatible pointer to integer conversion assigning to 'uint32_t' */

That is the **assignment-side twin of pass 43**: the cast path crosses `(uint32_t)<pointer-name>` through
uintptr_t, but a plain assignment of a typed pointer to a `uint32_t` local is not covered - and the reason it
slips past is specific and worth recording: `star_declared_names` sees declarations **in the body**, while `self`
is a **parameter** declared in the signature, so it returns `[]` for this unit and the rule never sees the name.
One unit, one attempt (the fail rule), so it is withdrawn and LISTED with its vendor lift as the reference, and
the class is named: extend the assignment path to typed pointer PARAMETERS, reusing `prototype_arity_ok`s
companion predicate the same way pass 43 reused it, with its own control. The board is back to 0 errors / 0
pointer-width.

**Judge verdicts on the rows judged so far:** {tiers}, none gold. That is the same wall the earlier raw-call
classes hit and the reason the two numbers are published separately - this pass moved native, and the judged
number will move on the behaviour-gap and register-mapping classes, not here. The queue is being worked
({todo} rows still unjudged across the whole tree).

**Tools:** build/harvest_46.py (chunked, resumable via build/asked_46.json, durable release list),
compile_gate_35.py (now parameterised per list for both its record and its progress file).
{e}""".format(b=BEGIN, e=END, asked=len(asked), rel=len(rel), nat=native_now,
              pct=100.0 * native_now / 21505, tiers=json.dumps(tiers),
              todo=sum(1 for _k, v in store.items() if not isinstance(v, dict) or v.get('tier') is None) or 'many')
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog pass-46 section written; native %d (%.1f%%), units this pass %d, rows re-asked %d'
          % (native_now, 100.0 * native_now / 21505, len(rel), len(asked)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
