## Pass 137 — the hand-model path now says why it declines (one label became two named classes)

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass (a diagnosis rule). Judged gold **4,852**, unchanged.

### Why a label is a bug

Sixteen live rows carried `no cow_fn_<e>(Guest*) body`. That sentence is what `transpile` falls back to when
`adopt_hand_model` returns `None` - "this is not that class of unit at all" - and that function has **six** gates
that can produce it. `build/why_nocowfn_137.py` walked the same gates in the same order on the real text and the
sixteen split:

```
    7  a guest tell survived the crossing     (COW_IMG(0xX), bare rd32/wr32/rd16 on a local)
    6  the adapter names several definitions  (cow_102d7c47_fcw_of, cow_vector4_dot_product, ...)
    3  Guest* in the model half               (legitimately the ordinary path's shape)
```

Fourteen of the sixteen were therefore this pass's business, and the notes' standing instruction for exactly this
situation is "make it say why first": a bucket that reports one sentence for several causes gets spent guessing.
So the two gates that belong to the hand-model path now refuse with the cause in the sentence, naming the forms
that survived or the definitions the adapter mentions. The `Guest*` gate deliberately keeps returning `None` -
those three rows are the ordinary path's shape, and a refusal there would steal a row from the pass that can
model it.

Nothing was loosened: no gate's decision changed, so no unit shipped and none stopped shipping.
`PNX_HAND_DETAIL=0` restores the silent `None` for the control.

### Controls

- **population** the 16 live rows, re-asked through the station: 7 `a guest tell survived the crossing (...)`,
  6 `the adapter names N of the M definitions (...)`, 3 keep the old sentence. The forms and the definition names
  are printed per row, so the next pass can pick one class instead of a bucket.
- **attributable / can-fail** with `PNX_HAND_DETAIL=0`, **16/16** fall back to `no cow_fn_<e>(Guest*) body` - the
  arm is the exact pre-pass state, and the difference between the two runs is only the sentence.
- **no-drift** `build/nodrift_132.py` over the classes touched by passes 132-134 (66 unchanged, 16 moved), run
  twice, ON and OFF, and the two moved sets compared as sets: **0 lines differ**. A unit that renders differently
  does so identically with and without this rule, which is what a label-only change has to prove - and the
  16 moved are the pre-existing staleness (later installs made their callees native), not this pass.

### What the two classes now say about themselves

- **crossing residue (7)**: `100dc210`, `101b40d0`, `101b4140`, `101b41a0`, `101b41f0`, `10306a9d`, `103165a8`
  use `COW_IMG(0xX)` and plain guest reads/writes. `hand_cross_model` today knows `COW_AS(T, e)`,
  `rd32(COW_ADDR_X)` (only for an address constant **this tree publishes**), `wr32(COW_ADDR_X, v)` and the
  `offsetof` forms - all-or-nothing by design. So the next rule here is not "cross more shapes" in general; it is
  to cross `COW_IMG(0xX)` when the address is one we name in `types/constants.h`, which keeps the same
  evidence bar the `COW_ADDR_` branch already enforces.
- **ambiguous entry (6)**: `101b3f70`, `102d7c47`, `102d8019`, `102d8161`, `102da1d8`, `102e7f5a` are
  hand-written models that factor helpers (`..._fcw_of`, `cow_vector4_dot_product`, `cow_face_matrix_cross_component`)
  next to their entry, and the adapter calls more than one of them. The existing tie-break - the entry is the one
  whose result `rt_return(g, r)` consumes - does not settle these, and guessing which helper is the entry is
  exactly the kind of invention this tree lists instead of shipping. The candidate rule is to take the
  definition whose **name is the entry address** (`cow_<hex>`) when the file contains one, which the six files
  above appear to give (`cow_102d7c47_fcw_of` shows the convention); that has to be checked per row before it
  becomes a rule.

### Next

Take the `COW_IMG` crossing (7 rows) with the published-address bar, then the entry-name rule (6 rows) with a
per-row check, then the pass-136 union question (12 rows). The board number does not move until one of those
lands, and the census now tells me which one to land first.
