## Pass 161 — a negative offset on typed `self` is the claim the pointer-parameter branch already makes (+5 native)

**The class, chosen by stand-alone population.** Before writing anything I stopped grouping the
census by substring and grouped it by the station's **complete clause set**
(`build/choose_161.py` → `build/choose_161.json`): a rule only ships the rows it is the *only*
blocker for, so 100 rows containing the words 'callee … not native yet' is not a 100-row class.
That re-price also re-measured the dependency lane (`build/gates_161.py`): 43 rows wait on
`0x1006adb0`, which has **no vendor lift** — out of reach while vendor is read only — and the rest
wait on callees that refuse for a second cause. The largest honest single mechanism left that was
mine to fix was `negative offset on self` (7 rows).

**The finding: the same function disagrees with itself.** `deref()` has two branches for an access
whose base is a typed object.

- The **pointer-parameter** branch (:5176) already emits the negative case, with its reasoning
  written into the file: *"The old code refused here. The arithmetic is valid C — the cast to
  `char *` already made the displacement BYTES, and subtracting below the base is what the guest
  did — so what a negative offset really claims is that the unit reads BELOW the object this
  parameter points at … the judge is the thing that decides; recording it is what this tree does
  with a claim it cannot prove."*
- The **typed-self** branch (:5153) still said `return None, 'negative offset on self'`.

So the rows were refused on a formatting difference between two branches of one function, not on
missing information:

```
10084f00   g->eax = rd32(self - 0x34u);
10188ca0   if (rd32(self - 0x1cu) == 1u)
10195160   eax = rd32(self - 4u) - 1u;
```

**The rule.** Give `self` the treatment the file already decided on: emit
`*(T *)((char *)(self) - N)` with `T` taken from `OPC` — **the width the access means, never
wider** — and append the hazard that names the claim (*N bytes BELOW the typed object; may be a
field of an enclosing structure or out of bounds; the judge decides*). The class layout cannot speak
for memory under offset 0, which is precisely why the branch refused, and the hazard is how this
tree carries a claim it cannot prove rather than dropping it.

**Kept refusing, so it stays fail-closed.** A leading `&` (`&self - K`) is the **subobject-address**
case: the value is the address itself, and the deref this rule emits would *read* it instead of
*naming* it. That case now refuses with its own sentence — `'negative offset on self (address
form)'` — so the census can see the two cases apart instead of merging them. The positive-offset
path is untouched, so no unit that reads a real typed field can drift.

**Seven arms, all pass** (build/control_negself161.py → build/control_negself161.json):

| arm | result |
| :-- | :-- |
| population | 7 live-census rows blamed on a negative offset on self |
| attributable | **gained 5** (`10084f00, 1017abd0, 10188ca0, 10195160, 101a0b50`), free 0, held 2 (`10188e00, 10189120`) — and the held pair names a **different** mechanism, the callee x87-state branch on `0x10311c6c`, so they are listed rather than pushed. OFF is this patch's own hunk reversed in memory and imported as a second module → the pre-pass station by construction |
| shape | `eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;` — the read is the width the access had, in place |
| predicate | ON emits the `(char *)(self) - N` form; OFF refuses with the sentence — the rule is what changed the verdict |
| can-fail | 40 census rows, 1 clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 5/5 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 5`, `listed 0`; three of them are typed-class units (`XiZone`, `FsConfig`,
`FsFepPalette`), so the negative-offset form is now exercised against real layouts. HAZARDS.csv
keeps 382,724 rows and writes 109 fresh.

**Measured this pass, do not re-derive.** `build/choose_161.py` (single-mechanism populations) and
`build/gates_161.py` (the dependency-lane map) replace the substring view: the 44-row
`g->esp used beyond a push or a slot` class is now the biggest single mechanism left, and
`build/espy161.py` puts a spy at each of the walk's seven give-up sites — the first real cut shows
17 rows dying on `g->esp = sp2` (the MSVC stack probe whose size is a runtime `eax`), i.e. it wants
a **symbolic** esp, not another pattern. That is a design item, not a matcher gap. The 15-row
`callee reads x87 state we do not model` family is the pass-101 `_fcw_call101` trigger not
recognising the `pnx_fcw` spelling of the same fact (3 rows ship alone); the 4-row `fcom` class is a
`docs/FLOAT_RULE.md` item whose table already exists as `xi_fsw`.

**Next.** (1) the `pnx_fcw` widening of pass 101's trigger (3 rows now, and it is the second blocker
on 12 more). (2) `fcom` (4 rows) against `xi_fsw`. (3) `writes machine edx` (5) / `machine ecx` (2)
— price the sub-causes before writing. (4) `101a1580` (`use of undeclared identifier dest`) and
`102d2840` (array-as-value) remain classify-clean and held by the compile gate — each is one row, so
each must be a gap in an existing rule. (5) the 25-row contract ask and the measured-dead lanes
(`0x1006adb0` with no vendor lift, the 22-row literal-target class, the 13-row `[sp0]` class) stay
closed.
