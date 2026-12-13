"""PASS 125 control: the seven arms for `spell the struct tag that actually exists`.

The rule is one decision in one module-level function - nativeize.layout_tag(), backed by types/tag_map.json
which gen_classes.py writes. Silencing that function (return cls) is EXACTLY the pre-pass state, so
`attributable` is a real claim and not a tautology.

  population     what the map renames, and every installed/not-installed row that touches that class
  attributable   the affected rows name the emitted tag ONLY with the rule on; free ships counted separately
  shape          inspect only what the rule wrote: the dead tag must be gone from the text it rendered, every
                 renamed-tag mention must be justified by the map, and hazard/text must agree in BOTH directions
  predicate      ask the shipping function directly: renames the colliding class, says NO (identity) for an
                 ordinary class, for '', for None, and for a malformed map entry
  can-fail       installed units that ship clean with the rule OFF are byte-identical with it ON
  no-drift       25 installed gold units render identical both ways
  compile        every row the rule ships compiles at x64 and x86
"""
import glob
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
MAP = json.load(open(os.path.join(ROOT, 'types', 'tag_map.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.layout_tag
    if off:
        NZ.layout_tag = lambda cls: cls
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    finally:
        NZ.layout_tag = orig
    return (r, haz) if with_hazards else r


def texts(r):
    """(native .c text, header .h text) from a transpile result, or None."""
    if not r or not r[0]:
        return None
    return '%s\n%s' % (r[1] or '', r[0])


# ---------------------------------------------------------------- population
renamed = {c: t for c, t in MAP.items() if c != t}
print('== population ==')
print('tag_map.json renames: %d %s' % (len(renamed), renamed))
touch = []
for c, t in renamed.items():
    for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')) + \
             glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.h')):
        raw = open(p, encoding='utf-8', errors='replace').read()
        if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(c), raw) or \
           re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(t), raw):
            touch.append((c, os.path.relpath(p, ROOT)))
    for f in glob.glob(os.path.join(ROOT, 'build', 'judge_src', 'cow_*.c')):
        raw = open(f, encoding='utf-8', errors='replace').read()
        if re.search(r'(?<![\w.])struct\s+(%s|%s)\b' % (re.escape(c), re.escape(t)), raw):
            touch.append((c, 'judge_src/' + os.path.basename(f)))
print('files naming a colliding class or its emitted tag: %d' % len(touch))
for c, f in touch[:12]:
    print('   %-22s %s' % (c, f))
ENTRIES = sorted({re.search(r'([0-9a-f]{8})', os.path.basename(f)).group(1)
                  for _c, f in touch if re.search(r'([0-9a-f]{8})', os.path.basename(f))})
print('entries involved: %s' % ENTRIES)
RESULTS['population'] = len(ENTRIES) > 0 and len(renamed) > 0

# the vendor lifts that mention the class at all (the honest candidate pool, not just installed ones)
pool = []
for c in renamed:
    for fn in sorted(os.listdir(NZ.LIFTED)):
        p = os.path.join(NZ.LIFTED, fn)
        if c in open(p, encoding='utf-8', errors='replace').read():
            pool.append(re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn).group(1))
print('vendor lifts naming the colliding class: %d %s' % (len(pool), pool[:12]))

# ---------------------------------------------------------------- attributable
print('\n== attributable (the rule must be what changes the text) ==')
moved, same, free_ship, load_bearing, problems = [], [], [], [], []
for e in sorted(set(ENTRIES) | set(pool)):
    if not vendor(e):
        continue
    on = texts(render(e))
    off = texts(render(e, off=True))
    if on is None and off is None:
        continue
    if on is None and off is not None:
        problems.append('%s: the rule turned a ship into a refusal' % e)
        continue
    if off is None:
        # the strongest form of attributable: without the rule the unit does not even render, because its
        # model names the tag the regenerated classes.h no longer defines
        load_bearing.append(e)
        moved.append(e)
        for c, t in renamed.items():
            if not re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(t), on):
                problems.append('%s: ships only because of the rule yet never names the emitted tag %s'
                                % (e, t))
        continue
    if on == off:
        same.append(e)
        continue
    moved.append(e)
    for c, t in renamed.items():
        if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(t), on):
            if not (off and re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(c), off)):
                problems.append('%s: names %s with the rule on but %s was never spelled with it off'
                                % (e, t, c))
    if off is not None and not BD.classify(off):
        free_ship.append(e)
print('rows whose text the rule changed: %d %s' % (len(moved), moved[:12]))
print('rows that do not even render without the rule (load-bearing): %d %s'
      % (len(load_bearing), load_bearing[:8]))
print('rows rendered identically both ways: %d' % len(same))
print('rows that shipped WITHOUT the rule (free, must not be credited to it): %d %s'
      % (len(free_ship), free_ship[:8]))
RESULTS['attributable'] = (not problems, problems[:8])
for p in problems[:8]:
    print('   ! %s' % p)

# ---------------------------------------------------------------- shape
print('\n== shape (only what the rule wrote) ==')
problems = []
for e in moved:
    on, haz = render(e, with_hazards=True)
    tx = texts(on)
    off_tx = texts(render(e, off=True))
    named = {c: t for c, t in renamed.items() if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(t), tx)}
    dead = {c for c, t in renamed.items() if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(c), tx)}
    if dead:
        problems.append('%s: the text still spells the dead tag(s) %s' % (e, sorted(dead)))
    if named and not any('tag_map.json' in h for h in haz):
        problems.append('%s: names %s but no hazard says the tag was renamed'
                        % (e, sorted(named)))
    if not named and any('tag_map.json' in h for h in haz):
        problems.append('%s: a hazard claims a rename the text does not contain' % e)
    # the alias the header declares must point at the tag that exists
    for c, t in named.items():
        alias = 'Pnx' + c[3:]
        m = re.search(r'typedef\s+struct\s+(\w+)\s+%s\s*;' % re.escape(alias), tx)
        if m and m.group(1) != t:
            problems.append('%s: alias %s is declared against struct %s, not the emitted tag %s'
                            % (e, alias, m.group(1), t))
    if off_tx and off_tx == tx:
        problems.append('%s: listed as moved but the texts are equal' % e)
print('moved rows inspected: %d; problems: %d' % (len(moved), len(problems)))
for p in problems[:10]:
    print('   ! %s' % p)
RESULTS['shape'] = (not problems, problems[:8])

# ---------------------------------------------------------------- predicate
print('\n== predicate (ask the shipping function) ==')
problems = []
for c, t in renamed.items():
    if NZ.layout_tag(c) != t:
        problems.append('layout_tag(%s) = %r, expected %r' % (c, NZ.layout_tag(c), t))
for c in ('CTkChat', 'XiActorHandle', 'SomebodyElsesClass'):
    if NZ.layout_tag(c) != c:
        problems.append('layout_tag(%s) = %r; an ordinary class must say NO (identity)' % (c, NZ.layout_tag(c)))
for bad in ('', None):
    if NZ.layout_tag(bad) != bad:
        problems.append('layout_tag(%r) = %r; it must pass the empty case through' % (bad, NZ.layout_tag(bad)))
keep = NZ._LAYOUT_MAP125
try:
    NZ._LAYOUT_MAP125 = {'Foo': '9bad name', 'Bar': 7, 'Baz': 'Good_Tag'}
    if NZ.layout_tag('Foo') != 'Foo':
        problems.append('a non-identifier tag was trusted (Foo)')
    if NZ.layout_tag('Bar') != 'Bar':
        problems.append('a non-string map entry was trusted (Bar)')
    if NZ.layout_tag('Baz') != 'Good_Tag':
        problems.append('a well-formed entry was not honoured (Baz)')
finally:
    NZ._LAYOUT_MAP125 = keep
print('predicate problems: %d' % len(problems))
for p in problems[:8]:
    print('   ! %s' % p)
RESULTS['predicate'] = (not problems, problems[:8])

# ---------------------------------------------------------------- can-fail / no-drift
print('\n== can-fail + no-drift (installed units must not move) ==')
ver = VERD.get('rows', VERD)
gold = [e for e, r in (ver.items() if isinstance(ver, dict) else [])
        if isinstance(r, dict) and r.get('tier') == 'gold' and vendor(e)]
installed = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.fullmatch(r'cow_([0-9a-f]{8})(_\w+)?\.c', os.path.basename(p))
    if m and vendor(m.group(1)):
        installed.append(m.group(1))
picked = list(dict.fromkeys(gold[:25] + installed[:60]))
drift, failed = [], []
for e in picked[:85]:
    on, off = texts(render(e)), texts(render(e, off=True))
    if off is None and on is None:
        continue
    if off is not None and on is None:
        failed.append(e)
        continue
    if on != off:
        drift.append(e)
print('rendered %d installed units (25 gold first); rule-off-shippable that rule-on broke: %d %s'
      % (len(picked[:85]), len(failed), failed[:6]))
print('text drifted under the rule: %d %s' % (len(drift), drift[:6]))
RESULTS['can-fail'] = (not failed, failed[:6])
RESULTS['no-drift'] = (not drift, drift[:6])

# ---------------------------------------------------------------- compile
print('\n== compile (both widths, the rows the rule ships) ==')
bad = []
import tempfile
for e in moved:
    r = render(e)
    if not r or not r[0]:
        continue
    mi = re.search(r'#include\s+"([\w.]+)\.h"', r[0])
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    stem = mi.group(1) if mi else '%s_%s' % (m.group(1) if m else 'unit', e)
    # scratch goes under the repo, not %TEMP%: compile_unit resolves against D:-rooted include dirs and
    # clang refuses a source on another mount
    d = os.path.join(ROOT, 'build', 't125', e)
    os.makedirs(d, exist_ok=True)
    hp = os.path.join(d, '%s.h' % stem)
    cp = os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(r[1] or '')
    open(cp, 'w', encoding='utf-8').write(r[0])
    for arch in ('x64', 'x86'):
        try:
            st, errs, _w = BD.compile_unit(cp, arch)
        except Exception as ex:                                  # noqa: BLE001
            st, errs = 'fail', [str(ex)]
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:120]))
print('compile failures: %d' % len(bad))
for b in bad[:8]:
    print('   ! %s' % b)
RESULTS['compile'] = (not bad, bad[:8])

print('\n== verdict ==')
ok = True
for k, v in RESULTS.items():
    good = v[0] if isinstance(v, tuple) else bool(v)
    ok = ok and good
    print('   %-14s %s' % (k, 'PASS' if good else 'FAIL'))
print('\nCONTROL %s' % ('PASS' if ok else 'FAIL'))
json.dump({k: (list(v) if isinstance(v, tuple) else v) for k, v in RESULTS.items()},
          open(os.path.join(ROOT, 'build', 'layouttag_125_control.json'), 'w'), indent=1, default=str)
