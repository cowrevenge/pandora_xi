# Pass 174 — a pointer member may host an anonymous union: the same four bytes, two honest names (+2 native)

Class attacked: the `not typed` census rows. Pass 168 typed two classes and stopped at a policy it named but did
not decide: `dere`/`deref()` chooses the emitted C from the **layout kind**, so pass 139's fold-into-anonymous-union
rule (which recovers a member that sits *inside* one already emitted) deliberately excluded pointers — *"a pointer,
which is a different claim"* — and dropped the inner member as `offset behind a previous member`.

## What the four rows actually are, measured before touching anything

`build/typeuse_174.py` asks, per offset, whether every occurrence of `base + off` is the **addressed operand of an
accessor** (a value use) or something else (an address use). The first draft of that instrument was wrong in a way
worth recording: it looked at a fixed 24-character window before the sum, and the window could contain the very
`rd32(` that makes the same occurrence a *value* use — so every offset looked both-use. The fix walks the
parentheses to find the **enclosing call and the argument position**, which is the question I actually meant to
ask. Both controls agree with the answers pass 168 trusted (`VCalibrate2 0x390fc` value-only, `KO 0x3946c`
address+value), and that is what makes the rest of the table usable:

| row | class | offsets | verdict |
| :-- | :-- | :-- | :-- |
| 0x10198d40 | menu_textcol3 | 0x39, 0x3a | **value-only, inside the 4-byte `void *` at 0x38** → the pointer-host exclusion is the only thing blocking it |
| 0x100748f0 | YmTask | 0x22 | value-only, inside a wider member → same |
| 0x1002d880 / 0x1002d8f0 | YmScheduler | 0x42, 0x4e | value-only, but **partially** overlaps two neighbours |
| 0x10178250 | KO | 0x3946c…0x3947c | genuinely both-use — the policy gap stays open |

So two of the four rows were never a both-use problem; they were blocked by a conservatism that the code itself
refutes. The guest reads `field_0x38` as a pointer and `+0x39`/`+0x3a` as bytes — three separate accesses — and a
union is precisely what C says when the same bytes carry two names.

## The rule (`tools/gen_classes.py`, two lines behind a switch)

`UNION_POINTER_HOSTS = (os.environ.get('PNX_UNION_POINTER_HOSTS') or '1') != '0'`, and a pointer member is now
registered as a fold host when it is on. The **arm** must still be a plain integer (`'*' not in ctype`), so a
pointer inside a pointer — the claim pass 139 was really guarding — is still refused. The pointer keeps its own
name and type in the union, so every installed unit that writes `->field_0x38` is untouched:

    union {
        void * field_0x38;
        struct { uint8_t pad_38_39[1]; uint8_t field_0x39; uint8_t tail_38_39[2]; };
        struct { uint8_t pad_38_3a[2]; uint8_t field_0x3a; uint8_t tail_38_3a[1]; };
    };

`gen_classes`: 0 classes rejected, and both gates green — `gate x86 (asserts) : ok 0 errors, 0 warnings` and
`gate x64 (compiles) : ok 0 errors, 0 warnings`. 45 rows moved from `dropped` to `recovered as an anonymous union
member` across the tree (not only these classes), and `layout_index.json` gained 50 lines — including
`menu_textcol3 0x39/0x3a` as `uint8_t`, which is what unblocked the row.

## Control: six arms, all OK (`build/control_unionhost174.py`)

OFF is the **station run against `git show HEAD:types/layout_index.json`** — the house way to build OFF for a
typing pass — and the predicate arm asks the **shipping generator** with `PNX_UNION_POINTER_HOSTS=0`, restoring
pass 139's `dropped` behaviour rather than deleting code to test it. population 2 gained, `still held` the two
YmScheduler rows (their partial overlap is outside this rule, by design); attributable — every gained row was
refused OFF by an untyped member of the class this fold types; predicate — `dropped` with the switch off,
`recovered as an anonymous union member` with it on, and YmScheduler correctly unchanged both ways; can-fail — 60
refused rows outside the family identical; **no-drift — 46 units byte-identical across the two indices** (the
concern the brief raises for a typing pass, since this renames nothing but can re-shape a struct); compile — both
rows ok at **x64 and x86**. One instrument bug, caught by the arms: passing the raw JSON as the layout raised
`KeyError(0)`, which I had recorded as a refusal — `load_layout()` returns `{normalised class: (real name,
fields)}`, so OFF must be built by the station's own loader.

## Booked

**2 units native** through the station's own gate (`tells=[] x64=ok x86=ok include-ok=True -> SHIP`):
`0x10198d40` (`menu_textcol3` row) and `0x100748f0` (`YmTask` row). Registry invariant held: **21,209 files ==
21,209 records, 0 orphans**. Nothing was withdrawn by the gate (`notes/PASS174_LISTED.csv` is empty); the two rows
this rule did not release are recorded here and in `types/UNKNOWN.csv`.

## Still open, named precisely

The **both-uses kind** question is unchanged: `KO 0x3946c/0x39470/0x39474/0x39478/0x3947c` are stored as addresses
(`wr32(sp0 - 0x60u, self + 0x3946cu)`) *and* read as values, which one kind cannot express — that row stays
listed and it is the case a `deref()`-per-site policy would have to answer. The **YmScheduler** rows need the
other half: a **partial-overlap split** policy (0x42 straddles 0x40 and 0x44), which is a generator decision
bigger than this one and is now the named next step in the typing lane, with the evidence in
`build/typeuse_174.py`.
