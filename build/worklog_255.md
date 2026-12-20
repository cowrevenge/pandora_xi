# Pass 255 - the reference stub was never firing for 3,563 rows, and the fingerprint that should have caught it could not see the stub

Group taken: Phase 1's own promise - *judge every unit on its own body, with every call answered by a reference
stub*. Pass 219 made reference stubs the default, and the board has implied that every row is judged that way
ever since. Two rows from the composition check would not explain themselves; pulling that thread found a silent
gap covering a sixth of the tree, and then found that the guard which exists to make such a gap visible was
itself blind to it.

## 1. The mechanism, read off the shipping functions

`build/nofire255.py` asks the functions the judge itself uses, on the files the judge compiles:

```
100b3540  caller_callees(UNIT) -> ['1008e4b0']      shim anchor cow_fn_100b3540   present=False
          shim anchor cow_lift_100b3540  present=True  brace-matchable=True
10132180  caller_callees(UNIT) -> ['100fd350']      shim anchor cow_fn_10132180   present=False
          shim anchor cow_lift_10132180  present=True  brace-matchable=True
```

The resolver DOES find the callee in the unit and the stub text IS built. What fails is the next step:
`tools/judge_native.py` pastes it through `_paste_stubs`, which first needs a line matching
`^[A-Za-z_][\w\s\*]*\bcow_fn_<entry>\s*(` to bind `pnx_ref_guest`; with no anchor it returns `None` and the
caller sets `covered = set()`, so the row links the REAL callee body and no stub ever fires. The accepted
spellings come from `_paste_alt`, which returns `cow_fn_` alone unless `STUB_SEAM222` is on - and these rows are
**not** seam rows (no `tail_seam` in their registry record).

`build/liftanchor255.py` over all 21,337 shims on disk:

| shim spelling | rows |
|---|---|
| `cow_fn_<entry>` only | 12,647 |
| **`cow_lift_<entry>` only** | **8,356** |
| neither | 334 |

of the lift-only rows, **3,563 make a by-name call** to an installed callee, i.e. a reference stub was wanted and
never fired. Tiers today: 1,698 fail, 1,598 never judged, 127 error, 98 nocompile, 23 noisy, 8 hang, 1 weak,
**10 gold**.

## 2. Two rules, in the order that keeps the numbers honest

**First the guard, then the change.** Shipping the anchor alone would have silently re-measured 3,563 rows while
their stored verdicts kept matching their fingerprints - the exact failure the fingerprint exists to catch.

### 2a. `PNX_PASTE_ANCHOR255` - accept the spelling the station wrote

The two decisions had been fused into one switch, and only one of them is a model claim:
`PNX_STUB_SEAM222` (treat a seam's tail target as a callee) is a **model** decision - pass 222 kept it off
because firing the seam stub took three gold rows down, and that lane is still open. Which **spelling the file
uses** is a **fact about an artefact on disk**, so it is now read from the file:

```python
def _paste_alt(entry):
    if paste_anchor_on() or STUB_SEAM222:
        return 'cow_(?:fn|lift)_%s' % entry
    return 'cow_fn_%s' % entry
```

`=0` restores pass-222 behaviour word for word. Nothing else moved: a seam callee still comes from the registry
only when `STUB_SEAM222` is on, and a callee the shipping builder refuses still keeps its real body.
`build/patch_pasteanchor255.py` asserts 7 known answers inside the apply gate against generated shim text (a
`cow_fn_` shim still anchors; a `cow_lift_` shim anchors now; with the switch off the lift spelling is blind
again exactly as pass 222 left it; a shim with neither still returns `None` so the arm can say NO; a sibling
entry cannot anchor on this row; the pasted block lands BEFORE the entry definition and carries the stub).

### 2b. `PNX_FP_STUBARM255` - the fingerprint must hash what the prover is handed

`verdict_fingerprint_220` decides whether a stored verdict still describes what was measured. It hashed the
unit, its header, the **on-disk** shim, and ONE byte for the `REF_STUBS` switch. But `assemble()` pastes the
stubs into an **in-memory** copy of the shim and writes that into the tree. So the compiled bytes were never
hashed.

Proof, not inference - `build/fpmove255.py` flipped the anchor on the four exposed gold rows:

```
100b3540   fp OFF a92dc75df9531d52   fp ON a92dc75df9531d52   SAME
           paste OFF covered=['1008e4b0'] len=None
           paste ON  covered=['1008e4b0'] len=3155 changed=True
           *** THE HASH DOES NOT SEE THE STUB
```

0 of 4 rows moved their hash while all four compiled ~2.7 KB more. And `build/fpsize255.py`, sampling 1,200
rows, found **553 (46%) already compile a shim carrying stub text the hash never saw** - so this was not a
hypothetical introduced by this pass; a large share of the tree has been in that state since pass 219.

The fix adds the stub arm to the hash **only when the paste actually lands and changes the shim** - that
surgical condition is what keeps it from being a mass re-ask of unchanged rows:

```python
if _src255:
    _shim255 = read(shim); _pasted255 = _paste_stubs(_shim255, entry, _src255)
    if _pasted255 is not None and _pasted255 != _shim255:
        h.update(b'stubarm\0'); h.update(_pasted255.encode(...)); h.update(covered)
```

Known answers asserted inside the apply gate, **compared against `git show HEAD:tools/judge_native.py` loaded as
a second module** (pass 231's recipe - OFF is HEAD by construction, and it is the code that produced the verdicts
in the store, so 'unchanged' cannot mean 'unchanged against itself'):

```
[ok] a row that compiles a stub CHANGES its hash (4/4)
[ok] a row with NO stub keeps the SAME hash (40/40) - the arm that can say NO
[ok] the hash is always a 16-hex string, even for a row whose files are missing
[ok] REF_STUBS off keeps the pre-255 bytes (no stubarm section)
ALL KNOWN ANSWERS PASS
```

## 3. Control for the anchor: seven arms, gated IN PROCESS

The judge is called directly with the anchor flipped, one row per `judge_x86` call, each on its own
`PNX_X86_TAG` scratch and a private store deleted first, so the standing drain is never stopped and the counted
store is never written.

```
1 population        PASS rows wanting a stub that never fired: 3563 (matches build/liftanchor255.py)
2 attributable      PASS  OFF stubs nothing, ON stubs the callee; known answers rendered themselves
3 shape             PASS  0 violations (stub block precedes the entry definition and binds pnx_ref_guest)
4 predicate-says-NO PASS  4 refused cases found in 32 scanned rows; none stubbed anyway
5 can-fail          PASS  400/400 rows the rule cannot reach produce the identical station decision
7 compile           judge-build only, proven by the tree: the diff touches tools/ alone, 0 unit files, 0
                      headers, 0 types, 0 registry rows - the stub text never enters src/native
7b links            PASS  0 rows became link_error when the stub fired
```

Three of my own arms were wrong before they were right, and each was the arm lying, not the rule:

* **arm 5 first failed with 131 'movers'** because I tested `_paste_stubs` in isolation, while the station only
  pastes when `stub_src` is non-empty (`if stub_src:`). The arm was measuring a call the code never makes; it now
  reproduces the station's own path (`_ref_stub_block`, then the paste) and reads 400/400 identical.
* **arm 4 would have passed with nothing to test.** Its first version only looked inside the 4-row sample, found
  no refused callee, and printed a clean PASS. It now searches the population for refused cases and fails with
  `INCONCLUSIVE: no case to test, not a pass` if it finds none.
* **arm 6's judge-based gold check could not be trusted from my own probe**, because my probe set
  `os.environ['PNX_REF_STUBS']` and that constant is read at **import** - so both arms silently measured the
  same thing and a recorded `fail / fault` looked like `gold`. `PNX_REF_STUBS` is a module constant
  (`tools/judge_native.py:402`); the correct knob is the attribute, and the two probes now assign it and restore
  it, exactly as `build/composition254.py` already did. This is the third time today a switch read at import
  produced a fake OFF arm (`PNX_LIVEREG252`, `PNX_PASTE_ANCHOR255`, `PNX_REF_STUBS`), so **a switch a control
  must flip is written to read at call time**, and `PNX_FP_STUBARM255` is too.

For gold, the authority is the counted store rather than my scratch, and it is the stronger evidence: with both
rules live the drain re-asked **6,907 verdicts** (the fingerprint wave) and gold held at **3,255**, with the
supervisor separately keeping **1,158 machinery no-answers out** so a `link_error` could not overwrite a real
verdict. The 10 exposed gold rows are still gold in the store, and every one of them now compiles its reference
stub.

## 4. What is deliberately NOT claimed

* **No gold is credited to pass 255.** It changed what is measured for a sixth of the tree; whether that
  produces gold is the drain's answer over the coming hours, booked to the drain.
* **The seam lane is still open.** `PNX_STUB_SEAM222` remains off on purpose - this pass fixed the anchor, not
  the model claim. Reopen it by fixing callee-saved in the seam path, re-judging `10043e40`/`1005e300`/`1011d970`
  and the 650 tail-seam rows, and flipping only if gold lost 0.
* **`compile_blocked` / `no_adapter` on a single row is not a verdict.** My isolated probe reported those for two
  of the exposed rows; both are `NO_ANSWER` classes and the store re-asks them. The standing rule held: a
  no-answer is never booked as a finding about the unit.

## 5. Numbers at this commit

Counted 32-bit judge **3,255 gold of 11,735 judged, pass rate 27.7%**, 3,193 control-trusted; native **100.0%**;
x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail, pointer-width 0, DLL LINKED; typed 462/514; 8 groups in
`notes/WALL.md`; composition check line on the board (pass 254: 43 rows, 2 failures, stub fired 4/43 - a number
this pass exists to raise).

Instruments added: `build/nofire255.py`, `build/liftanchor255.py` (+`.json`), `build/fpmove255.py` (+`.json`),
`build/fpsize255.py` (+`.json`), `build/stubcompile255.py` (+`.log`), `build/compgroup255.py`,
`build/control_pasteanchor255.py` (+`.json`, `.log`), `build/patch_pasteanchor255.py`,
`build/patch_fpstubarm255.py`, `build/mkctrl253.py`-style generators `build/skipskip255.py` /
`build/fixarms255.py` / `build/fixfp255.py` / `build/fixfp255b.py` (asserted substitutions, so a silent no-op is
impossible), `build/shrink255.py`, `build/pool255gold.json`.
