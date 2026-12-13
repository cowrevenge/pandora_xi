"""Land passes 107 and 108 in docs/WORKLOG.md and rewrite notes/last_pass.json for pass 108."""
import datetime
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
import record_pass_82 as RP                                     # noqa: E402

P107 = """
<!-- PANDORA-PASS-107:BEGIN -->

## Pass 107 - adopt a vendor unit whose model half is already native typed C (+3 native)

**Why this class.** 25 live rows were refused `no cow_fn_<e>(Guest*) body`. That sentence is about the shape of
a RISE lift, not about the unit: these files have **no `Guest*` in their model half at all**. They are
hand-written typed-C models (`uint32_t cow_incr_counter_if_active(cow_counted_obj_h obj, CowCounter* counter)`)
with the marshalling in the vendor's own `COW_ADAPTER` block - exactly the artifact goal step 2 asks us to
produce, sitting in the vendor tree waiting for a route.

**The gate that makes adoption honest.** The model must compile against **our** headers alone -
`types/classes.h` + `src/native/include/xi_native.h`, **no `cow.h`**. If it needs `cow.h`, the guest runtime is
being smuggled into a native unit through a header: `cow_counted_obj_h_get` is a `COW_HANDLE` inline that calls
`cow_ptr`, and the tempting `#include "cow_types.h"` shortcut would have shipped that. The classifier does not
flag a handle getter, so the only thing standing between adoption and a fake native unit is the include list.

**Everything else fails closed:** no adapter block, a `Guest*` in the model half, no definition the adapter
actually calls, a surviving guest tell, a name that would collide with an installed unit at link, or a compile
failure - each leaves the row refused **with the names it still owes**, which is how the step-1 typing queue
gets written by the rule itself rather than by a scan (`hand-written model, 1 name(s) still to type in
types/fields.csv: COW_NET_CLOCK_SAMPLES`).

**Two bugs the control caught before I shipped them.**
1. The entry is not guessed when a model factors helpers: it is the definition the **adapter calls**, and where
   the adapter calls more than one, the one whose result it hands to `rt_return`. My first version required
   exactly one definition in the file and silently dropped the multi-helper models - which was most of the class.
2. `stem`. The caller writes the unit as `<function>_<entry>.c/.h` (nativeize.py:6462) and I emitted
   `#include "cow_<entry>.h"`. It compiled in a scratch directory and died at the producer gate - the control's
   compile arm only passed once it trusted the rule's own reported header name instead of re-guessing.

**The classifier told me something I was about to route around.** Two rows came back `guest typedef` because
the file declares its OWN struct (`typedef struct CowNetClockReset {...}`) and the tell fires on any
`Cow[A-Z]` identifier. The easy fix - loosening the tell - would have let real guest types into `src/native`,
so instead the rule renames the file-local typedef (`-> PnxNetClockReset`) in the model, the adapter and the
parameter list together, and records a hazard saying so. The same reason moved those typedefs into the header:
the entry is DECLARED there and its parameter list names them.

**Control: 7 arms PASS** - population 7 of 28 adopted with 2 precise refusals, attributable 7/7 (rule sabotaged
returns them to the plain refusal), shape (no `Guest*`/accessor/`sp0`/`COW_IMG`/vendor include in the UNIT, the
model verbatim, the shim carrying the adapter), predicate (refuses an injected guest tell, a broken pair, a name
collision, and an undeclared type), can-fail 60 sampled shipping rows unmoved, no-drift 25 gold units identical,
compile 14 attempts at both widths.

**Released 3.** The remaining 21 rows are not this rule's failure: 19 are genuinely guest models that need the
normal path (they use `rd32`/`wr32`/`COW_IMG` in the model half), and 2 are waiting on typing (pass 108 took
four of them; `100083b0` needs `CowCountedObj`/`CowCounter`/the handle typed, and `102da2b2` is an x87 unit
wanting `fr_cw`).

<!-- PANDORA-PASS-107:END -->
"""

P108 = """
<!-- PANDORA-PASS-108:BEGIN -->

## Pass 108 - our own generated types/constants.h, and RT_INLINE is not model (+4 native)

**Why this class.** Pass 107's gate printed the exact names four rows owed: three needed a single named guest
constant (`COW_ADDR_FRAME_NET_CLOCK_OBJ`, `COW_NET_CLOCK_MS_PER_SECOND`, `COW_NET_CLOCK_SAMPLES`) and one needed
`RT_INLINE`. All of them have evidence already: the vendor's `layout/enums.h` names each number and quotes the
instruction that proves it (`COW_NET_CLOCK_SAMPLES is the f_100dbfe0 bound: cmp eax, 0xa / jb at 0x100dbfe4`),
and `layout/addresses.h` publishes the address with the function that books it.

**The artifact (goal step 1, same discipline as fields.csv -> classes.h).** `tools/gen_constants.py` reads only
the headers whose job is named constants (`layout/enums.h`, `layout/addresses.h`, `layout/cow_types.h`) and
emits `types/constants.h`: **171 names, each with `file:line` and the vendor's own evidence comment, and a
constant is transcribed only when its value is a plain literal in that file** - a macro that resolves to another
name is skipped and reported rather than rewritten into something I assume. Nothing is hand-typed, and the
header says do not hand edit.

**The macro that was never model.** `RT_INLINE` is `static __forceinline` in `runtime/guest.h` - the runtime's
storage hint, not a fact about the game. The unit that used it declares its own file-scope static and a helper
that reads it, so the native spelling is plain `static`. Keeping the macro would have made a native unit depend
on a header it must not need.

**A regression the patch script itself could have hidden.** Pass 107 put a `\\b` in a non-raw patch string, which
Python turned into a literal BACKSPACE: `py_compile` passed, the rule shipped, and it matched nothing - the same
failure this repo has been bitten by before. The patch scripts now refuse to write if any control character
below 0x20 (except tab/newline) is present in the text being written. That gate found nothing this pass, which
is the point.

**Control: 7 arms PASS** (unchanged arms, re-run after the include change), and the compile arm needed fixing
first: it was still guessing the old header name, so it failed rows the producer was shipping fine - a control
that fails for the wrong reason is worse than no control, because it teaches you to distrust the right answer.

**Released 4** (`100dbe50`, `100dc060`, `100dc150`, `102d7ef1`), all classifying clean and compiling at x64 and
x86. Seven hand-written models adopted across the two passes.

**Judge:** the queue is draining again - 11,659 judged of 20,663, store gold 4,874, trusted 4,855. Native and
judged stay separate numbers.

**Next, in order.** (1) type `CowCountedObj` / `CowCounter` / the `cow_counted_obj_h` handle into
`types/fields.csv` (+ regenerate `classes.h` and `check32.c`) and give the handle getter a native field read -
that is the remaining hand-model row and the first real step-1 struct of the lane; (2) the x87 hand model
(`102da2b2`, wants `fr_cw`); (3) the judge LNK2019 unresolved-externals blocker; (4) the 29-row dynamic-esp
class (esp-as-a-value); (5) the 77 rows gated on 20 callees with no vendor lift (listed, not guessed).

<!-- PANDORA-PASS-108:END -->
"""

FINDINGS = ("The largest remaining native gain was not a missing rewrite but a missing ROUTE: 25 rows were "
            "refused for the shape of a RISE lift while their model half was already the native C we want. The "
            "gate that makes adopting them honest is the include list - the model must compile against our own "
            "classes.h and xi_native.h alone - because the classifier does not notice a vendor inline that "
            "bottoms out in the guest runtime. Two of the three bugs the control caught were instruments lying "
            "rather than rules failing: a stem the arm re-guessed instead of reading from the rule, and a "
            "backspace that a non-raw patch string had baked into a word-boundary regex while py_compile "
            "smiled. The classifier's guest-typedef tell also nearly got loosened to fit one unit; keeping it "
            "strict and renaming the file-local typedef instead is the choice that protects every future unit.")

CHOICES = ("Adopt the model verbatim rather than re-derive it: the vendor text is already typed C, and a rewrite "
           "would only add a place to be wrong. Identify the entry by the adapter's own call (and, when the "
           "adapter calls several, by the one whose result reaches rt_return) instead of by a naming convention. "
           "Keep the vendor read only: transcribe its named constants into our own generated types/constants.h "
           "with file:line evidence and a literals-only rule, instead of including its headers. Fold RT_INLINE "
           "to static because it is the runtime's storage hint, not game behaviour. Where the class is not "
           "adoptable (19 rows that really do read guest memory in the model half), leave the ordinary refusal "
           "in place rather than widen the rule. Native and judged reported separately; rule and each release "
           "committed and pushed separately with the remote verified.")

NEXT = ("Type CowCountedObj / CowCounter / cow_counted_obj_h into types/fields.csv and regenerate classes.h and "
        "check32.c, with a native field read for the handle getter - the last hand-model row that is a typing "
        "gap rather than a real guest model. Then the x87 hand model 102da2b2 (fr_cw), the judge LNK2019 "
        "unresolved-externals blocker, the 29-row dynamic-esp class, and the 77 rows gated on 20 callees with no "
        "vendor lift.")


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    anchor = '<!-- PANDORA-PASS-106:END -->'
    if anchor not in text:
        raise SystemExit('anchor missing: %s' % anchor)
    for sec, mark in ((P107, 'PANDORA-PASS-107'), (P108, 'PANDORA-PASS-108')):
        if mark + ':BEGIN' in text:
            print('%s already landed' % mark)
            continue
        last = text.rfind(anchor)
        text = text[:last + len(anchor)] + '\n' + sec + text[last + len(anchor):]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('worklog landed: 107, 108')

    rec = {
        'class': ('pass 107 adopt a vendor unit whose model half is already native typed C (3) and pass 108 our '
                  'own generated types/constants.h plus RT_INLINE folded to static (4)'),
        'native_delta': 7,
        'gold_delta': 0,
        'x64_before': 0,
        'x64_after': 0,
        'rows_asked': 28 + 45 + 15,
        'units_released': 7,
        'withdrawn': 0,
        'measured': {
            'pass105': '7 arms PASS: 13/13 attributable; the advance is the sole frame value-use in 13/13 rows; '
                       '26 compile attempts at both widths, 0 failing',
            'pass106': 'measured only: 45 askable callees release 0; reverse tail-return opens 6 of 24; 29 of 58 '
                       'g->esp rows need a dynamic esp; 24 hand-written models found',
            'pass107': '7 arms PASS: 7 of 28 adopted, 7/7 attributable with the rule sabotaged, shape proves no '
                       'Guest*/accessor/sp0/COW_IMG/vendor include in the UNIT, predicate refuses a guest tell, '
                       'a broken pair, a name collision and an undeclared type, can-fail 60, no-drift 25 gold, '
                       'compile 14 attempts 0 failing',
            'pass108': '171 constants transcribed with file:line evidence and a literals-only rule; 4 rows '
                       'released; control re-run after the include change: 7 arms PASS',
            'judge': '11,659 judged of 20,663; store gold 4,874; trusted 4,855; LNK2019 unresolved externals is '
                     'the named blocker',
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
    print('notes/last_pass.json rewritten for pass 108')


if __name__ == '__main__':
    main()
