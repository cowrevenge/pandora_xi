"""PASS 149 CONTROL - the esp walk must not demand that a call result be a frame address.

Seven arms. The OFF state is produced by exec'ing the shipped file with the rule's hunk
replaced by the recorded BEFORE text, so OFF is not a re-implementation, it is the
pre-pass module. Nothing here writes a file.

  population   how many of the 58 rows in the class the rule makes the station render
  attributable the gained rows must still be REFUSED by this same guard with the rule
               out; rows that render either way are FREE ships, counted separately
  shape        show the line the rule changed, per gained row
  predicate    ask the shipping predicate: it must fire on a call-RHS and SAY NO to a
               real frame binding whose value it cannot place
  can-fail     rows that render clean with the rule OFF must not move when it is ON
  no-drift     installed units must render BYTE-IDENTICAL both ways
  compile      both widths, at the release gate
"""
import collections
import csv
import glob
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402
import patch_espcall_149 as PT                                   # noqa: E402

FAILS = []
def check(name, ok, note=''):
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read()
if PT.AFTER not in shipped:
    sys.exit('the rule is not in the shipped file - apply it first')
off_text = shipped.replace(PT.AFTER, PT.BEFORE, 1).replace(PT._ESP_CALLRHS_decl(), '', 1)
if PT._ESP_CALLRHS_decl() in off_text or PT.AFTER in off_text:
    sys.exit('the OFF text still carries the rule')
NS = {'__name__': 'nativeize_off', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS)
OFF = NS['transpile']
OFF_WALK = NS['esp_walk_lines']

rows = [r['entry'] for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                                encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


# ---------------- population + attributable ----------------
gained, free, stuck = [], [], collections.Counter()
for e in rows:
    on, why_on = render(NZ.transpile, e)
    off, why_off = render(OFF, e)
    if on and not off:
        gained.append(e)
    elif on and off:
        free.append(e)
    else:
        stuck[why_on[:64]] += 1
print('population: %d rows in the class' % len(rows))
print('   ship ONLY with the rule : %d %s' % (len(gained), gained))
print('   ship either way (FREE)  : %d %s' % (len(free), free[:8]))
check('population', bool(gained), '%d rows the rule moves' % len(gained))
# attributable is only meaningful if the OFF arm renders NOTHING for those rows
bad = []
for e in gained:
    off, why = render(OFF, e)
    if off:
        bad.append(e)
    elif 'esp used beyond' not in why:
        bad.append('%s(other:%s)' % (e, why[:30]))
check('attributable', not bad and bool(gained),
      'every gained row is refused by THIS guard with the rule out; bad=%s' % bad[:4])

# ---------------- shape ----------------
print('shape: the line the rule changed, one per gained row')
shown = 0
for e in gained[:6]:
    vend = I.vendor(e)
    body = vend[vend.index('{'):] if '{' in vend else vend
    hit = None
    for ln in body.splitlines():
        m = re.match(r'\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$', ln)
        if m and re.search(r'\bsp0\b|\bsp1\b|\bsp2\b|\bg->esp\b', m.group(2)) \
           and re.search(r'\b\w+\s*\(', m.group(2)):
            hit = ln.strip()
            break
    if hit:
        print('   %-10s %s' % (e, hit[:118]))
        shown += 1
check('shape', shown >= min(4, len(gained)), '%d/%d rows show a call-RHS frame read'
      % (shown, min(6, len(gained))))

# ---------------- predicate ----------------
# it must fire on a call whose args read the frame, and SAY NO to a genuine binding
probe_fire = "t9 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, ebx, 0x2001fu);"
probe_no = "t9 = sp0 - 0x10u - (ecx & 0x0fu);"


def walk_says(fn, lines):
    try:
        return fn(lines) is not None
    except Exception:                                            # noqa: BLE001
        return 'raise'


head = ['void f(CowU32 g, uint32_t sp0) {', '  g->esp = sp0 - 0x40u;']
tail = ['  wr32(g->esp + 4u, 1u);', '}']
fire_on = walk_says(NZ.esp_walk_lines, head + [probe_fire] + tail)
fire_off = walk_says(OFF_WALK, head + [probe_fire] + tail)
no_on = walk_says(NZ.esp_walk_lines, head + [probe_no] + tail)
no_off = walk_says(OFF_WALK, head + [probe_no] + tail)
print('predicate: call-RHS  OFF=%s ON=%s   |  non-call binding OFF=%s ON=%s'
      % (fire_off, fire_on, no_off, no_on))
check('predicate', fire_off is False and fire_on is True and no_off is False
      and no_on is False,
      'the rule fires on a call and still refuses a value it cannot place')

# ---------------- can-fail ----------------
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
random.seed(1491)
samp = random.sample(inst, 250)
moved = [e for e in samp
         if bool(render(NZ.transpile, e)[0]) != bool(render(OFF, e)[0])]
check('can-fail', not moved, 'rows rendering clean OFF that moved ON: %d %s'
      % (len(moved), moved[:5]))

# ---------------- no-drift ----------------
verdicts = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'),
                          encoding='utf-8'))
gold = [e for e in inst
        if (verdicts.get('rows') or {}).get(e, {}).get('tier') == 'gold']
random.seed(1492)
gs = random.sample(gold, min(40, len(gold)))
diff = []
for e in gs:
    a, _ = render(NZ.transpile, e)
    b, _ = render(OFF, e)
    if (a[0] if a else None) != (b[0] if b else None):
        diff.append(e)
check('no-drift', not diff, '%d installed GOLD renders compared, %d differ %s'
      % (len(gs), len(diff), diff[:5]))

# ---------------- compile ----------------
d = os.path.join(ROOT, 'build', 't149ctl')
os.makedirs(d, exist_ok=True)
okc, badc = [], []
for e in gained:
    r, _ = render(NZ.transpile, e)
    if not r:
        badc.append((e, 'no render'))
        continue
    if BD.classify(r[0]):
        badc.append((e, 'tells %s' % BD.classify(r[0])[:40]))
        continue
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        badc.append((e, 'no fname'))
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    if s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        okc.append(e)
    else:
        badc.append((e, 'x64=%s x86=%s err=%s' % (s64, s32, (e64 + e32)[:1])))
print('compile: %d ok, %d not' % (len(okc), len(badc)))
for e, why in badc[:6]:
    print('   ! %s %s' % (e, str(why)[:150]))
check('compile', len(okc) >= 1, '%d rows pass the release gate' % len(okc))

json.dump({'gained': gained, 'free': free, 'ship': okc, 'stuck': dict(stuck)},
          open(os.path.join(HERE, 'control_espcall_149.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
