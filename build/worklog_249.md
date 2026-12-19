# Pass 249 - the frame base as a value: rule written and gated, population measured, my own over-claim corrected

**Group taken:** continued the cell pass 248 opened - `raw x call args` / `raw x call count` /
`leaf x out-of-region write` (244 rows asked), the largest un-walled material in the store.

## What shipped: a gated rule, default OFF

`tools/nativeize.py` gains `PNX_SP0_AS_VALUE` (read at call time, **default '0'**) and a named channel in
`build_signature()`: when it is on, the unit takes one more input and the shim seeds it from the Guest it
already has - `const uint32_t pnx_sp0_src = g->esp;` - and the frame emission becomes

    unsigned char *const pnx_sp0 = (unsigned char *)(uintptr_t)pnx_sp0_src;   /* the guest stack, as side A's is */

instead of laying `unsigned char pnx_frame[n]; memset(...)`. Two deliberate choices, both recorded in the patch
docstring:

- **Not** widened into the register-input vocabulary: `esp` is excluded from `in_regs` at `:1492`, `:2033`,
  `:2882` on purpose, so widening that set would ripple through the alignment rules and the callee lane to buy
  one base pointer. A named channel is smaller and reversible.
- The decision is taken **before `build_signature()` is called** (the file has two call sites, `:7912` and
  `:9300`), because that call is what turns a registration into both the parameter and the shim load - the
  invariant passes 197/242 depend on. Getting this wrong is invisible: the unit compiles and the base is simply
  never used, which is what my first attempt did.

Fail closed: only when the unit actually uses a frame and **no installed unit calls it** (a caller would have to
supply the value - pass 199's guard, the one `PNX_ARGWORD` relaxes deliberately). `whole188` is green with the
patch in the tree: x64 ok 21,505 / fail 0, x86 ok 21,505 / fail 0, pointer-width 0 - and no unit's text changed,
because the guard correctly declined on the row I tried to re-render.

## The measurement that cut my own claim down

Pass 248's worklog said the host-buffer frame was 'one root cause for several cells'. `build/sp0pop249.py`
asked the 244 rows of those cells, per row: does it lay `pnx_frame`, and `installed_callers_197(entry)`:

    lays_frame=False callers=1     88 rows
    lays_frame=False callers=0     71 rows
    lays_frame=True  callers=1     24 rows      (10018140 is here - the guard declines it today)
    lays_frame=False callers=2     19 rows
    lays_frame=True  callers=0       8 rows      <- admissible for the rule as written
    lays_frame=True  callers=2       4 rows

So the honest statement is: the frame-base cause reaches **36 of 244** rows in these cells (8 admissible now,
24 more if the release carries their callers, as `PNX_ARGWORD` does), and the majority - 197 rows that lay no
frame at all - have a different cause and must be grouped again. The pointer-mismatch mechanism is real and was
measured on 10018140 (`0fbc33d0` vs `001af014` for the same callee at the same esp), but it was over-generalised
from one row to a class, and the number that would have told me was one cheap probe. That probe had its own
first version that read zero for everything, because it resolved unit files by `rec['name'] + "_<entry>.c"` and
pass 225's renames make that unreliable - it now resolves by the `_<entry>.c` suffix and carries a known answer
(10018140 must show `pnx_frame`) before it is allowed to print a count.

## Choice written down, not asked

Keep the rule in the tree at default OFF rather than reverting it: the population says the value is real but
small until the caller guard is relaxed, and relaxing it is a *release* decision (re-render the callers in the
same pass, reach a fixed point, keep frozen rows frozen) with its own arms and a gold-stays-gold gate on 36
rows - not something to bundle into a measurement pass. The next move is that release, with
`build/sp0pop249.json`'s 8 admissible rows as the first test set and the 24 blocked rows as the reason to carry
callers. If those two attempts add fewer than 20 gold, this group goes to `notes/WALL.md` per the wall rule.

## Standing numbers (recounted, drain never stopped)

Native 100.0 per cent; counted 32-bit judge **3,222 gold of 10,846 judged**, pass rate 29.7 per cent; x64 and
x86 errors 0; DLL LINKED; 7 wall groups. All of this turn's gold movement is the standing drain plus the
pass-247/248 rules; nothing here is claimed for pass 249.
