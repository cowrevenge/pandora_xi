"""Write the pass-176 worklog and notes/last_pass.json (record_136..175 lineage)."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

MD = """# Pass 176 — the run-union (partial-overlap split) rule did not fire: reverted, gates re-proved

Class attacked: the typing lane's named next step from pass 174 - the **partial-overlap split**. Two census rows,
`0x1002d880` and `0x1002d8f0`, are held by `offset 0x42 not typed on YmScheduler; offset 0x4e not typed on
YmScheduler`, and pass 174 established with the use-instrument (both controls agreeing with the answers pass 168
trusted) that those offsets are **value-only**: the code does `rd32(self + 0x42u)` and nothing else. They are not
a both-uses problem, so they need the other half of the layout policy.

## What was written

Pass 139 folds a member that sits inside ONE already-emitted member into an anonymous union. A straddling member
needs more, because offsets are emitted in order: when `0x42` is considered, `0x40` exists and `0x44` does not, so
there is nothing yet to fold into. The rule I added computed the **run** - the contiguous recorded members that
cover `[off, off+w)`, starting at the member containing `off` and walking forward, allowing the last to overshoot -
and emitted one anonymous union whose first arm is the struct of the run's own members in order (names and types
unchanged, so every installed unit writing `->field_0x40` or `->field_0x44` is untouched) and whose second arm is
the straddling member padded to the run width. Contiguity was required, a gap stopped the run, the arm had to be a
plain integer, the run had to be at most 16 bytes, and `PNX_RUN_UNIONS=0` restored pass 139's drop. Covered offsets
were recorded in a `_PRE175` map so the later iteration would skip them instead of declaring the same bytes twice.

## Why it is not in the tree

`gen_classes` ran clean (0 classes rejected) and emitted **zero** recovered rows: the strict conditions never all
held at once, so every candidate fell through to the old `dropped` row. Two of my own mistakes were found and
fixed on the way (a `c_size('')` KeyError from asking the size of an unresolvable type, and a first run-search that
broke on the very member that overshoots - the one the whole rule exists to include), but the remaining silence
needs a trace at the decision point to explain, and the prize is two rows. Rather than leave an inert rule that
looks shipped, I reverted `tools/gen_classes.py` and the four generated tables, and re-proved the gates on the
restored tree: `gate x86 (asserts) : ok 0 errors, 0 warnings`, `gate x64 (compiles) : ok 0 errors, 0 warnings`.

The attempt is not wasted: the conditions are written down, and the failure is narrowed to one question - whether
`0x42` reaches the drop site at all, or is consumed earlier by pass 81's look-ahead narrowing (`_gap = 0x44 - 0x42`,
`w = 4 > _gap`), which would mean the fold above should have taken it and the real defect is there. The next pass
starts by printing that, not by writing more policy.

## Honesty of the numbers

Nothing was released, so no unit moved and the board did not need re-running; `tools/nativeize.py` and `types/` are
byte-identical to HEAD and the gates above were run on the restored tree. Standing numbers: **native 21,031 /
21,505 (97.8%)**, **x64 errors 0**, **pointer-width warnings 0**, **x86 errors 0**, **judged gold 4,852**
(judging deferred until native is 100%). The Step 6 assets zip is already applied (commit `107417ed`) and the
standing rule says not to re-apply it.

## Next

(1) trace whether `0x42` reaches the drop site or is narrowed by pass 81 - that decides whether the run union or
the narrowing is the defect (2 rows). (2) the both-uses kind question - `deref()` choosing the emitted C per SITE -
for the `KO` row. (3) the adapter-body crossing for the five adapter-inline hand models (tested entry rule kept at
`build/patch_handentry173.py`). (4) the scope-aware declaration hoist: it alone releases the three
undeclared-register rows plus `0x101a1580`. (5) the 5-unit rename backlog.
"""
io.open(os.path.join(HERE, 'worklog_176.md'), 'w', encoding='utf-8').write(MD)

board = RP.board_from_readme()
json.dump({
 'class': ('pass 176: the run-union (partial-overlap split) rule for the typing lane did not fire, so it was '
           'reverted rather than left inert. Target: 0x1002d880 and 0x1002d8f0, held only by offset 0x42 / 0x4e '
           'not typed on YmScheduler, which pass 174 proved are VALUE-ONLY (rd32(self + 0x42u) and nothing else), '
           'so they need the layout half of the policy, not the kind half. Pass 139 folds a member inside ONE '
           'emitted member; a STRADDLING member needs more because offsets are emitted in order - when 0x42 is '
           'considered, 0x40 exists and 0x44 does not, so there is nothing to fold into. The rule added computed '
           'the contiguous recorded run covering [off, off+w) starting at the containing member and walking '
           'forward allowing the last to overshoot, and emitted ONE anonymous union: arm one is the struct of the '
           'run members in order (names and types unchanged, so installed units writing ->field_0x40 / ->field_0x44 '
           'are untouched), arm two the straddling member padded to the run width; contiguity required, a gap '
           'stopped the run, arm must be a plain integer, run <= 16 bytes, PNX_RUN_UNIONS=0 restores pass 139. '
           'gen_classes ran with 0 classes rejected but ZERO recovered rows: the strict conditions never all held, '
           'so every candidate fell through to the old dropped row. Reverted tools/gen_classes.py and the four '
           'generated tables; gates re-proved on the restored tree (gate x86 asserts ok 0/0, gate x64 compiles '
           'ok 0/0).'),
 'native_delta': 0, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 2, 'units_released': 0, 'withdrawn': 0,
 'measured': {
  'pass176_two_mine_found_and_fixed': (
   'c_size("") KeyError from asking the size of an unresolvable type, and a first run-search that BROKE ON THE '
   'VERY MEMBER THAT OVERSHOOTS - the one the whole rule exists to include. Both fixed; the rule still emitted '
   'nothing.'),
  'pass176_where_the_next_pass_starts': (
   'print whether 0x42 reaches the drop site at all, or is consumed earlier by pass 81 look-ahead narrowing '
   '(_gap = 0x44 - 0x42, w = 4 > _gap). If it is narrowed, the fold above should have taken it and the defect is '
   'in the narrowing, not in the missing run union. Do not write more policy before that print.'),
  'pass176_honesty': (
   'nothing released, so no unit moved and the board did not need re-running; tools/nativeize.py and types/ are '
   'byte-identical to HEAD and the gates were re-run on the restored tree. Step 6 assets zip already applied at '
   '107417ed - not re-applied, per the standing rule.'),
  'pass176_next': ('(1) trace 0x42 vs pass 81 narrowing (2 rows). (2) both-uses kind: deref() choosing emitted C '
                   'per SITE, for the KO row. (3) adapter-body crossing for the five adapter-inline hand models. '
                   '(4) the scope-aware declaration hoist - alone releases the three undeclared-register rows plus '
                   '0x101a1580. (5) the 5-unit rename backlog.'),
 },
 'board': board,
 'next': ('(1) print whether YmScheduler 0x42 reaches the drop site or is narrowed by pass 81. (2) the both-uses '
          'kind policy in deref(). (3) the adapter-body crossing. (4) the scope-aware declaration hoist. (5) the '
          'rename backlog. (6) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('pass 176 noted; board native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
