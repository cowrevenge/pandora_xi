## Pass 144 - three candidate rules priced to zero, and a census sentence that was lying

**Board after this pass:** see README.md (rebuilt after the revert, so "x64 errors 0" is proved against the tree
as it now stands). **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

After pass 143's +60, the census said the next classes were the tail-call object problem and the
`reads/writes machine registers` family. I went at them in order and **three** plausible rules died, each with
the measurement that killed it. A pass that ships nothing is only worth doing if it stops the next pass from
re-doing it, so the numbers are in here rather than in my head.

### 1. The site-ecx object rule: written, proven at unit level, then reverted because it is inert

Nine rows were refused with

```
the callee takes an object (self) and the caller names none
```

and the file already contradicts itself: the **bridge** path treats the site's ecx as the thiscall object
(`pool = pool[1:]  # ecx was the object`, nativeize.py:6606) while the **direct** path (`fill_reg_tail`, :2047)
requires the caller to own a `self`/`this`. That is a vocabulary/authority mismatch of exactly the shape pass
141 fixed, so I wrote it: fire only when the caller has no object of its own **and** the call site named an
ecx in `regvals` (the same source the register parameters read), carry a note on the unit naming the inference,
and `PNX_SELF_FROM_ECX=0` to restore the refusal.

It survived its arms:

- predicate: with `regvals={'edx','eax'}` the shipping `fill_reg_tail(['self'], ...)` returns `None`; add
  `ecx='g->ecx'` and it returns `['g->ecx']`. Fail-closed, verified against the shipping function.
- nodrift: 0 of 70 sampled installed units move.

**And I did not stop at that**, because the nodrift arm also has to show it can see a change. Re-rendering the
candidate rows themselves under both switch states gave **0 of 3 differ** — the rule changes *nothing* in the
pipeline. Remove the object test by hand and those rows refuse one stage **earlier**, on
`bridge target 0xX reads/writes machine registers`. The census sentences were stale: nine rows had been
attributed to a blocker that no longer gates them.

So I reverted it (`build/patch_selfecx_144.py --revert`, verified: zero `SELF_FROM_ECX` mentions left and
`git diff` clean on `tools/nativeize.py`). An inert rule is not a conservative keep — it is unexercised code in
the file that decides verdicts, and the next reader will believe it does something.

### 2. The unnameable `arg_0xN` positions (28 rows): a model limit, not a reading gap

The biggest sub-reason of the machine-registers class is 28 rows refusing with, e.g.

```
callee parameter arg_0x0 has no pushed word behind it ([esp+0x0] needs element an unaligned offset
of the 0 word(s) this site pushed)
```

Two causes wear that sentence, and only one is mine: the vendor site really pushes the words and my parser
misses them (**reading gap**), or the site has no pushes (**model limit**).

- I first asked the file's own *dead-on-arrival* authority (`callee_param_written_first` /
  `callee_param_proved_unused`, whose comment says supplying a constant is then "a statement about the callee's
  text rather than a guess about the game"). It proves **0 of 28** — the callee genuinely reads those slots.
- Then I walked the vendor text backwards from the call over its basic block: **all 28 have no pushes at the
  site**. That agrees with the station's own words ("the 0 word(s) this site pushed"), so it is not my walker
  failing.

With vendor read-only, releasing these needs a contract about what the callee may read below a call's return
address — the same family as the indirect-call contract already asked for. Not a rule in this file.

### 3. The unmapped parameter names (21 rows): the caller really does owe the value

`callee parameter <name> is neither a register slot we model nor a call argument` for names this generator chose
itself — `arg4`, `eax0`, `old_esi`, `eax_in`, `edx_after_call`, `r`, `target_byte`. Tempting, because pass 18
and pass 57B already mapped the bare `eax` and `callee_eax`/`entry_esi` spellings.

But pass 124 already offers a typed zero for an unmapped name when the callee's unit shows it is dead on
arrival, and it did not fire. So I asked the callee text which it is: **20 of 21 read the parameter as their
first mention** (and `written_first`/`proved_unused` both False), meaning the value genuinely comes from the
caller — which the site never produced. **Refusing is the honest answer.** The one remaining row's callee is
not installed at all.

### 4. No free ships either

After refreshing the census (424 live rows, was 427), the panel's "ship now" list is exactly the five known
compile-gate rows — `10074380`, `100cff40`, `100ef4c0`, `101a1580`, `102d2840` — which is the standing fact that
the panel is **classify-only** restated: the release gate withdraws all five again. So nothing was booked this
pass that the gate would not have to take back.

### Instruments left behind (all read-only, in `build/`)

`selfecx_144.py`, `control_selfecx_144.py`, `patch_selfecx_144.py` (kept so the rule can be re-tried once the
machine-registers class moves), `machreg_144.py` (groups the class by callee and by its own sub-reason),
`argpos_144.py` (the dead-on-arrival question), `pushcheck_144.py` (pushes at the site),
`paramnames_144.py` (first-mention is a read or an assignment).

`build/paramnames_144.py` re-tripped the **same** bug that the shipping code carries scar tissue for at
nativeize.py:2160: building a regex with `%`-formatting when the character class contains a literal `%` raises
`not enough arguments for format string`. Third tool, same trap. It is now in memory as a rule, not an
incident.

### Do not re-price

The site-ecx object rule (inert until the machine-registers class moves), the `arg_0xN` no-pushed-word class
(28 rows, 0 dead-on-arrival, 0 pushes at any site), and the unmapped-parameter-name class (20 of 21 read it
first). Each is now a measured no, with the instrument that measured it committed.
