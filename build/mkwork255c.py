"""Rebuild build/worklog_255.md: keep sections 1-2 as written, replace sections 3-4 with the arm output that actually happened.

The first draft of the control section was written while the control was still running and claimed six green
arms and an unremarkable gold arm. The finished run says otherwise: six arms PASS and arm 6 FAILS, losing gold
row 1007aab0 the moment its reference stub finally fires - which is the goal's veto and means the anchor is
gated rather than released. A worklog that disagrees with its own log is worse than no worklog, so this
regenerates the tail from the actual lines.
"""
import io
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'build', 'worklog_255.md')
LOG = os.path.join(ROOT, 'build', 'control_pasteanchor255.log')
OUT = os.path.join(ROOT, 'build', 'worklog_255c.md')

t = io.open(SRC, encoding='utf-8', newline='').read()
i = t.find('\n## 3. Control for the anchor')
assert i > 0, 'section 3 not found - the file changed under me'
head = t[:i]

lines = [ln.rstrip() for ln in io.open(LOG, encoding='utf-8', errors='replace').read().splitlines()
         if re.match(r'^\d\S*\s+\S+.*\s(PASS|FAIL)\s', ln) or ln.startswith('ARMS:')]
assert any('FAIL' in ln for ln in lines), 'the log has no failed arm - did the run finish?'
assert any(ln.startswith('ARMS:') for ln in lines), 'no ARMS summary line yet'
LOGBLOCK = '\n'.join(lines)

ctrl = json.load(open(os.path.join(ROOT, 'build', 'control_pasteanchor255.json'), encoding='utf-8'))
lost = ctrl.get('lost_gold') or []
assert lost and lost[0][0] == '1007aab0', 'the control JSON must still name the lost gold row: %s' % lost

TAIL = u'''
## 3. Control for the anchor: seven arms, gated IN PROCESS - six green, and the seventh vetoed the release

The judge is called directly with the anchor flipped, one row per `judge_x86` call, each on its own
`PNX_X86_TAG` scratch and a private store deleted first, so the standing drain is never stopped and the counted
store is never written. Actual output (`build/control_pasteanchor255.log`, run with `SKIP_EARLY=0` so no arm was
carried over from an earlier run):

```
__LOGBLOCK__
```

**Arm 6 is the goal's veto working, not a nuisance.** `1007aab0` is gold today only because its reference stub
never fired; once it fires, the row is `fail / edx`. Its callees (`100fc510`, `100780a0`) are themselves gold, so
the caller and the callee agree with each other and not with the original - a **correlated model error**, exactly
what the composition check exists to expose. The goal's rule is explicit ('a change that turns any gold unit
non-gold is not pushed until the rule is fixed'), so:

* **the guard ships** (`PNX_FP_STUBARM255` default ON) - it changes no verdict by itself, it only makes a stale
  claim visible; and
* **the anchor is gated** (`PNX_PASTE_ANCHOR255` default OFF) with its reason written into the function itself,
  so nobody later mistakes a gated switch for a refuted rule. `build/patch_anchor_gate255.py` asserts five known
  answers that keep that distinction true: with the gate off the lift shim gets no paste (HEAD behaviour), with
  it on it does (the rule is intact, not deleted), `=1` still flips it in-process, and the guard stays released.
* `1007aab0` is booked into `notes/COMPOSITION.csv` next to `10003040` and `10112380` (`build/book255.py`, then
  `build/fixbook255.py`: my first version pulled the arm columns from the live store, which had already reverted
  to gold and would have hidden the finding - the truth is `stub arm fail/edx ; real arm gold/`, and the row's
  verdict text names the mechanism).

**Reopen condition for the anchor, written down:** fix `1007aab0`, `10003040`, `10112380` as a group (all three
are gold only because a real callee body agrees with its caller), re-judge them, then set the default back to
`'1'`. Nothing about the anchor's correctness is in doubt - six arms say it works; one gold row says the tree is
not ready to be measured by it.

Three of my own arms were wrong before they were right, and each was the arm lying, not the rule:

* **arm 5 first failed with 131 'movers'** because it tested `_paste_stubs` in isolation, while the station only
  pastes when `stub_src` is non-empty (`if stub_src:`). The arm was measuring a call the code never makes; it now
  reproduces the station's own path (`_ref_stub_block`, then the paste) and reads 250/250 identical.
* **arm 4 would have passed with nothing to test.** Its first version only looked inside the 4-row sample, found
  no refused callee, and printed a clean PASS. It now searches the population for refused cases and fails with
  `INCONCLUSIVE: no case to test, not a pass` if it finds none - and it found 4, with the station's own refusal
  sentences (`parameter dst is outside the vocabulary`, `original reads g->eax,ecx,edx which the signature does
  not supply`).
* **arm 6's first gold check could not be trusted from my own probe**, because the probe set
  `os.environ['PNX_REF_STUBS']` and that constant is read at **import** - so both arms silently measured the same
  thing and a recorded `fail / fault` looked like `gold`. `PNX_REF_STUBS` is a module constant
  (`tools/judge_native.py:402`); the correct knob is the attribute, and both probes now assign and restore it,
  exactly as `build/composition254.py` already did. This is the third time today a switch read at import
  produced a fake OFF arm (`PNX_LIVEREG252`, `PNX_PASTE_ANCHOR255`, `PNX_REF_STUBS`), so **a switch a control
  must flip is written to read at call time**, and `PNX_FP_STUBARM255` is too.

## 4. What is deliberately NOT claimed

* **No gold is credited to pass 255.** The released change is a guard; the rule that would re-measure a sixth of
  the tree is gated on one gold row.
* **The guard's effect on the queue is measured, not assumed.** `build/fpsize255.py` sampled 1,200 rows: 553
  (46%) already compile a shim carrying stub text the hash never saw, 4 of them gold. Releasing the guard
  therefore puts a large, legitimate re-ask in front of the drain (~5,400 rows including ~39 gold), and the
  surgical condition - add bytes only when the paste actually lands and changes the shim - is what keeps it from
  being 100% of the tree. My first version added a marker before deciding, which would have moved every row and
  put 5,400 unchanged rows in the queue; the 40/40 'unchanged against HEAD' known answer is the arm that caught
  it.
* **`compile_blocked` / `no_adapter` on a single row is not a verdict.** My isolated probe reported those for two
  exposed rows; both are `NO_ANSWER` classes and the store re-asks them. The standing rule held: a no-answer is
  never booked as a finding about the unit.
* **The seam lane is still open.** `PNX_STUB_SEAM222` remains off on purpose - this pass fixed the anchor, not
  the model claim. Reopen it by fixing callee-saved in the seam path, re-judging `10043e40`/`1005e300`/`1011d970`
  and the 650 tail-seam rows, and flipping only if gold lost 0.

## 5. Numbers at this commit

Counted 32-bit judge **3,255 gold of 11,735 judged, pass rate 27.7%**, 3,193 control-trusted; native **100.0%%**;
x64 21,505 ok / 0 fail, x86 21,505 ok / 0 fail, pointer-width 0, DLL LINKED; typed 462/514; 8 groups in
`notes/WALL.md`; and the board's composition line (pass 254: 43 rows, 2 failures, stub fired 4/43) is the number
this pass exists to raise - it stayed at 4/43 because the anchor is gated, which is the honest state.

Instruments added: `build/nofire255.py`, `build/liftanchor255.py` (+`.json`), `build/fpmove255.py` (+`.json`),
`build/fpsize255.py` (+`.json`), `build/stubcompile255.py` (+`.log`), `build/compgroup255.py`,
`build/control_pasteanchor255.py` (+`.json`, `.log`), `build/patch_pasteanchor255.py`,
`build/patch_fpstubarm255.py`, `build/patch_anchor_gate255.py`, `build/book255.py`, `build/fixbook255.py`, and
the asserted-substitution generators `build/skipskip255.py` / `build/fixarms255.py` / `build/fixfp255.py` /
`build/fixfp255b.py` / `build/shrink255.py`, plus `build/pool255gold.json`.
'''
TAIL = TAIL.replace('__LOGBLOCK__', LOGBLOCK)
assert '__LOGBLOCK__' not in TAIL, 'the log never went in'

io.open(OUT, 'w', encoding='utf-8', newline='').write(head.rstrip() + '\n' + TAIL)
print('wrote build/worklog_255c.md (%d lines); arms lines taken from the log, not from memory'
      % len((head.rstrip() + '\n' + TAIL).splitlines()))
