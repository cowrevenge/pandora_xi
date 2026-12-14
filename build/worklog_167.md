# Pass 167 - the hand-written-model crossing stops being the only place that has to be convinced

Class attacked: `hand-written model, a guest tell survived the crossing (...)`, 7 live-census rows held by
that clause ALONE (build/choose_167.py, build/handform_167.py, build/handwhy2_167.py).

## What the measurement said (and what it killed)

The standing plan was to admit `rd32(COW_IMG(0xX))` - the form whose authority I thought was at :6406. It was
the wrong form. Scanned per row, INSIDE the model region (the part before `/* COW_ADAPTER BEGIN`, which is
what `adopt_hand_model` :3798 actually hands to the crossing), the seven rows needed:

| need | rows |
|---|---|
| a Cow type the model DECLARES itself at file scope | the four XiZone IME wrappers |
| `COW_IMG(COW_ADDR_...)` as a call ARGUMENT (a return-address slot) | those four + 0x103165a8 |
| a 32-bit accessor over an integer the region declares (`rd32(frame_esp + 4u)`, `wr32(wrap, rd32(wrap) + 1u)`) | 0x100dc210 + those four |
| `rd32(COW_IMG(...))` as the base of an accessor | ZERO of them |

Two instruments were needed to see that. The first scanned the whole file and conflated the region with the
adapter (where the `g->esp` push/pop lives, which the ordinary passes own), so it reported a need none of the
rows had. And the census clause itself only prints surviving TELL NAMES, not shapes - `hand_cross_model` also
returns `(None, [], [], [])`, a silent bow-out, from three different places, so "a guest tell survived" was
being printed by the LATER test at :3846 and named none of them. For four of the seven it was the guard at
:3583, which had never even tried.

## Shipped

`build/patch_handcross167.py`, six hunks, all inside the crossing except arm H, so every form stays named and
every existing guard still gets the last word:

* **arm E** - a Cow-prefixed name the region declares itself as a file-scope typedef is not a guest class.
  Authority: `adopt_hand_model` :3875-3888 already recognises exactly these, renames them to `Pnx*` and
  advertises it as a hazard; the guard only ran first. The three recognition regexes moved into
  `hand_local_typedefs()` so the two sites cannot drift. Anything else untyped (a vendor `CowU32`/`CowAddr`,
  or a guest class we never typed) still declines.
* **arm F** - `COW_IMG` used as a VALUE becomes the address. Authority: transpile :7191-7194 already states
  it ("what is left is COW_IMG used as a VALUE ... so the value form is just the address"), with the same
  three admissible spellings and the same stop on an unknown one. Runs AFTER the accessor rounds and SKIPS
  any `COW_IMG` still sitting in an accessor's base, so a load can never be softened into a bare address;
  what is left is caught by the tell test.
* **arm G** - a 32-bit accessor over an identifier the region declares as a plain integer, at a CONSTANT
  displacement, becomes `xi_ld32(XI_PTR(unsigned char *, base) + (N))` / `xi_st32(...)`. Authority: `deref()`'s
  last resort :5375-5403 and the spelling 63,124 installed units already carry - the one boundary in
  `xi_native.h`, a pointer-width decision by construction, so it is claimed and the judge decides. A call in
  the address position, a multiply, a register or an untyped base still decline. Only the 32-bit widths were
  added to the scan, so no row that refuses today changes the sentence it refuses with.
* **arm H** - `fr_cw(...)` becomes `xi_fr(...)`. The pair is vendor `runtime/guest.h:213`
  (`((cw >> 8) & 3u) == 0 ? (double)(float)x : x`) and `src/native/include/xi_native.h:203`, whose own comment
  says "exactly as the runtime's fr_cw does". It sits in `adopt_hand_model`'s compile gate and fires ONLY
  where the compiler itself said that name is missing, and only when EVERY missing name is one of those
  pairs - so a model that needs a class we never typed still goes to the typing lane, and an installed unit
  (which compiles today) is never reached. The twin is asked of `xi_pure_helper_calls()`, which reads the
  header that DEFINES it, never of the table.
* **typing** - `tools/gen_constants.py` could not see a ONE-member `enum { NAME = 0x...u };` (its pattern
  needed the comma-separated shape), so `COW_NET_CLOCK_WRAP_MS` (vendor `layout/enums.h:35`, used at
  0x100dc250) was never published to `types/constants.h` and the model gate called it a name still to type.
  Fixed in the generator, regenerated, 172 -> 173 defines. Only one such line exists in that file, so the
  blast radius is that one constant.

## Booked

**Two units native this pass.**

* **0x102da2b2 `cow_reflection_matrix_from_plane`** (free class, `src/native/free/`,
  gate `tells=[] x64=ok x86=ok include-ok=True -> SHIP`, 5 fresh HAZARDS rows). It had no guest accessor at
  all; its only foreign name was the runtime's rounding helper, which we already transcribe - which is why arm
  H had to move OUT of the crossing: the crossing was declining for having nothing to do, and the row was one
  rename from native.
* **0x100630f0** (free class) came out of the refreshed census harvest - the panel re-asked every unit after
  the rule landed and named three ready; the `install_127` gate shipped this one and WITHDREW the other two
  (`101a1580`, `102d2840`) at x64/x86, where they stay as the named one-row compile holds they already were.
  A ready list is a candidate list, not a release list.

## What the rule bought that is not a unit

Six of the seven rows moved OFF the shared label and onto their own next blocker, which is what the census is
for. Four of them now CROSS (arms E/F/G, 5-7 claims each, no residual tell) and die further down:

* 0x101b40d0 / 0x101b4140 / 0x101b41f0 - `cow_call_ime_get_context_at`: the model is crossed, but it calls a
  vendor hand-written wrapper the native include path cannot see. That is the modelled-vendor-call lane.
* 0x100dc210 - `cow_call_net_clock_tick_at_top`, same lane (it got past the enum and the wrap-word accessors).
* 0x101b41a0 - still the crossing clause, and now honestly: it needs `ImeWindowOwner` typed (the model says
  `hwnd` at +0x18, `layout/structs.h:705` says the same and asserts it at -m32) AND the three `cow_call_ime_*`
  wrappers. Typing it alone would not release it, so it was not typed in this pass.
* 0x10306a9d (a jpeg histogram indexed by a runtime value), 0x103165a8 (needs `CowSehUnwindRequest` typed) -
  both keep refusing, both listed.

## Measured, not assumed (pass 168's queue)

The six rows refused on `which one is the entry could not be settled`: I tested the best candidate authority -
the definition whose own evidence comments cite the entry address - and it singles one out in exactly ONE of
the six (0x101b3f70). In the other five the entry's instruction sequence lives in the adapter, so the choice
really does need the `COW_CONTRACT` ask, not a rule. `build/entryselect_168.py` prints all of it.

## Control - and the three things it caught in my own work

`build/control_handcross167.py`, seven arms, OFF = this patch's own hunks reversed in memory (the pre-pass
station by construction). Final: population 15, attributable ok, shape ok (4 rows crossed where OFF declined,
every CHANGED line naming a form of this rule, no residual tell), predicate ok (each shipping helper says NO
on an un-published `COW_ADDR_*`, a variable as the COW_IMG argument, a call or a multiply in the address
position, a region with no typedef, a twin absent from the header), can-fail 70 rows outside the family with
identical clean-flag and refusal sentence, no-drift 50 units (including the hand-written-model installed ones)
identical, compile ok at x64 AND x86 with the include resolved.

Three bugs were mine, not the rule's, and two of them would have shipped as "evidence":

1. the shape arm diffed the region against the crossed text but tested the OLD line for the rule's forms - the
   old line by definition has none - so it reported a stray on every row;
2. the compile arm wrote only the `.c`, so the unit's own `#include "<name>_<entry>.h"` could not resolve and
   the gained row looked broken at both widths where `install_127`'s own gate says ok/ok;
3. arm H first shipped as a blanket rename, and **no-drift caught it reaching into 0x102d7ef1's own `#define`
   wrappers** (`#define cow_fmul_m(...) fr_cw(cow_102d7ef1_fcw_of(), cow_fmul_m(__VA_ARGS__))`) - an installed
   unit whose text would have changed, substituting our rounding for the model's own arrangement, with nothing
   in the classifier to notice because both spellings compile. Moving the arm behind the compiler's own
   "call to undeclared function" verdict removed the drift and still released the row.
