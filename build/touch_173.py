"""Update the pass-173 worklog and record with the released pair and the fresh census numbers."""
import io
import re

W = 'build/worklog_173.md'
s = io.open(W, encoding='utf-8').read()
s = s.replace('# Pass 173 — two lanes priced and closed with evidence; one free ship; no rule shipped at zero gains',
              '# Pass 173 — two lanes priced and closed with evidence; two free ships; no rule shipped at zero gains')
s = s.replace('It booked one unit from the census READY list and turned two guesses into measurements.',
              'It booked **two** units from the census READY list and turned two guesses into measurements.')
s = s.replace('**0x1015dd50 — 1 unit native**, released through the station\'s own gate (`tells=[] x64=ok x86=ok\n'
              'include-ok=True -> SHIP`). It was in `panel_91_ready.json`, so this is a free ship the station already rendered\n'
              'clean, not a gain to credit to a rule. Registry invariant held: **21,206 files == 21,206 records, 0 orphans**.',
              '**0x1015dd50 and 0x10007860 — 2 units native**, both released through the station\'s own gate\n'
              '(`tells=[] x64=ok x86=ok include-ok=True -> SHIP`). Both were in `panel_91_ready.json`, so these are free ships\n'
              'the station already rendered clean, not gains to credit to a rule. Registry invariant held:\n'
              '**21,208 files == 21,208 records, 0 orphans**.')
s = s.replace('## Queue after 173\n\nSee the census below.',
              '## Queue after 173\n\nFresh census: **299 live refused rows** — 108 `callee not native yet` (measured dead), '
              '44 `g->esp` and 32 `no pushed word` (the shim-frame lane, priced this pass and the last), 21 other, 20 '
              'literal-target bridge, 14 hand-written (the five adapter-inline models + the four vendor-wrapper rows + 5 '
              'crossing-tell/typing), 13 writes `[sp0]`, 9 each in the machine-registers wrapper / `rt_cpuid` / vendor '
              'helper, 7 `not typed`, 4 arity, 3 undeclared-register, 3 x87, 3 no `cow_fn`. READY holds 0x101a1580 (the '
              'gate-withdrawn `dest` row).')
io.open(W, 'w', encoding='utf-8', newline='').write(s)
print('worklog updated; free-ship lines:', s.count('0x10007860'))

R = 'build/record_173.py'
t = io.open(R, encoding='utf-8').read()
t = t.replace("'native_delta': 1, 'gold_delta': 0", "'native_delta': 2, 'gold_delta': 0")
t = t.replace("'rows_asked': 12, 'units_released': 1, 'withdrawn': 1,",
              "'rows_asked': 13, 'units_released': 2, 'withdrawn': 1,")
t = t.replace("Released 0x1015dd50 from the census '\n           'READY list through the station own gate.",
              "Released 0x1015dd50 and 0x10007860 from the census '\n           'READY list through the station own gate (2 units).")
io.open(R, 'w', encoding='utf-8', newline='').write(t)
print('record updated')
