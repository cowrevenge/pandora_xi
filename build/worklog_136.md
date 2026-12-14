## Pass 136 — three candidate rules priced to zero, so the remaining list is honest

**Numbers.** x64 errors **0**, pointer-width warnings **0**, x86 errors **0**, DLL LINKED. native typed C
**20,794 / 21,505 (96.7%)** — no units released this pass. Judged gold **4,852**, unchanged. Classes typed
**462 / 514**.

A pass that ships nothing is only worth doing if it *kills* options with measurements instead of vibes, and this
one kills three that the notes had been carrying as plausible.

### 1. The callee lane is gated behind the hard classes, not behind an unrun generator

146 live rows are gated by `callee 0xX not native yet`. The tree's own history says this lane pays when nobody
has simply *asked* (pass 65 released 368 units that way), so `build/callees_136.py` took the 34 gating callees
that have a vendor lift and ran them through `build/install_127.py`'s gate.

**0 ship.** Not "0 because of a bug in the probe" - each one names a real blocker, and the list is the pass's
output: `CTkMenuMng` offsets (+0x82, +0xaa), a callee that declares 1 input where the call site supplies 12, an
indirect bridge with a literal target, machine-register callees (`n_in 4, n_outs 2`), guest plumbing (`cow_frame`,
tail call), `g->esp` beyond a push or a slot, `writes [sp0]`, `caller word sp0+0x4 used as both double and
uint32_t`, and one callee gated by another callee (`0x10316efb` waits on `0x10321ee0`). So the lane is downstream
of the hard classes: shipping it means fixing those, not re-asking. The 20 callees with **no vendor lift at all**
(led by `0x1006adb0`, gating 43 rows) need an external-call wrapper we declare - a subsystem, and the notes
already say not to reverse a library from scratch.

### 2. The remaining offset refusals are a union question, not a mining miss

`build/overlap_136.py` separates the `offset 0xX not typed on Class` rows into three causes, reading
`types/layout_index.json` (what the compiled layout really has) against `types/fields.csv` (what was decided):

- **12 rows**: the offset IS decided in `fields.csv` but the struct lacks it. Printed with what is in the way,
  and they are all the same story - the guest touches the same bytes at different widths:

```
   YmScheduler            0x37    int w=1   preceding member 0x36 width=4 widths_seen=2.4
   CTkMenuMng             0xaa    int w=1   preceding member 0xa8 width=4 widths_seen=4
   CTkMenuMng             0x82    int w=2   preceding member 0x80 width=4 widths_seen=2.4
   menu_textcol3          0x39    int w=1   preceding member 0x38 width=4 widths_seen=1.4
   YkWndItemCtrlAuction   0x89e   int w=2   preceding member 0x89c width=4 widths_seen=4
```

  Where `widths_seen` already contains a smaller width, the pass-81 narrowing rule frees the member and it is
  already emitted. Where it says `4` only (CTkMenuMng +0xaa under a dword at +0xa8, YkWndItemCtrlAuction +0x89e
  under +0x89c), narrowing to 1 or 2 bytes would be **inventing evidence** - the guest demonstrably read four
  bytes there. Those need two names over the same bytes, i.e. an anonymous union in the generated struct. That is
  a real rule with a real ceiling (12 rows), and it is the right next step in this lane, but it changes the
  layout of seven classes and has to be done as its own pass with the arms, not squeezed in here.
- **0 rows** blocked on an `unknown`/`conflict` listing.
- **8 rows** on offsets never recorded at all - which is the corroboration gate working, see next.

### 3. There is no external source to waive the far-offset corroboration with

Eight rows sit on far offsets only ONE unit touches (KO +0x34139/0x3946c family, VCalibrate2 +0x390fc/0x39498
family, CTkMsgWinData +0x64026/0x64050-0x64054, YmTask +0x40008, YmResourceFile +0x40008), so pass 132's rule
holds them. The tempting waiver was the PS2 DWARF: if a same-named class declares a size that covers the offset,
the access is corroborated by a second source rather than by a second unit.

`build/ps2cover_136.py` asked it, per offset: **21 of 27 have no PS2 twin at all**, and the 6 that do (CTkMsgWinData,
YmTask, YmResourceFile) are **outside** the twin's declared size - `CTkMsgWinData` is 0x1903c on PS2 while the
client writes at +0x64026. That is the same fact that made pass 132 refuse to use the PS2 size as a *veto*, seen
from the other side: the console layout neither forbids these offsets nor endorses them, so it cannot be the
reason to believe them. The gate stays at two citing units; these eight rows wait for a second unit, a union, or
a decision from the user about waiving corroboration per class.

### 4. `p = self;` is not the missing access shape

The obvious next miner rule was to follow a copy of the object (`uint32_t p = self; wr32(p + 4u, ...)`), since
`SELF_ACC` matches the literal `self` only and `nativeize.object_member_uses()` (pass 134) already knows how to
follow one hop. `build/copyself_price_136.py` measured it over the whole tree: **1 new (class, offset) row, on
one class (CIwFaceMenu +0x4c), and it unblocks 0 live rows.** The lifts rename the object, they do not alias it.
Priced and dropped, so nobody spends a pass on it again.

### State of the queue after this pass (from the refreshed census, `build/reasons_135.py`)

```
 58  g->esp used beyond a push or a slot      (needs the esp-as-a-value redesign)
 34  an indirect bridge with a LITERAL target survived
 25  guest plumbing left after rewrite        (rt_call_indirect 16 / rt_cpuid 18 mentions - shim hoisting)
 22  a tail call leaves register outputs the callee does not declare
 17  bridge target declares N input(s), the bridge hands N
 16  no cow_fn_<e>(Guest*) body
 13  writes [sp0], the return address
 12  the union question above
119  callee not native yet                    (measured this pass: gated behind the classes above)
```

Plus the named backlog: 5 installed units the station would rename (`build/rename_pending_133.json`, 2 judged
gold), and the 4 rows withdrawn at the compile gate with named defects (`notes/PASS135_LISTED.csv`), led by
`101a1580`, where the vendor declares `uint32_t dest` twice in two brace scopes and the render keeps one and
loses the other.
