## Pass 139 - the generator stops throwing away a field it already decided (anonymous union arms)

**Board after this pass:** see README.md (written by `tools/status.py` from the files on disk).
**x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +7 units.**

### What was wrong

Twelve live units were refused with `offset 0xNN not typed on <class>`, and the reason was not the miner. The
miner had already *decided* those fields - kind and width, with evidence, in `types/fields.csv`. The generator
then dropped them, because a wider member had been emitted first at a lower offset and the layout cursor had
already walked past:

```
    uint32_t field_0x40;      <- emitted, cursor now at 0x44
    <dropped> field_0x42      <- "offset behind a previous member"
```

That is the generator giving up on evidence the miner banked. The guest genuinely reads those bytes at two
widths (`rd32` at 0x40 and `rd16` at 0x42 - the code, not a guess), and C can carry **both names for the same
bytes** with an anonymous union:

```
    union {
        uint32_t field_0x40;
        struct { uint8_t pad_40_42[2]; uint16_t field_0x42; };
    };
```

### The rule, and why each guard is there

`tools/gen_classes.py`, switch `PNX_UNION_MEMBERS` (default on), added at the one place the collision is
detected. Fail-closed on every axis:

- the **arm must be scalar** - a pointer arm is a different claim (it asserts those bytes are an address), and
  two claims that disagree is exactly the situation `types/fields.csv` already records as a conflict;
- `0 < width <= 8` - only widths the guest was observed using;
- the arm must fit **strictly inside one member already emitted**, otherwise it is not the same bytes and the
  union would be an overlap claim wearing a union's clothes;
- everything else keeps the old listed drop. 16 rows still refuse this way (`WorkKeyTimeRot` 0x1-0x3 behind a
  `void *` base is the clearest: absorbing a byte read into a pointer field is a kind claim the evidence does
  not make). Unknowns stay listed, never guessed.

`offsetof` is asserted for **every arm** in `types/check32.c`, so the union is checked at both widths instead
of trusted - and the x86 gate is where those asserts have teeth.

### Proof before writing

Compiler support was measured, not assumed. `clang -m32` and `-m64` both accept the shape, and MSVC `cl.exe`
accepts an anonymous union **inside `#pragma pack(1)`** (`build/cl_union_139g.py`: control .c, our real
`classes.h`, the triple, the same triple without `/std:c11`, and the packed union - all COMPILED). Two of my
earlier cl "failures" were my harness, not the compiler: the documented `cmd /c "call ... && cl"` quoting trap
that returns a code and no output, and a stale `cl.bat` I had left in the cwd shadowing cl on PATH. I removed
my own leftovers and invoked `cl.exe` by absolute path.

### The control (`build/control_union_139.py`, six arms)

| arm | result |
| :-- | :-- |
| population | 27 union blocks, 35 arms recovered, listed drops **51 -> 16**, 20 classes touched; total unknown rows unchanged at 1192, because a recovered arm is still recorded in `UNKNOWN.csv` as an audit trail |
| attributable | with the rule OFF the five generated artefacts are **byte-identical to HEAD**, and all 7 released rows ship **only** with the rule ON - **zero free ships**, so every byte credited here is a byte the rule moved |
| shape | 136 added lines: 89 union syntax, 27 relocated base arms (same text, removed elsewhere), 20 class banners carrying only the new `,union` provenance tag; nothing foreign |
| predicate | a layout **walk** of the shipped header, independent of the names the rule wrote - all 35 claimed arms verify, and the same test still refuses the remaining 16 |
| nodrift | **0 of 495** installed units of the touched classes re-render, so no verdict is invalidated |
| compile | `gate x86 (asserts) : ok 0 errors, 0 warnings` / `gate x64 (compiles) : ok` |

Three of those arms were wrong before they were right, and each wrong version would have lied in my favour:

1. **The A/B was not an A/B.** `PNX_UNION_MEMBERS` gates *generation*, so flipping it at transpile time left
   the ON header on disk and the station shipped all 7 rows "with the rule off". The control now **regenerates
   the artefacts both ways** before asking anything, and `attributable` proves the OFF generation reproduces
   HEAD byte-for-byte. This is the pass-49 lesson again: a control must be able to make the rule absent.
2. **The predicate trusted the rule's own handwriting.** It first read the base offset out of the `pad_<base>_<off>`
   name the rule writes - circular, and it only matched single-arm unions, so it quietly measured 27 of 35
   arms and printed a clean pass on the 8 it never parsed. It is now a layout walk that tracks the running
   byte offset from the members that came before and requires the union to start where that says. Its own
   mis-parses go to a separate list so the walk's limits are never charged to the rule.
3. **The no-drift arm was blind twice.** It first swapped only `classes.h` (the station reads
   `layout_index.json`), then wiped a class whose 31 installed units take no `self` at all - so the layout was
   never consulted and nothing could move. Both times it reported the zero I wanted. `build/drift_control2_139.py`
   fixes that by picking the sabotage target among classes whose units *do* name members: wiping
   `XiSkeletonActor`'s members moves **37 units**. An arm that cannot fire is not an arm.

### Released (7 units, all attributable)

`1015f3e0`, `101601d0`, `10160250` (CTkMenuMng) - `101d82c0`, `101d8450` (YkWndItemCtrlAuction) -
`101d9330` (YkWndAuctionMain) - `101e7ef0` (menu_cnqframe). All clean at x64 **and** x86 at the gate. The
other five of the twelve (`1002d880`, `1002d8f0`, `1003e6b0` on YmScheduler, `100748f0` on YmTask,
`10198d40` on menu_textcol3) stay refused: their blockers are pointer bases and partial overlaps, which this
rule deliberately does not absorb. They are listed, not guessed.

### Choice made without asking, and why

I kept `render_union`'s padding explicit (`uint8_t pad_<base>_<off>[n]` / `tail_[n]`) rather than relying on
the compiler to place the arm, because the x86 `_Static_assert` on `offsetof` is then a check of *my* arithmetic
against the compiler's - the two can disagree and the gate fails loudly. The alternative (no pad fields, let
the compiler pack) makes the assert trivially true and loses the check.

I also left the four remaining classes in the 12-row list refused rather than widening the rule to pointer
bases. That would have booked maybe 3 more units now and put a kind claim into `classes.h` that
`types/fields.csv` does not support - the honest number is the smaller one.
