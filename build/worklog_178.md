# Pass 178 - the straddling run union lands: one anonymous union can be the sole holder of a chain's bytes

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
