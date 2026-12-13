"""Append the passes 61-62 worklog section, written from measured files."""
import io
import json
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASSES-61-62:BEGIN -->'
END = '<!-- PANDORA-PASSES-61-62:END -->'


def rel(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASSES-61-62:BEGIN -->
## Passes 61-62: a tail call can fill the outputs this unit owes - and the control found a rewrite that
## deleted calls

Boards are quoted from tools/status.py full builds. Before these passes: **83.0% native (17,848 / 21,505)**,
22.5% judged gold (4,846), x64 errors 0. After pass 61 the board read **83.2% native (17,891 / 21,505)** and
**x64 errors 4 / x86 errors 4** - four units the whole-tree build rejected although every one of them had
passed the per-unit gate. Step 4 of the brief says new errors from this class get fixed before the next
pass, so both the fix and the audit it produced are part of this section, not a footnote.

### Pass 61 - a tail call fills the unit's register outputs through the callee's own out_ parameters

241 uninstalled rows / 1.49 MB refuse with `a tail call to 0xX leaves N register output(s) for this unit to
fill, but the callee returned for it`. The refusal (nativeize.py:3939) was right: a tail call becomes
`return callee(...)`, so the unit never writes its own `out_<reg>` parameters, and in the machine those
registers held whatever the callee had at its ret. But the callee's header is the callee **saying** which
registers it leaves - it declares `out_<reg>` parameters for exactly that - and this unit's outputs are
`uint32_t *out_<reg>` **parameters** that the shim seeds from the Guest and reads back
(nativeize.py:4066-4069). So the value is nameable without inventing one: pass the callee our pointer for
that register and both sides share a single word.

The rule is strict where strictness is the whole point. It fires only for `cow_tailcall`; only when the
callee's declared parameter list contains `out_<reg>` for **every** register the unit owes (one missing
register means an unknowable value, so the row keeps refusing - and the sentence now **names** the registers
it could not cover, so the census groups on the cause instead of on the count); and everything that branch
already refused on, including the callee's return type versus ours, still refuses. Seven hunks in
build/patch_tailouts_61.py. Harvest: **43 units from 306 asked rows, 0 gate failures**.

build/control_tailouts_61.py is 7/7 PASS (population 310 rows; attributable 6 of 40 with the hunks REVERSED
in memory; shape 6 served with 0 defects; predicate 5/5 on `NZ.fill_reg_tail` itself, including that a
register the unit does not owe still goes to the scratch slot; can-fail 40 lifts with no `cow_tailcall`
identical; no-drift 40 gold identical; compile 6 clean at both widths). Two of its failures were mine and
both are worth recording because the second one was not an instrument bug at all: the reversal check matched
`PASS 61` **inside an unrelated `PASS 61b` comment**, and the shape arm insisted on seeing a bare `out_edx`
as a call argument, so it called a boundary-wrapped `(uint32_t *)(uintptr_t)(out_edx)` a missing forward.
Chasing that is what produced the finding below.

### Pass 61b - a void unit's `return f(x);` was rewritten into `return;`, deleting the call

0x1018c120 lifts as

    g->edx = t2;
    return cow_tailcall(g, COW_IMG(0x1018bc40u), t1, self, t2);

the tail rule correctly produced `return Time_Normalize(XI_CAST(unsigned char *, t2), ...,
(uint32_t *)(uintptr_t)(out_edx));` - and the shipped body ended with `*out_edx = t2; return;`. **The call
was gone.** build/trace_tailouts_61.py (the exec'd-copy technique from pass 57) shows the call existing
after the call rounds, so it was destroyed later, by nativeize.py:5166:

    if rtype == 'void':
        native_body = re.sub(r'\\breturn\\s+[^;]+;', 'return;', native_body)

whose job is "a void function must not return a value". It replaced the **whole statement**, so in every
void unit whose returned expression was a call, the side effects of an entire function disappeared - the
unit still compiled, still classified native, and only the judge could ever notice. That is exactly the
class of bug the x64 gate is blind to. The fix keeps the effect: if the returned expression contains a call,
hoist it in front of a bare return (`f(x); return;`, which is what the guest's jmp-and-returned-for-me did);
if it does not, the old behaviour is preserved exactly. **Radius, measured before trusting it**
(build/radius_61b.py regenerates installed units live versus with the hunk reversed): **0 texts moved and 0
gold moved over 300 units that ship both ways.**

### Pass 62 - repairing the units already in the tree

The generator being fixed is not the same as the tree being right, so build/audit_voidreturn_61b.py swept
all **18,058 installed units** for the defect statically: void contract, the lift returns a call to a callee
the generator has made native, the body has a bare `return;`, and the body never names that callee.
**114 suspects.** build/reinstall_voidreturn_62.py regenerated them with the fixed generator and kept a
regeneration only when it was strictly better - compiles at x64 **and** x86, classifier-clean, **and** the
body now names the callee it used to skip; otherwise the unit's own .c/.h and its registry row are restored
from the snapshot taken before the run.

**47 kept, 67 restored, and 0 judged-gold rows touched** - gold entries are skipped and only reported, and
the loop that drops stale verdict rows asserts `tier != 'gold'` before deleting anything (one stale row was
dropped, which is what the judge will re-prove). The 67 restored are listed in notes/PASS62_LISTED.csv with
their vendor lifts as the reference, and build/why62.py groups their gate sentences so the next pass can see
whether one fix covers them.

### The four x64 errors, and why a per-unit gate is not a whole-tree gate

Those four units failed with one sentence: `too few arguments to function call, expected 19, have 17`. They
were not defective when written: **the callee grew parameters afterwards** - the pass 57 machine-input hook
and the pass 61 out_ forwarding both add declared inputs to a callee - so an installed caller that matched
its callee's header then no longer matches it now. That is the stale-caller condition pass 55 was built for,
and the answer is to regenerate the caller rather than edit a call by hand.
build/fix_x64_errors_62.py did exactly that: **3 of the 4 fixed by regeneration**, and 1 (0x100d4bc0, a
1,551-line unit) withdrawn and listed with its vendor lift as its reference after a regeneration still did
not compile, with its verdict row dropped under the same gold assertion. None of the four had a verdict, so
no gold was at risk - checked before touching, not after.

The lesson is written into the process, not just this file: **a whole-tree build is a different instrument
from a per-unit gate**, because it is the only one that sees a caller and a callee that were compiled in
different eras. Any pass that changes what a callee DECLARES (57, 61, and anything like them) owes a
caller-regeneration sweep afterwards - pass 55's `reinstall_callers` is the tool for it, and
build/find_compile_failures_62.py is the cheap way to find the victims by name instead of by count.

Judge position: the store has not been re-run since the pass 62 regenerations; judged gold stands at 4,846
on the board and 4,874 in the store, and the ~100 units passes 60-62 added are in the queue, counted native
and compiled and not yet judged. The two numbers stay apart.
<!-- PANDORA-PASSES-61-62:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    inner = BLOCK.split(BEGIN, 1)[1].split(END, 1)[0]
    if BEGIN in text and END in text:
        pre, rest = text.split(BEGIN, 1)
        _old, post = rest.split(END, 1)
        new = pre + BEGIN + inner + END + post
        print('replaced existing section')
    else:
        new = text.rstrip('\n') + '\n\n' + BLOCK.strip('\n') + '\n'
        print('appended new section')
    assert new.count(BEGIN) == 1 and new.count(END) == 1
    open(PATH, 'w', encoding='utf-8', newline='').write(new)
    print('docs/WORKLOG.md: %d chars added; released_61=%d released_62=%d'
          % (len(new) - len(text), rel(r'build\released_61.json'), rel(r'build\released_62.json')))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
