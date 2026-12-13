## Pass 125 - the judge-tree tag collision, and the harness that condemned rows for it

Two bugs, both ours, both invisible to our own gates. They are the reason judged gold had not moved all session
while 4,874 rows sat there.

### What was actually wrong

**1. A struct tag we defined twice in one translation unit (C2011).** The judge prover compiles `cow_<entry>.c`,
which `#include`s the vendor's `layout/cow.h` (and through it `layout/structs.h`, `guest.h`, `calls.h`), and then
`#include`s our unit's `.c`, whose header `#include`s the `types/classes.h` we generate. When pass 120 typed
`CowFrameNetClock` it became the **first** class whose tag the vendor also declares - so that one TU held two
definitions of `struct CowFrameNetClock`, MSVC raised `C2011: 'CowFrameNetClock': 'struct' type redefinition`,
and the prover booked the whole chunk as `error / link_error` or `nocompile / compile_blocked` **against the
rows**. Nothing in our own gates could see it: `check32` and the compile gate compile `classes.h` **alone**,
where the collision does not exist. Two scans got this wrong before one got it right - globbing
`vendor/**/layout/*.h` said 49 tags, globbing the whole vendor tree said 454 of 454 classes collide, and the
compiler's own log (one C2011, one tag) was the control that said both were answering the wrong question. The
honest instrument walked the six includes the chunk actually pulls in and their transitive closure: **54 tags in
the TU, exactly one collision - the tag the compiler had named.**

**2. The tree copied more than the prover compiled (LNK2019).** With the C2011 gone the same three rows moved
from failing at compile to failing at link: six unresolved externals (`CTkMouse_OnMouseMove`,
`FontGlyphCache_AddToCounter`, `FsConfig_getConfigEntry`, `KO_MapLocation_fn_100097f0`, two
`Shader_do__snprintf` shared-step helpers). Every one of them is an installed native unit **and its `.c` was
already in `build/judge_tree`**. `assemble()` copies three things (the entries' files, `callee_closure()`, and
an include-driven closure that follows `#include "x.h"` up to four rounds and copies that unit's `.c` too), while
`run()` compiled the entries plus **only** `callee_closure()`. A unit that reached the chunk through a header was
present and never built.

### What shipped

- `tools/gen_classes.py` reads the struct tags the vendor declares in the four header directories that share
  that TU (vendor read only, comments blanked first so a mention is not mistaken for a definition) and, for a
  class whose name is already one, emits `struct Pnx<Name>`. It publishes the class -> tag map in
  `types/tag_map.json`, written by the **same run** that writes `classes.h`, so the pair cannot drift, and prints
  what it renamed. The rule is a query, not a list: hard-coding `CowFrameNetClock` would have fixed today's
  C2011 and left tomorrow's invisible.
- `tools/nativeize.py` consults that map through `layout_tag()` at **all seven** places it spells
  `struct <class>` into a generated unit, so a unit always names the tag that exists. `_tag_note125()` records
  the rename hazard immediately before each `return`, against the finished `native` **and** `header` text, on both
  the ordinary and the hand-written-model path - the first version scanned only `native_body` and the tag reaches
  a unit through the header alias, so nothing was being recorded.
- `tools/judge_native.py` gained `link_closure(entries, copied)`: it starts from what `run()` already compiled
  and admits a copied unit only when its exported name is referenced by the compiled set and not defined by it,
  iterating to a bounded fixed point. Not "compile everything copied" - two objects defining the same shared-step
  helper is LNK2005, and the first version of this rule did exactly that: it turned three LNK2019s into three
  LNK2005s, because the entries' own `.c` must stay out (the shim already `#include`s it). Counting the entries'
  exported names as *already defined* is what fixed it.
- Three installed headers (`cow_net_clock_ms_since_frame_100dc040`, `..._seconds_100dc080`,
  `..._ms_accum_100dc090`) were re-rendered through the station, not hand-edited, so the installed tree stays
  producible from the generator; they classify clean, compile at both widths, and their hazard rows were replaced
  the way `nativeize.py`'s own writer does.

### Controls

Seven arms for the tag rule, **CONTROL PASS**: population; attributable (the three units do not even render with
`layout_tag` silenced - their model names the tag the regenerated `classes.h` no longer defines - so the rule is
what ships them, and `free ships = 0`); shape (no dead tag left in the text, the alias declared against the
emitted tag, hazard and text agree **in both directions**); predicate (renames the colliding class, says NO for an
ordinary class, for `''`, for `None`, and for a malformed map entry); can-fail; no-drift (25 installed gold plus
60 wider installed units render byte-identical); compile (x64 and x86). The layout gates still pass: `gate x86
(asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok`.

For the harness rule, the arm that matters is no-drift: **12 installed gold rows re-graded through the changed
`judge_native.py` came back 12/12 with identical tier, blocks, clean and verified**, and the closure added
nothing they did not need.

### What it bought

The three reproducer rows went `error / link_error` -> `fail` with real verdicts. Re-grading the store's
`error`+`nocompile` rows through the fixed harness is converting condemned rows into verdicts. After the first
120 rows: **6 came back gold** (`10124010`, `10200aa0` and four others, all previously `error / link_error`), 27
more are `fail`, 2 `hang`, and 85 still carry `error`/`nocompile` for causes that are not this bug. The store
moved **gold 4,874 -> 4,880, trusted 4,855 -> 4,861, error 207 -> 171** - the first judged-gold movement of the
session. ~280 rows of that queue are still draining.

### Decisions taken, and why

- **Rename our tag rather than guard it with the vendor's `COW_LAYOUT_STRUCTS_H`.** A guard is order-dependent:
  if our header is seen first, the vendor's whole `structs.h` (49 other declarations plus the `COW_LEA_*` macros)
  is skipped. It would also mean our units compile against a **different** struct in the judge tree than in our
  own build - our member names (`field_0x18`, `pad_14`) are not the vendor's (`sample[10]`, `drift`) - which is a
  divergence only the judge would ever see. Renaming keeps every unit naming **our** layout in both worlds, so
  the compile gate actually predicts the judge. Cost: 1 class, 3 headers.
- **Add to the compile set only what the call graph references.** Completeness there is not free; the LNK2005
  failure mode turns a good verdict into a bad one, and the entries' own `.c` is already compiled by the shim.
- **Re-render through the station.** `build/harvest_83.py` drops installed rows (right for a harvest, wrong
  here), and an earlier guard-less attempt deleted a `.h` and left the `.c` orphaned - restored from git, then
  re-rendered via `nativeize.transpile` directly with the same gate and a stem check, because other installed
  units `#include` these headers by name.

### Next

Keep draining the `error`/`nocompile` re-grade (the remaining ~340 rows), then back to the native loop: the
58-row `g->esp` class (needs the esp-as-a-value redesign), 33 literal-target indirect bridges, 25 guest-plumbing
runtime helpers, 22+6 tail register outputs, 16 bridge arity, 16 no-`cow_fn`-body, 13 writes to `[sp0]`.
