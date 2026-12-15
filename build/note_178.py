"""Write the pass-178 worklog and notes/last_pass.json."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

MD = """# Pass 178 - the straddling run union lands: one anonymous union can be the sole holder of a chain's bytes

Class: the typing lane's partial-overlap split - `offset 0x42 not typed on YmScheduler` (`0x1002d880`,
`0x1002d8f0`) and `offset 0x38 not typed on YmScheduler` (`0x1003e6b0`). Pass 177's own words set the task:
"what remains is a **removal pass**, not a coverage rule". It was a removal pass, and one more measurement
changed the design on the way.

## The measurement that moved the rule out of the emit loop

`build/probe_rununion178.py` wraps the shipping `run_union_plan` so the drop site itself reports every candidate
it saw, the map it was offered, and the verdict. The control inside the probe (the standing rule: put a
known-answer control in the instrument) asserts that YmScheduler `0x42` and `0x4e` appear - pass 177 proved they
reach the drop site with `w = 4`, so if they did not show up the probe was blind, not the rule.

They did show up, and the report named the thing pass 177 could not see: **the repair cannot run at the drop
site at all.** Candidate `0x42` was offered the member map `[... 0x40]` and refused, because offsets are emitted
in order and `0x44` - the member the chain needs on the far side - **has not been emitted yet**. It appears four
lines later. So the rule is a POST-PASS, asked once the class is complete, and the UNKNOWN 'dropped' row is kept
by reference so the post-pass rewrites that same row instead of adding a second one.

## The rule

`run_union_plan` looks for a chain of members this class already emitted that starts at or before the candidate
and reaches past the candidate's last byte **on its own** - the run's own arm lays its members out in order, so
it must be at least as wide as the candidate, otherwise the union would be wider than the members it replaces and
every later offset would shift. Fail-closed on the rest: the candidate must be a plain integer; a hole between
chain members is allowed only because the emitter already put a `char pad_..[]` there (a wide hole is a different
region, not padding); at most 16 bytes and 6 members; and with the emitted map given, any member already inside
the window that the chain does not own refuses the plan, so two unions never overlap. The one exception is an
arm pass 139 folded **into** a chain member - that name lives inside the host's own union text, so it comes along
with it, which is what let `0x38` in.

`render_run_union` emits the two arms, both measuring exactly `[start, end)`. The run arm pads itself where the
chain stepped over bytes, because inside `struct { a; b; }` the members abut. A pass-139 host may be **nested**
as an arm element: an anonymous union inside an anonymous union keeps its members reachable at struct level.

**Removal** is the part pass 177 named. The chain members leave the struct, and so do the padding slots the chain
stepped over - leaving the old `char pad_..[]` would count those bytes twice. The slots stay in `members` as
inert `'removed'` placeholders because other structures index that list by position: delete entries and a later
pass-139 fold writes into the wrong member. The struct join skips `'removed'`, and so does `name_sources`.

## The heuristic that would have shipped nothing

The first draft bounded drift by asking, per class, whether it had any installed units (directory listing of
`src/native/<class>/`) - fire only where nothing could render differently. Measured: `YmScheduler` and `YmTask`
**both have installed units**, and they are the only classes with rows that need this rule. The heuristic would
have refused every gain while looking safe. It is gone, and the safety argument is the byte claim above instead -
which is checkable, and is checked: **`types/layout_index.json` is additive**, 0 existing keys changed and 6
added, asserted by the control rather than by this paragraph.

## Control - `build/control_rununion178.py`, seven arms, PASS

population (recovered ON vs OFF, and the rule may only ever *remove* drops), attributable (OFF is the shipping
generator with `PNX_RUN_UNIONS=0`; the rule's markers are in, the recovered keys are out), shape (the union is
the **sole holder**: every offset the layout claims inside the span is declared exactly once in that struct, and
for a flat run both arms' byte totals are computed and compared - for a nested arm the byte claim is carried by
check32's `offsetof` asserts, the stronger instrument), predicate (12 hand-built cases with known answers asked
of the **shipping** `run_union_plan`, including five it must refuse), can-fail / no-drift (classes whose text
moved == classes the rule recovered; check32 asserts added and **none removed**; layout index additive), compile
(both gates). Two of my own arms were wrong before they were right: the positional line-diff reported 168
classes as moved because the rule ADDS lines, and the union search stopped at a nested union's closing brace,
which briefly made a recovered member look unclaimed. Both now measure what they claim.

## Numbers

Released 3 units: `0x1002d880`, `0x1002d8f0`, `0x1003e6b0` (all `YmScheduler`, classify-clean, x64 ok, x86 ok).
The live census's `not typed (offset)` family went **5 -> 2**; `callee not native yet` moved 108 -> 102 as those
rows stopped being typed-blocked.

The two remaining rows are **not layout policy** and should not be brought back to this rule. `0x40008` on
`YmTask` and `0x3946c..0x3947c` on `KO` are FAR offsets - above `FAR_FLOOR = 0x20000` in `tools/mine_fields.py` -
and pass 132 requires a far offset to be corroborated by `FAR_MIN_UNITS = 2` distinct units. They fail that bar,
and worse, they are in **neither** `types/fields.csv` **nor** `types/UNKNOWN.csv`: the exact silence pass 132
complained about ("worse than being listed unknown: nothing on the board said they were missing"). The honest
follow-up is to list uncorroborated far offsets in `UNKNOWN.csv` (a list creates no field, so no drift); only a
second corroborating unit, or a `deref()` that chooses the emitted C per SITE, can release those two units.

Gates: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`. Board
numbers are read from the README after the full build, not typed here. The Step 6 assets zip was applied long ago
(`107417ed`) and was not re-applied, per the standing rule.

## Next

(1) the scope-aware declaration hoist in `nativeize` - alone releases the three `undeclared register` rows plus
`0x101a1580`; textual before-the-use rules are banned for that family. (2) list uncorroborated far offsets so the
mining gap is visible. (3) the adapter-body crossing for the five adapter-inline hand models
(`build/patch_handentry173.py` holds the tested entry rule). (4) the 5-unit rename backlog. (5) the
`XI_GLOBAL`-always-`uint32_t` fidelity gap, before judging starts.
"""
io.open(os.path.join(HERE, 'worklog_178.md'), 'w', encoding='utf-8').write(MD)

board = RP.board_from_readme()
json.dump({
 'class': ('pass 178: the straddling run union LANDS as a removal pass, and one measurement moved it out of the '
           'emit loop. build/probe_rununion178.py wraps the shipping run_union_plan so the drop site reports its '
           'own candidates (control inside the probe: 0x42 and 0x4e must appear, and they did). The report named '
           'what pass 177 could not see: the repair cannot run at the drop site, because offsets are emitted in '
           'order and the chain member on the far side of the candidate (0x44 for candidate 0x42) has not been '
           'emitted yet. So it is a POST-PASS over the completed class, and the UNKNOWN dropped row is rewritten '
           'in place rather than duplicated. run_union_plan requires a chain of already emitted members that '
           'starts at or before the candidate and reaches past its last byte ON ITS OWN (the run arm lays members '
           'in order, so it must be at least as wide as the candidate or later offsets shift); candidate must be '
           'a plain integer; holes allowed only where the emitter already inserted char pad_..[] (a wide hole is '
           'a different region); <=16 bytes, <=6 members; no member already in the window outside the chain, '
           'except an arm pass 139 folded into a chain member (that comes with its host - it is what let 0x38 '
           'in). render_run_union emits two arms both measuring [start,end), the run arm padding itself, and a '
           'pass-139 host may be NESTED so folding a host loses no name. Removal: chain members AND the padding '
           'slots the chain stepped over leave the struct, but stay in `members` as inert removed placeholders '
           'because other structures index that list by position. THE HEURISTIC THAT WOULD HAVE SHIPPED NOTHING: '
           'the first draft fired only for classes with no installed units (directory listing of '
           'src/native/<class>/) - but YmScheduler and YmTask both HAVE installed units and are the only classes '
           'needing this rule, so it refused every gain while looking safe. Gone; the safety argument is the byte '
           'claim, and the control asserts types/layout_index.json is ADDITIVE (0 existing keys changed, 6 '
           'added) instead of trusting the paragraph. Seven-arm control PASS.'),
 'native_delta': 3, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 5, 'units_released': 3, 'withdrawn': 0,
 'measured': {
  'pass178_probe_over_guess': (
   'the drop site itself reported that candidate 0x42 was offered [...0x40] and refused because 0x44 was not '
   'emitted yet. pass 177 had the right idea (sole holder) and the wrong place (the drop site). Instruments, not '
   're-reads.'),
  'pass178_control_arms': (
   'population 6 recovered ON / 0 OFF and drops only ever decreasing; attributable OFF = PNX_RUN_UNIONS=0; shape '
   '= every offset the layout claims in the span declared exactly once, arms byte-compared when flat and carried '
   'by check32 offsetof when nested; predicate 12 known-answer cases against the shipping plan, 5 refusals; '
   'can-fail/no-drift classes moved == classes recovered, asserts added 6 removed 0, layout index additive; '
   'compile both gates ok 0/0. Two of my own arms were wrong first: positional line-diff (the rule ADDS lines, '
   'so 168 classes looked moved) and a marker-based union search that stopped at a nested union brace.'),
  'pass178_two_rows_are_mining_not_layout': (
   '0x40008 on YmTask and 0x3946c..7c on KO are FAR offsets above FAR_FLOOR 0x20000 in tools/mine_fields.py and '
   'fail pass 132 corroboration FAR_MIN_UNITS=2. They are in neither fields.csv nor UNKNOWN.csv - the silence '
   'pass 132 complained about. Do not bring them back to the union rule; list uncorroborated far offsets in '
   'UNKNOWN.csv (a list creates no field, so no drift), and release the two units only via a second corroborating '
   'unit or a per-SITE deref() decision.'),
  'pass178_released': (
   '1002d880, 1002d8f0, 1003e6b0 (all YmScheduler), each classify-clean with tells=[], x64 ok and x86 ok at the '
   'gate. census not-typed family 5 -> 2; callee not native yet 108 -> 102.'),
 },
 'board': board,
 'next': ('(1) scope-aware declaration hoist in nativeize (three undeclared-register rows plus 101a1580; textual '
          'before-the-use rules are banned there). (2) list uncorroborated far offsets in UNKNOWN.csv. (3) '
          'adapter-body crossing for the five adapter-inline hand models (build/patch_handentry173.py). (4) the '
          '5-unit rename backlog. (5) XI_GLOBAL-always-uint32_t fidelity before judging. (6) WHEN native hits '
          '100%: build -m32 and judge every unit, copying build/judge/verdicts.json to notes/judged.json each '
          'push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 178 noted; native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
