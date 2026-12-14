## Pass 133 — `self` as a parameter was invisible to the miner: +8 classes typed, +15 units

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,766 / 21,505 (96.6%)**, from 20,751 — **+15, all credited to the rule** (0 free ships). Judged gold
**4,852**, unchanged: nothing was judged this pass and no installed unit's text was replaced (see the no-drift
arm). Classes typed **462 / 514**, from 454 / 510 — **eight classes gained their first struct**, and the known
total grew by four because the newly-mined units name classes the oracle had never been asked about.

### The rule

`tools/mine_fields.py`'s `mine_unit` opened with

```
binds = SELF_BIND.findall(body)          #  \bself\s*=\s*([^;]+);
if not binds:
    return None, 0
```

so a lift whose body never **assigns** `self` contributed no fields at all - while the rise/Ghidra shape for a
method is `static uint32_t cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)`: the object arrives as a
parameter and is used as-is. That is what the run has been reporting as `class_but_no_self_fields`
(**5,949 units**), and it is why `CalcMove` had 4 rows in `types/fields.csv` while its own unit does
`rd32(self + 0x170u)`, and why `CEnv`, `CTkMoney`, `menu_conf1/2win`, `menu_level`, `menu_lootope`, `KmItem`,
`YkWnd*`, `XiFileStat`, `sqVtx`, `sqskSkeleton` had fields nobody ever recorded.

Narrow on purpose: it fires **only where the old test found nothing**, needs `self` declared as an integer
parameter anchored on `(` or `,` (a use site or a local cannot satisfy it), and counts as **one** binding so
`multi_self` keeps its meaning. `PNX_PARAM_SELF=0` restores the pre-pass behaviour for the control.

### Measured

- **population** `build/price_132b.py`: 85 class-attributed units skipped for this reason alone, 25 rows they
  would add (measured against a stale baseline; the shipping run below is the authority). The shipping miner
  with the rule ON mines **3,324** units instead of 3,117 and emits **5,969** rows instead of 5,916; with
  `PNX_PARAM_SELF=0` it reproduces 3,117 / 5,916 / 5,949 exactly.
- **attributable** `build/diff_fields_132.py` on the two miner runs: **ADDED 53, LOST 0, CHANGED 3**. The three
  changes are `unknown` -> `int` at `CTkMsgWinData +0x78`, `FsTextInput +0x8`, `XiString +0x14`, which is what
  the shipping tool itself does: the pass-71 carry rule protects a prior decision only when its kind is already
  pointer/float/int/subobject, and an `unknown` is a listing, not a decision. `build/adopt_rows_133.py` applies
  exactly those two kinds of change and never touches a decided row, so no installed unit can silently change
  its C.
- **gates** after `gen_classes`: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok`, and
  `classes typed : 462`, `classes rejected: 0`.
- **release** `build/control_pself_133.py` runs the station's own release gate over the 63 typing-blocked rows in
  two processes (nativeize caches the layout at import, so one process cannot show both arms): **ships 15 ON,
  0 OFF**, and **15/15 were refused OFF for a `not typed` reason** - the sentence is read from the OFF run, not
  assumed. Free ships 0. All 15 classify-clean and compiling at x64 **and** x86: CEnv x2, CalcMove x2, CTkMoney,
  CTkMsgWinData, FDtSubSlot, KmItem, YmGenerater, YkWndFriendMenuMess, YkWndNetStat, menu_conf1, menu_conf2win,
  menu_level, menu_lootope.
- **no-drift** `build/nodrift_133.py` re-renders every installed unit of the 41 classes the rule touched, ON vs
  OFF, and compares the moved sets: 92 ON, 102 OFF, **5 moved only ON**. That is the arm earning its keep.

### What the no-drift arm caught, and the choice it forced

The five (`1000d600`, `1000d620`, `10015690`, `1013f0f0`, `101be280`) do not move because the typing broke
them: now that their class is typed, the station **would rename them** (`app_get_bg_height_10015690` ->
`CEnv_fn_10015690_...`) and turn their raw function-pointer calls into real calls, because this pass made their
callees native. `build/regen_133.py` asked the station for each one; every render failed the gate (the text
includes the new stem's header, which does not exist while the file is installed under the old one) and the
tool **kept the installed file**.

That is the outcome we want: two of the five are judged gold, and this tree's own rule is that renaming a gold
unit makes its verdict stale. Regenerating them would have quietly invalidated two proven verdicts to gain a
name. They are recorded as a named backlog (`build/rename_pending_133.json`, with each entry's file hash and
store tier) for a supervised pass that regenerates, deletes the old pair, and **re-proves** the gold rather than
inheriting it. Nothing in the tree was left halfway: installed text still matches the verdicts the store holds.

### Instrument bugs of mine, recorded

(1) A patch-script MARKER again not a substring of what the hunk writes (the hunk gained `PARAM_SELF_ON` and the
marker did not), which reads as "the rule is broken" when only the assertion was. (2) `build/price_132b.py`
under-counted (25 rows) because it measured against a stale baseline and only the 85 units I predicted; the
shipping miner's own two-run diff (53 rows) is the number now quoted - price with the shipping tool, not a
hand-written model of it. (3) `nodrift_133.py`'s first cut called `json_load`, a helper I had not written, so
the store read would have crashed the arm; it reads `verdicts.json`'s `rows` wrapper like every other tool.

### Next

Continue the typing lane: 28 rows over 21 classes are still blocked by `class X not typed` with **zero**
`fields.csv` rows (YyMcb, POL, the rest of the `menu_*` family, Create, XiInfo, KzMOD, KzNode...), and some rows
name an offset that is in `fields.csv` but dropped from the struct as a genuine overlap (`YmScheduler +0x42`
inside `field_0x40`) which needs a second width observation, not a guess. Then the shim-hoisting work for
`rt_call_indirect(g, <expr>)` (20 rows) and `rt_cpuid` (27), 58 esp, 34 indirect-bridge targets, 31 arity, 16
`no cow_fn` body. Judge queue: ~9,300 installed rows never judged; certified gold graded one row per chunk.
