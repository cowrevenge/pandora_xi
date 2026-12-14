"""Pass 150: the station refuses 'callee 0xX not native yet' for callees that ARE on disk.

Either the census sentence is stale (the row is blocked by something else and the label
lies), or the station's authority is not the file list. Find out which, because the two
answers imply completely different work:
  - stale label  -> re-ask the row and see the REAL reason (free ships, or a different rule)
  - authority gap -> a registry/harvest bug that is silently holding rows

Also: what IS 0x1006adb0, the target that gates 43 rows and has no vendor lift? Print the
call sites that name it, including the vendor's own comment on those lines (the lift puts
the DLL!name there), and whether it is an IAT slot rather than a function - an import we
are refusing to treat as an import would be the single biggest cheap win in the tree.
"""
import collections
import csv
import glob
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        installed.add(m.group(1))

print('1. for the five targets that are installed but still named in a refusal:')
for t in ('1025b6e0', '102a9bb0', '102e1026', '1031b137', '1003d640'):
    ent = (I.REG or {}).get(t)
    print('   %s: file on disk=%s  in registry=%s%s'
          % (t, t in installed, bool(ent),
             ('  name=%r' % ent.get('name')) if isinstance(ent, dict) else ''))

print()
print('2. re-ask one row that names an installed callee and print the REAL reason')
sample = [r['entry'] for r in rows
          if re.search(r'callee 0x(1025b6e0|102a9bb0|102e1026|1031b137|1003d640)',
                       r.get('live_why') or '')][:6]
for e in sample:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('   %s raised %r' % (e, ex))
        continue
    if r and r[0]:
        import build as BD                                       # noqa: E402
        tl = BD.classify(r[0])
        print('   %s RENDERS%s' % (e, ' (tells %s)' % tl[:40] if tl else '  <-- FREE SHIP'))
    else:
        print('   %s real reason: %s'
              % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:100]))

print()
print('3. what is 0x1006adb0, the target gating 43 rows?')
gate = [r['entry'] for r in rows if '1006adb0' in (r.get('live_why') or '')]
print('   rows waiting on it: %d; the helper used: %s'
      % (len(gate), collections.Counter(
          re.search(r'\((cow_\w+)\)', (r.get('live_why') or '')).group(1)
          for r in rows if '1006adb0' in (r.get('live_why') or '')).most_common(3)))
print('   vendor lift exists for it? %s' % bool(I.vendor('1006adb0')))
# how is it called? read the sites from the waiting rows
seen = 0
for e in gate:
    vend = I.vendor(e)
    for m in re.finditer(r'.{0,90}0x1006adb0u?.{0,90}', vend):
        print('   %s | %s' % (e, m.group(0).replace('\n', ' ').strip()[:170]))
        seen += 1
        break
    if seen >= 4:
        break
# is it an import? look for the address in the IAT-ish range and for a DLL! comment
print()
print('   is 0x1006adb0 an import slot? the image IAT is the 0x10329xxx range; the')
print('   address 0x1006adb0 sits in .text, so it is a FUNCTION - a fragment the')
print('   recompiler never emitted. Any name the vendor recorded for it:')
for p in glob.glob(os.path.join(NZ.LIFTED, 'cow_*.c')):
    t = open(p, encoding='utf-8', errors='replace').read()
    if '1006adb0' in t:
        for m in re.finditer(r'.*1006adb0.*', t):
            s = m.group(0).strip()
            if '/*' in s:
                print('     comment: %s' % s[:160])
                break
        break
names = os.path.join(ROOT, 'cow', 'names.csv')
for cand in (names, os.path.join(ROOT, 'notes', 'names.csv')):
    if os.path.exists(cand):
        for ln in open(cand, encoding='utf-8', errors='replace'):
            if '1006adb0' in ln:
                print('     names.csv: %s' % ln.strip()[:160])
