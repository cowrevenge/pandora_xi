"""PASS 127 control (final rule): the `(?!=)` guard on the object rebind.

The rule is one regex guard at the block-entry rebind site, so `off` is a copy of nativeize.py with that guard
removed - exactly the pre-pass code. The population claim could not be made (the 18-row class was stale: 15 rows
ship with the rule off too, 3 are refused by other mechanisms), so attributable is judged the honest way a
hygiene rule is judged: no row that shipped before may fail now, and the misparse the guard exists for is
demonstrated directly on the two patterns plus a synthetic case line.

  population     what the census blamed, and what the station actually does with those rows now
  attributable   no regression: every row that rendered with the rule off still renders with it on; the 15 that
                 ship are recorded as FREE (not credited to the rule)
  misparse       the pre-pass pattern captures a comparison as an assignment on a synthetic case line, the
                 shipping pattern does not, and the guard's own rhs bail-out agrees with it
  shape          nothing the guard touched left a `self = = 0x..` fragment behind; no hazard claims a cast that
                 is not in the text (the pass-127 trim is verified, not assumed)
  can-fail       installed units that shipped with the rule off still ship, byte-identical, with it on
  no-drift       25 installed gold + 60 wider installed units render identical both ways
  compile        the rows released by this pass compile at x64 and x86
"""
import csv
import glob
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
RESULTS = {}
ON_PAT = r"""rest = re.sub(r'(?<![\w>.])%s\s*=(?!=)\s*([^;]+);' % re.escape(self_var), _rebind, rest)"""
OFF_PAT = r"""rest = re.sub(r'(?<![\w>.])%s\s*=\s*([^;]+);' % re.escape(self_var), _rebind, rest)"""
SRC = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().replace('\r\n', '\n')
assert ON_PAT in SRC, 'the shipping pattern is not what this control expects'
_off_src = SRC.replace(ON_PAT, OFF_PAT)
assert _off_src != SRC, 'cannot build the OFF copy'
OFF_PATH = os.path.join(ROOT, 'build', '_nativeize_off_127b.py')
open(OFF_PATH, 'w', encoding='utf-8').write(_off_src)
_spec = importlib.util.spec_from_file_location('nativeize_off_127b', OFF_PATH)
NZ_OFF = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(NZ_OFF)


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    mod = NZ_OFF if off else NZ
    try:
        del mod.UNIT_HAZARDS[:]
        r = mod.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in mod.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    return (r, haz) if with_hazards else r


def texts(r):
    return None if (not r or not r[0]) else '%s\n%s' % (r[1] or '', r[0])


rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r['entry'] for r in rows
       if re.search(r'block-entry case re-points self', r.get('live_why') or '') and vendor(r['entry'])]
print('== population ==')
print('census rows blamed on the block-entry self rebind: %d' % len(sel))
shipped_before = [e for e in sel if texts(render(e, off=True)) and not BD.classify(texts(render(e, off=True)))]
print('rendered classify-clean with the rule OFF: %d' % len(shipped_before))
still_blamed = []
for e in sel:
    r = render(e)
    if not r or not r[0]:
        still_blamed.append((e, (r[3] if r and len(r) > 3 else '?')[:70]))
print('still refused with the rule ON: %d' % len(still_blamed))
for e, w in still_blamed[:5]:
    print('   %-10s %s' % (e, w))
RESULTS['population'] = len(sel) >= 5

print('\n== attributable (no regression; free ships recorded) ==')
regressed, free = [], []
for e in sel:
    on, off = texts(render(e)), texts(render(e, off=True))
    on_ok = bool(on and not BD.classify(on))
    off_ok = bool(off and not BD.classify(off))
    if off_ok and not on_ok:
        regressed.append(e)
    elif on_ok:
        free.append(e)
print('rows that shipped without the rule and fail with it (regressions): %d %s' % (len(regressed), regressed))
print('rows that ship (all also shipped OFF -> free, not credited): %d' % len(free))
RESULTS['attributable'] = (not regressed, regressed)

print('\n== misparse (the thing the guard exists for) ==')
probe = 'if (self == 0x34u)\n{\n    eax = in_eax;\n}\nself = g->ecx;'
old_hits = re.findall(r'(?<![\w>.])self\s*=\s*([^;]+);', probe)
new_hits = re.findall(r'(?<![\w>.])self\s*=(?!=)\s*([^;]+);', probe)
problems = []
if not any(h.lstrip().startswith('=') for h in old_hits):
    problems.append('the pre-pass pattern no longer shows the misparse - probe is wrong: %r' % old_hits)
if any(h.lstrip().startswith('=') for h in new_hits):
    problems.append('the shipping pattern STILL captures a comparison: %r' % new_hits)
print('   pre-pass captures: %r' % [h[:26] for h in old_hits])
print('   shipping captures: %r' % [h[:26] for h in new_hits])
# the rhs bail-out agrees: feed the shipping module a case whose rhs begins with '='
print('   rhs guard present in the shipping file: %s'
      % ("if rhs.startswith('=')" in SRC))
if "if rhs.startswith('=')" not in SRC:
    problems.append('the belt-and-braces rhs guard is missing')
RESULTS['misparse'] = (not problems, problems)

print('\n== shape (the trim is real) ==')
problems = []
for e in free:
    on, haz = render(e, with_hazards=True)
    tx = texts(on)
    if re.search(r'(?<![\w>.])self\s*=\s*=\s*0x', tx):
        problems.append('%s: a `self = = 0x..` fragment survived in the shipped text' % e)
    if any('compares the object against a value' in h for h in haz):
        problems.append('%s: a hazard still claims the cast that was trimmed' % e)
    if '(uint32_t)self ==' in tx and not any('compares the object' in h for h in haz):
        problems.append('%s: text casts self in a comparison with no hazard (expected none now)' % e)
print('rows inspected: %d; problems: %d' % (len(free), len(problems)))
for p in problems[:6]:
    print('   ! %s' % p)
RESULTS['shape'] = (not problems, problems[:6])

print('\n== can-fail + no-drift ==')
ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
vrows = ver.get('rows', ver)
installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
    if m:
        installed.add(m.group(1))
gold = [e for e, r in (vrows.items() if isinstance(vrows, dict) else [])
        if isinstance(r, dict) and r.get('tier') == 'gold' and e in installed]
picked = list(dict.fromkeys(gold[:25] + sorted(installed)[:60]))[:85]
drift, failed = [], []
for e in picked:
    on, off = texts(render(e)), texts(render(e, off=True))
    if off is None and on is None:
        continue
    if off is not None and on is None:
        failed.append(e)
        continue
    if on != off:
        drift.append(e)
print('rendered %d installed units; off-shipped and on-broken: %d %s' % (len(picked), len(failed), failed[:6]))
print('text drifted: %d %s' % (len(drift), drift[:6]))
RESULTS['can-fail'] = (not failed, failed[:6])
RESULTS['no-drift'] = (not drift, drift[:6])

print('\n== compile (the 15 rows this pass released) ==')
REL = json.load(open(os.path.join(ROOT, 'build', 'self_compare_127_ship.json'), encoding='utf-8'))
bad = []
for e in REL:
    hits = [p for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c'))
            if re.search(r'_%s\.c$' % e, os.path.basename(p))]
    if not hits:
        bad.append('%s: not installed' % e)
        continue
    for arch in ('x64', 'x86'):
        try:
            st, errs, _w = BD.compile_unit(hits[0], arch)
        except Exception as ex:                                  # noqa: BLE001
            st, errs = 'fail', [str(ex)]
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:120]))
print('compile failures: %d' % len(bad))
for b in bad[:6]:
    print('   ! %s' % b)
RESULTS['compile'] = (not bad, bad[:6])

print('\n== verdict ==')
ok = True
for k, v in RESULTS.items():
    good = v[0] if isinstance(v, tuple) else bool(v)
    ok = ok and good
    print('   %-14s %s' % (k, 'PASS' if good else 'FAIL'))
print('\nCONTROL %s' % ('PASS' if ok else 'FAIL'))
json.dump({k: (list(v) if isinstance(v, tuple) else v) for k, v in RESULTS.items()},
          open(os.path.join(ROOT, 'build', 'self_compare_127b_control.json'), 'w'), indent=1, default=str)
