"""Pass 149 item 3b: the dropped register declaration (6 rows).

The fresh live panel says:
    3  the body reads the register eax with nothing declaring it before the use
       (a pass removed or never emitted its declaration)
    3  the body reads the register edx with nothing declaring it before the use

The station's own sentence already blames a pass. The queue note says the fix is to STOP
THE REMOVAL, not to hoist a declaration - so the first job is to find WHICH pass takes
the declaration away, by asking the station, not by guessing:

  1. take the rows and render them; the refusal names the register
  2. find where the station decides which register declarations to emit
  3. for one row, show the text BEFORE and AFTER that emitter and whether the line
     `uint32_t eax;` (or the out_/machine_/in_ form) exists at each step
so a rule can be written against the step that drops it.
"""
import csv
import inspect
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'with nothing declaring it before the use' in (r.get('live_why') or '')]
print('rows:', len(rows))
for r in rows:
    print('   ', r['entry'], '|', r['live_why'][:95])

print()
print('1. does the station still refuse these the same way?')
for r in rows[:6]:
    e = r['entry']
    del NZ.UNIT_HAZARDS[:]
    try:
        res = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('   %s raised %r' % (e, ex))
        continue
    if res and res[0]:
        print('   %s RENDERS (census stale)' % e)
        continue
    print('   %s refuses: %s' % (e, ((res[3] if res and len(res) > 3 else '?') or '?')[:88]))

print()
print('2. who emits the register declarations?')
cands = [n for n in dir(NZ) if re.search(r'decl', n) and 'reg' in n.lower()]
print('   names matching decl+reg:', cands)
full = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
for m in re.finditer(r'^\s*def (\w*(?:decl|reg)\w*)\(', full, re.M):
    nm = m.group(1)
    if re.search('reg', nm) and re.search('decl', nm):
        print('   function:', nm)

print()
print('3. one row in detail: where did `eax` go?')
e = rows[0]['entry']
vend = I.vendor(e)
print('   vendor lift mentions eax:', len(re.findall(r'\beax\b', vend)))
for m in list(re.finditer(r'.{0,60}\beax\b.{0,60}', vend))[:6]:
    print('      %s' % m.group(0).replace('\n', ' ')[:120])
print('   decl lines in the vendor lift for the regs:')
for reg in ('eax', 'edx', 'ecx', 'ebx'):
    d = re.findall(r'^.*\buint32_t\b[^\n]*\b%s\b[^\n]*;$' % reg, vend, re.M)
    print('      %-4s %d declaration line(s)%s' % (reg, len(d), (' e.g. ' + d[0].strip()[:80]) if d else ''))

# find the sentence in the source, then read the guard that raises it
idx = full.find('with nothing declaring it before the use')
print()
print('4. the refusal site, and what it asks (read from source, not guessed):')
if idx < 0:
    print('   sentence not found - the label may be assembled from parts')
else:
    s = full.rfind('\n', 0, max(0, idx - 1200))
    print(full[s:idx + 300])
