"""Append the pass-191 status to the walled tail-call entry in notes/WALL.md."""
import io
import os

P = 'notes/WALL.md'
t = io.open(P, encoding='utf-8').read()
MARK = '**Pass 191 update on step 1 (2026-12-15).**'
if MARK in t:
    print('already recorded')
    raise SystemExit(0)

ADD = u'''
**Pass 191 update on step 1 (2026-12-15).** LANDED AND MEASURED, but not with `link_files_for()`. The cause
was narrower than assumed: the 32-bit lane built its source set from `callee_closure()` (24 files, depth 3,
returns early at the cap) while the x64 lane had been using `link_closure()` all along. Pointing
`judge_x86()` at `link_closure()` resolved 25 of the 32 rows (18 fault, 3 eax, **4 gold**), with no gold row
moving, and the seamed-callee shim problem never needed `link_files_for()` once the right instrument was
asking. Two things it also proved: the extra sources must be computed for the same entry list the prover will
link (one row per `judge_x86` call), and the poison control must be run **per row** (`still == 0` over 56 rows
only ever reports FAILED). The raised link budget (`build/patch_linkbudget191.py`) is kept but reverted: it
bought `compile_blocked` instead of `link_error` and no gold.
**Step 2 is therefore unblocked: re-apply `build/patch_seamguard190.py` with `build/gain190.py` and count gold.**
'''
i = t.rfind('**Still shipped from this group.**')
assert i > 0
# put the update BEFORE the 'still shipped' summary so the entry ends with what is shipped
t = t[:i] + ADD.strip() + u'\n\n' + t[i:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('WALL.md updated; groups recorded:', t.count('## '))
