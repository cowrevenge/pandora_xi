# Pass 184 - a call to a jmp thunk is a call to where the thunk jumps: +54 native

Class: the census's biggest family, `callee 0xX not native yet`, which is ~102 rows spread over a handful of
single addresses. Two of those addresses turned out **not to be functions at all**.

## What was actually there

The census blamed 43 rows on one callee and 7 on another. Neither has a vendor lift, so the dependency lane could
never release them - which is why this lane had previously "measured dead". Reading the bytes answers it:

| callee | bytes | meaning | gates | target native? |
| :-- | :-- | :-- | --: | :-- |
| `0x1006adb0` | `e9 0b 00 00 00` | `jmp 0x1006adc0` | 43 | **yes** |
| `0x100fc3b0` | `e9 bb ff ff ff` | `jmp 0x100fc370` | 7 | **yes** |
| `0x102bc88e` | `ff 25 9c 90 32 10` | `jmp [0x1032909c]` (import thunk) | 4 | not claimed |
| `0x10080dc0` | `81 ec 04 04 00 00` | real function, ledger size 1105 | 7 | refused for its own reasons |
| `0x1031f6a5` | `55 8b ec 51 51 dd 45 08` | real function, size 193 | 4 | refused for its own reasons |
| `0x102abee0` | `8b 44 24 04 83 ec 08 53` | real function, size 254 | 4 | refused for its own reasons |

A tail call to a jump is transitive: the guest runs nothing of the thunk's own, so answering the call at the
target is what the guest actually reaches. The vendor's ledger had been telling us this all along
(`thunk=true, status=thunk, size=5`); what was missing was the corroboration from the code itself.

**Where the bytes came from, and why it mattered.** The shipped `FFXiMain.dll` is protected: its `.text` has
`SizeOfRawData = 0`, so reading code at `0x1006adb0` from it returns `00 00 00 00 00` - and would have "proved"
that lifted functions are made of zeros. The file that has real code is the vendor's own
`generated/FFXiMain.unpacked.dll`, the one its ledger notes name as what it scanned, read through the channel
`tools/gen_fixups.py` already uses (`COW_VENDOR_WORKING`). Every probe that claims something about guest code has
to check which of the two images it is holding.

## The rule

In `tools/nativeize.py`, at the one place that decides a callee is unusable (`ent = registry.get('%08x' % tgt)`),
an unmet callee is given one more chance - and only if **both** sources agree, fail-closed at every step:

* the vendor ledger row says `thunk=true` **and** `status=thunk` **and** `size=5`;
* the bytes at that address in the unpacked image are `E9 rel32`;
* the computed target lands in `.text`, not a data section we would be inventing; and
* the target has a recorded signature in the registry (the caller owns that check).

Then the call is answered at the target with the site's own arguments, and a hazard records the redirect and both
pieces of evidence. `PNX_THUNK184=0` restores the previous behaviour word for word. The four non-thunks above keep
refusing, which is the point: this is a proven-shape test, not a name table.

## Control: seven arms, OFF = `git show HEAD:tools/nativeize.py`

| arm | result |
| :-- | :-- |
| population | 50/50 family rows gained; **0 worse** |
| attributable | OFF refuses naming `0x1006adb0`, ON renders clean |
| shape | emitted call names the **target's** C function, hazard present, thunk address gone, 0 new tells |
| predicate | 9 known-answer addresses: 2 thunks found, 7 refused; PASS on and off |
| can-fail | 120 outside rows: 0 regressions, every change in scope |
| no-drift | every mover still shippable (clean, hazard present, no new tells) |
| compile | 16/16 gate-clean at x64 **and** x86 |

Full price (`build/price_thunk184.py`, all 279 not-installed rows rendered both ways): **+54 classify-clean, 0
regressions**, and **86 distinct proven thunks** among the 10,055 call targets in the installed tree.

**Two of my own arms were wrong before they were right** - and both were the same mistake in different clothes.
can-fail demanded that rows *outside the family I sampled* be identical, which punished the rule for reaching a
51st row (`10057fb0`, which calls three further proven thunks). The honest invariant is *no regressions, and every
change explained by a proven thunk in that row's own vendor text*. no-drift demanded byte-identity from installed
units and found 202 "movers" - not damage, but units that had been shipped with **pass 34's raw-call compromise**
(`((uint32_t (*)(...))(uintptr_t)0x10257860u)(...)`) and are now emitted as real typed calls to the native target.
The right response to a better render is to re-ship it, not to veto the rule.

## Re-shipped: 202 installed units

`build/reship_184.py` gates **before** touching a file (render with the rule, classify clean, compile x64 AND
x86, include-ok) and only then replaces the unit, deleting any stale `_<entry>.c/.h` first so a renamed function
cannot orphan. Result: **202 re-shipped, 0 kept-old**. HAZARDS.csv rewritten with 16,132 fresh rows for them plus
3,477 for the new units.

## The board caught what my gate could not: 39 arity errors

After the release + re-ship, `tools/status.py` reported **x64 errors 39** where the pass had started at 0 - every
one of them `too few arguments to function call, expected 18, have 14`-shaped. The per-unit gate had said `ok` for
every one of those files, so the break was not in any unit alone.

**Cause, and it was mine:** the re-ship wrote 202 units **one at a time**, gating each against the callee headers
that existed *at that instant*. A unit compiled fine while its callee still had the old, shorter signature; when
that callee was re-rendered later in the same batch it declared more parameters, and the earlier unit's call was
left with too few arguments. The gate is per-unit and pre-write; the dependency is cross-unit and post-batch.

**Fix:** `build/fixloop184.py` - re-render the failing entries through the same gate (render with the rule,
classify clean, compile x64 AND x86, write only then) and recompile the whole tree, round after round, until a
round compiles with no failures. Re-rendering reads the callee signatures that are final in the registry, so the
arity comes out right. It converged **39 -> 4 -> 1 -> 0** in three rounds and stopped on a measured compile, not
on an assumption. Guards in the loop: it never claims success on a round that did not compile, and it stops
alarming if the same entry list repeats (re-rendering not converging) instead of burning 8-minute rounds forever.

**Standing lesson for the release ritual:** after any batch that changes callee signatures, a per-unit gate is not
enough - a full cross-unit compile must run **after** the batch and any failure re-rendered. The board is that
check, which is exactly why it runs before every commit; this pass is the first time it earned its keep against a
rule that was individually clean.

## Shipped

54 units released through the station's own gate, 0 withdrawn: the `1003db50`/`1003eb00`-family forwarders,
the `10040610`-`10040b90` block, `10057fb0`, `100e5190`, `101e3430` and others. Registry 21,280 == units on disk
21,280, no orphans. Census 279 -> 225 rows, and both thunk classes left the blocker leaderboard entirely, which is
the independent confirmation that the 50 rows moved for the reason the rule says.

## Choice recorded, not asked

The indirect import thunk at `0x102bc88e` (`jmp [0x1032909c]`) is deliberately **not** claimed: its target is a
word in `.rdata`, so proving it means reading a relocation/pointer and asserting what the loader puts there - a
different claim than "these five bytes jump there", and bundling it would have made the E9 case unprovable by
association. It stays listed with the reason above.

## Next

1. Census after this pass: `g->esp` 44 and the `callee not native yet` residue (the three real functions
   `0x10080dc0` 7 / `0x1031f6a5` 4 / `0x102abee0` 4 now become the interesting callees - fix one, release its rows).
2. `101a1580` comment-marker lane (`dest` declared only inside a comment).
3. The five adapter-inline hand models (pass 173's patch).
4. The 11 vendor-only helper rows (`cow_call_ime_get_context_at`, `cow_call_net_clock_tick_at_top`).
5. Uncorroborated far offsets into UNKNOWN.csv; the 5-unit rename backlog; the XI_GLOBAL-always-uint32_t gap.
6. WHEN native hits 100%: build -m32 and judge every unit, copying `build/judge/verdicts.json` to
   `notes/judged.json` each push.
