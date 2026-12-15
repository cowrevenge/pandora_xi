import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'WALL.md')
txt = io.open(P, encoding='utf-8').read()

BLOCK = """
### Update - pass 199 (2026-12-16): the guard the two prerequisites needed, and they then paid +10 gold

Passes 197 and 198 were released and scored 0 gold each. They had also quietly broken the build: the full
compile came back x64 errors 79 / x86 errors 79, all `too few arguments to function call, expected N, have
3`, because pass 197 adds trailing parameters and the pass-198 release list was rendered by the same
station with both rules on, under callers that still compiled against the old header. The per-unit release
gate cannot see that; the board can, and it is the reason the goal says to run it before a commit.

Fix: `installed_callers_197(entry)` in the station - a rule may not register a new parameter on a unit
somebody already calls by name. It walks src/native once (3.1 s cached). Two of my own bugs were in the
way and are recorded in the pass-199 worklog: one 21,280-alternative regex (40 minutes of CPU, no output)
and threading the CALLEE's entry where the question was about the row being rendered; the row that slipped
through (101815b0) is now the known-answer control in the patch script. After the guard, 0 of the 116 rows
that still grow arity has an installed caller, and the whole tree compiles: x64 21,280 ok / 0 fail, x86
21,280 ok / 0 fail.

**Then the same rows, re-judged unchanged in intent, scored gold 353 -> 363 with 0 lost.** So the standing
lesson for this group is not "the seam family is dead" - it is that a rule which changes a signature is
only measured after the callers agree with it, and the 0-gold readings of passes 197/198 were taken while
the tree was inconsistent.

**Still walled, with the same reopening condition:** the tail-call group's fault cell is behind the
pass-189 type whitelist refusing a callee's declared `float` parameters. Priced across the lane
(`build/floatseam199.py`): only **7 rows** are held up by float alone, so the rule
(`build/patch_seamfloat199.py`, which crosses a float as bits through `xi_as_f32` rather than converting
it) is written and held until it has a population worth a rule - not because it is wrong, but because 7
rows is below the bar this file holds itself to.
"""

if 'pass 199 (2026-12-16)' in txt:
    print('already recorded')
else:
    txt = txt.rstrip('\n') + '\n' + BLOCK
    io.open(P, 'w', encoding='utf-8', newline='\n').write(txt)
    print('appended the pass-199 record')
print('notes/WALL.md lines:', len(txt.splitlines()))
