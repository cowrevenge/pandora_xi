"""Append the pass-192 status to the walled tail-call entry in notes/WALL.md."""
import io

P = 'notes/WALL.md'
t = io.open(P, encoding='utf-8').read()
MARK = '**Pass 192 update on step 2 (2026-12-15).**'
if MARK in t:
    print('already recorded')
    raise SystemExit(0)

ADD = u'''
**Pass 192 update on step 2 (2026-12-15).** DONE AND SHIPPED. `build/patch_seamguard190.py` re-applied with
its control re-run in process (678 rows both ways: GAINED 202, LOST 0, shape 0, unexplained 0, drift 0 over
200 installed non-tail rows), released through the gate (202 of 202 reshipped, 0 listed; 21,280 units ==
21,280 registry; x64 errors 0, pointer-width 0, x86 errors 0, DLL LINKED), and judged one row per call:
**+6 gold** on the 32-bit judge (56 -> 62, 53 control-trusted), 0 gold lost. Four of the six are one function
and its three shared steps that SURVIVED the poison, so they are gold-but-untrusted and the board says so.
That is the second consecutive fix on this group under 20 gold (pass 191 +4 judge link, pass 192 +6), so the
group is closed by the wall rule with ONE exception: the 50 remaining `link_error` rows in the family are
still the seamed-callee shim gap named in step 1 (`build/patch_shimlink190b.py` written, never measured
because the first version cost a gold row by also replacing the SCANNED text). It gets one measured attempt
as pass 193; if it does not move the number, Phase 3 takes **pnx_frame x fault (2,009 units)** from
`build/groups186.json` and this file stops being about the tail call.
'''
i = t.rfind('**Still shipped from this group.**')
assert i > 0
t = t[:i] + ADD.strip() + u'\n\n' + t[i:]
io.open(P, 'w', encoding='utf-8', newline='\n').write(t)
print('WALL.md updated with pass 192')
