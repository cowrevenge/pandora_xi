## Pass 132 — the miner's 128 KB ceiling, and why a class we typed said `Cow`

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED (21,976 objects over
20,929 units on disk). native typed C **20,751 / 21,505 (96.5%)**, from 20,747 — **+4, all four credited to
the rule** (0 free ships). Judged gold **4,852** (separate number; the store is untouched this pass — judging
stays deferred until native is 100%). Classes typed **454 / 510**, fields 668 pointer / 470 float / 4,310 int,
unknowns 1,184 listed, conflicts 0.

### 1. Step 1 (typing): `offset 0x.. not typed on <Class>` was a ceiling, not a missing read

`offset 0x.. not typed on X` is the **only** blocker for **63 of the 582 live panel rows**
(`build/onlytyping_132.py` grouping over `build/live_refusals_91.csv`), and the two biggest sub-classes are
`KO` (39 mentions) and `CTkMsgWinData` (24). The evidence was sitting in the lifts and the oracle names those
entries correctly:

```
10169b40  oracle class -> KO              lift contains rd8(self + 0x34139u), wr32(self + 0x34150u)
101271c0  oracle class -> CTkMsgWinData   lift contains wr8(self + 0x64020u)
types/fields.csv  KO rows: 18 offsets, max 0x1a11c      CTkMsgWinData: 13 offsets, max 0x78
```

`tools/mine_fields.py` had `if off is None or off < 0 or off > 0x20000: continue` **in both** discovery loops.
That is a sanity bound against a mis-attributed `self`, and it silently dropped every access the client makes
past 128 KB — which is worse than an unknown, because an unknown is at least listed: the field never existed in
`fields.csv`, `gen_classes` had no member to emit, and every unit touching it was refused.

**The rule.** A **FAR** offset — one the old guard refused — is believed only when it is corroborated:
`FAR_MIN_UNITS` (2) distinct units must touch it, and it must stay under `FAR_CEILING` (0x400000). Offsets the
old guard allowed are untouched, so the change can only **add** fields (and the pass-71 carry rule already
protects every existing kind/width decision). `kinds_seen` records `far` per field so the claim is checkable
individually instead of the rule being taken on trust. `PNX_FAR_CEILING` / `PNX_FAR_MIN_UNITS` let the control
ask the shipping miner both ways.

**Choice, and why (nobody to ask).** PS2 DWARF class sizes (`ps2_types.json` carries a `size` on all 2,758
classes) were the tempting second gate — "never type past the attested size". Rejected as a **gate**, because
those sizes are the console build's layout and a Windows client object is allowed to be bigger than its twin;
vetoing real client accesses on another platform's layout loses evidence to protect against nothing. The
corroboration rule is the gate.

**Measured.** `admitted 27 on 4 class(es), rejected 134` — KO +0x3413c..0x3415f (12), CTkMsgWinData
+0x64020..0x64044 (10), VCalibrate2 (3), YmResourceFile (2). Arms, all in `build/`:
`patch_farcap_132.py` (the rule, asserted hunks + py_compile), `diff_fields_132.py`, `control_farcap_132.py`,
`adopt_far_132.py`.
- **population** 27 fields / 4 classes; `rejected 134` printed, not hidden.
- **attributable** with corroboration unreachable the miner emits `admitted 0 ... rejected 161` and the file is
  baseline minus the 11 hand-typed `CowFrameNetClock` rows — `ADDED 0, CHANGED 0`, so the additions are the
  rule and nothing else. With `PNX_FAR_MIN_UNITS=1` it admits 161 on 8 classes, so the gate has teeth.
- **can-fail / release** the 63 rows ran through the station's own gate in two processes (`PNX_CANDIDATES`-style
  isolation, because nativeize caches the layout at import): **ships 4 ON, 0 OFF**, and each of the 4 was
  refused OFF for a `not typed` reason — `10074180`, `10128740`, `101293f0`, `1016a2d0`, all classify-clean and
  compiling at x64 **and** x86. Free ships 0.
- **no-drift** 77 installed units on the touched classes re-rendered: **62 unchanged, 15 moved — and the same
  15 move with the typing files at HEAD**, so the drift is pre-existing (later installs made their callees
  native, so raw call sites resolve), not this rule. None of the 15 is judged gold (`build/nodrift_132.py`,
  `build/drift_132.py`).

**Adopted, not regenerated.** `build/diff_fields_132.py` showed a plain miner regeneration LOSES the 11
`CowFrameNetClock` rows (typed by `build/type_netclock_120.py`, whose evidence is xi-on-anything
`host/frame.c:293` rather than a vendor lift). So `build/adopt_far_132.py` appends the miner's own `far` rows
verbatim and leaves the older rows to the tool that wrote them — every row in `fields.csv` stays producible by
the tool that authored it.

### 2. `CowFrameNetClock` — the vendor's project brand is not a class name

Asked directly during the pass, and the answer is in the rows themselves: `class_source=vendor:structs.h`. Pass
120 took the vendor's struct wholesale from `vendor/cow_ffxi_disassembly/layout/structs.h:722`, which declares
`typedef struct CowFrameNetClock {...} CowFrameNetClock;` with a `COW_ASSERT_OFFSET` on every field — and `Cow`
is that project's name for itself. Measured before changing anything:

- the game's own class table (`names/original_names/oracle.jsonl`) has **0** classes beginning `Cow` and **0**
  beginning `cow_` — the prefix is never evidence that a class exists;
- `names_lookup.csv` has 0 rows matching `netclock`, PS2 DWARF 0 classes like it — so the name had **no**
  external source and by the goal's rule had to be a code name;
- `notes/judged.json` has no verdict for any of the units involved — the rename moves no gold.

**Fixed on our side, three layers** (vendor stays read only):
1. `build/type_netclock_120.py --reclass` renames the 11 rows to **`FrameNetClock`** (the vendor's own word for
   the object, minus the brand) and keeps the vendor's spelling inside `class_source`
   (`vendor:structs.h:CowFrameNetClock`), so provenance survives. Member names stay: offset, width and kind all
   agree, which is the bar the rule sets for taking them.
2. `tools/gen_classes.py` now **refuses** a branded class (`brand_prefixed132`) — it is REJECTED into
   `types/UNKNOWN.csv` with the reason rather than silently renamed, so an unknown stays a listed unknown. It
   asks the game class table, so a branded name the game really does use is never vetoed; if the oracle cannot
   be read the guard stands down.
3. `tools/nativeize.py` resolves the vendor's branded spelling to the struct the generator emitted. This is
   where it hurt: the three net-clock units are hand-written typed-C models whose text says
   `COW_AS(CowFrameNetClock, ...)`, and after the rename the alias pointed at a struct that no longer existed —
   `clock->ms_accum` through an incomplete type. Three sites compared class names as **strings**:
   `layout_tag`, `_hand_type_of` (`if cls not in typed`), and `hand_cross_model`'s own
   `if [c for c in named if c not in typed]` (which bowed out before the crossing even looked). All three now
   ask one authority, `typed_class_name()`, which resolves a brand **only** when the unbranded name is a typed
   class and the branded one is not, and fails open when the layout is unreadable.

**Side effect worth having:** pass 125's C2011 workaround existed because our struct and the vendor's shared one
translation unit. Rename ours and there is nothing to collide with — `types/tag_map.json` is back to `{}` and
`gen_classes` reports `tags renamed : 0`, while the rename machinery stays for the next real collision. The
alias the installed units already used (`PnxFrameNetClock`) is unchanged, so only the `typedef struct ...` line
moved: `typedef struct FrameNetClock PnxFrameNetClock;`. All six net-clock units re-rendered through the
station and shipped (classify-clean, x64 + x86 ok).

Control `build/probe_brand_132.py` — **all arms pass**: predicate 6/6 plus the case that proves it consults the
table (`CowRealThing` in the table → not a brand), population 0 branded classes left, attributable with a
synthetic `CowSyntheticThing` (ON: rejected and listed in `UNKNOWN.csv`; OFF: emitted — the only difference is
the rule), gates `x86 asserts ok 0/0`, `x64 compiles ok 0/0`. Logged as NAME_FLAGS row 14, with the related
finding that 7 of the 10 `cow_*`-named units are `confidence=guess, source=cow/names.csv` — the same brand on
function names, left alone until a rename is worth re-judging.

**Instrument bugs of mine, recorded because they produced confident wrong answers.** (1) A patch-script MARKER
that was not a substring of what the hunk writes (`# --- PASS 132:` vs `# PASS 132:`) failed the apply and I
read it as the rule not working. (2) A `\\` line-continuation inside a raw-string hunk never matched, so the
hunk went to a span replacement anchored on unique lines with a size assert. (3) My first generalised
"no dead struct" gate called a render dead over the **word** `struct` in a comment — blank comments before
scanning code. (4) A probe set `_TAGS125 = None` and crashed inside shipped code that reads it unconditionally:
the probe was wrong, not the generator. (5) Two probes would have written into the real tree — `layout_index.json`
is written from `os.path.join(ROOT,'types',...)`, not from a constant, so the temp-dir swap had to move `ROOT`.

### 3. What the 59 unreleased rows still need (priced, not guessed)

`build/price_132b.py` splits them, and none of it is "write more states":

- **`class X not typed` — 28 rows over 21 classes** (CEnv, YyMcb, POL, `menu_*` family, Create, XiInfo, KzMOD…).
  `fields.csv` has **zero** rows for them, so no struct was ever emitted.
- **`self`-as-parameter units — 85 units, 25 new (class,offset) rows on 17 classes.** `mine_unit` opens with
  `binds = SELF_BIND.findall(body); if not binds: return None, 0`, so a lift that takes `self` as the thiscall
  **parameter** and never assigns it contributes nothing — which is what the run reports as
  `class_but_no_self_fields` (5,949). `10095680` is exactly that (`cow_fn_10095680(Guest *g, uint32_t self,
  uint32_t arg)` doing `rd32(self + 0x170u)`), and `CalcMove` has 4 rows and none of them is 0x170. This is the
  next rule.
- **rows whose offset IS in `fields.csv` but not in the struct** — e.g. `YmScheduler` +0x42 and +0x4e are
  recorded `int` w=4, yet `classes.h` has `field_0x40` (4 bytes) and `field_0x4c` covering them. That is a
  genuine overlap the flat struct cannot hold; `gen_classes`' pass-81 narrowing needs a second width
  observation to resolve it, and inventing one would be a guess.
- `KO` +0x34139 still needs a second citing unit — the corroboration gate is doing its job there, and the
  remaining KO rows stay refused rather than being typed on one access.
