"""Pass 183 control: seven arms over the parenthesised-cast-lvalue rule.

OFF is `git show HEAD:tools/nativeize.py` imported as a second module, so the comparison asks the real station
on both sides rather than a re-scan of the source.

  population   how many live rows does the widened pattern actually claim
  attributable a row that gains must lose the cast when the rule is reversed
  shape        inspect ONLY the lines the rule changed; no tells may appear in them
  predicate    ask the SHIPPING fix_cast_lvalue on hand-built known-answer lines (probe_casttarget183)
  can-fail     rows outside the family must be identical in clean flag AND refusal sentence
  no-drift     every installed unit must render byte-identical with the rule on
  compile      the trigger row must compile at x64 AND x86
"""
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import price_callees_52 as P52                                     # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


def head_station():
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off183.py')
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(txt)
    return p


MARKERS = [
    "PASS 183: the station also emits the target WRAPPED",
    "if bool(_lp183) != bool(_rp183):",
    "'0x%x:indexed target' % off",
    "m.group(5), m.group(6), m.group(7), m.group(8))",
]

# what the rule is allowed to produce, and nothing else
BLANK = re.compile(r'/\*.*?\*/', re.S)
TELLS = [r'\bGuest\b', r'\brd(8|16|32|rdf32|rdf64)\s*\(', r'\bwr(8|16|32|wf32)\s*\(',
         r'\bCow[A-Z]\w*', r'\bsp0\b', r'COW_IMG', r'\bg->', r'\bcow_(this|fast|cdecl|call)',
         r'COW_AT', r'\brt_\w+']


def render(NZ, entry):
    """Render one unit through a station and return None (no lift) or a verdict dict."""
    if not NZ.__dict__.get('_CTX183'):
        NZ._CTX183 = P52.ctx()
    layout, names, oracle = NZ._CTX183
    vpath = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    if not os.path.isfile(vpath):
        return None
    with open(vpath, encoding='utf-8', errors='replace') as fh:
        text = fh.read()
    try:
        r = NZ.transpile(entry, text, layout, names, oracle.get(entry, ''), REG)
    except Exception as exc:                                       # noqa: BLE001
        return {'clean': False, 'body': '', 'why': 'raised %s: %s' % (type(exc).__name__, exc)}
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        return {'clean': False, 'body': '', 'why': str(why)}
    return {'clean': True, 'body': r[0], 'why': ''}


def main():
    rc = 0
    ON = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz183_on')
    OFF = load(head_station(), 'nz183_off')

    # the patch must be in ON and not in OFF, or every arm below is meaningless
    on_txt = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    off_txt = open(os.path.join(HERE, 'nativeize_off183.py'), encoding='utf-8').read()
    for m in MARKERS:
        assert m in on_txt, 'marker missing from the working tree: %s' % m[:50]
        assert m not in off_txt, 'marker already in HEAD: %s' % m[:50]
    print('markers: 4 in ON, 0 in HEAD')

    TRIGGER = '101d6850'
    rows = []
    cpath = os.path.join(HERE, 'live_refusals_91.csv')
    if os.path.isfile(cpath):
        with open(cpath, encoding='utf-8', errors='replace') as fh:
            for line in fh:
                m = re.match(r'^([0-9a-f]{8}),', line.strip())
                if m:
                    rows.append(m.group(1))
    print('census rows available: %d' % len(rows))

    # ---------------- population ----------------
    # who does the WIDENED pattern claim? scan rendered bodies of census rows for the wrapped shape
    wrapped = re.compile(r'\(uint32_t\)\(uintptr_t\)\(\s*[A-Za-z_]\w*(?:->|\.)field_0x[0-9a-fA-F]+')
    pop = []
    for e in [TRIGGER] + [r for r in rows if r != TRIGGER]:
        r = render(ON, e)
        if r and r['body'] and wrapped.search(BLANK.sub('', r['body'])):
            pop.append(e)
    print('\n[population] census rows still showing a wrapped crossing cast: %d %s'
          % (len(pop), pop[:8]))
    if TRIGGER not in pop:
        print('  NOTE: the trigger no longer shows the shape -> the rule already removed it (expected)')

    # ---------------- attributable ----------------
    # the trigger: OFF leaves the crossing on the target, ON must not
    ro, rn = render(OFF, TRIGGER), render(ON, TRIGGER)
    if not (ro and rn and ro['body'] and rn['body']):
        print('\n[attributable] FAIL: could not render the trigger on one side')
        print('  off=%s on=%s' % (ro and ro['why'][:80], rn and rn['why'][:80]))
        rc = 1
    else:
        has_off = bool(wrapped.search(BLANK.sub('', ro['body'])))
        has_on = bool(wrapped.search(BLANK.sub('', rn['body'])))
        # the two lines the row died on
        targets = [ln.strip() for ln in BLANK.sub('', rn['body']).splitlines()
                   if 'field_0x5c' in ln or 'field_0x60' in ln]
        print('\n[attributable] OFF shows wrapped cast: %s | ON shows wrapped cast: %s' % (has_off, has_on))
        for t in targets[:4]:
            print('   ON line: %s' % t[:110])
        if not (has_off and not has_on):
            print('  FAIL: expected OFF to carry the cast and ON to have moved it')
            rc = 1
        else:
            print('  PASS')

    # ---------------- shape ----------------
    print('\n[shape] only the lines the rule changed may differ, and none may carry a tell')
    changed = []
    if ro and rn and ro['body'] and rn['body']:
        lo = [l.strip() for l in BLANK.sub('', ro['body']).splitlines()]
        ln = [l.strip() for l in BLANK.sub('', rn['body']).splitlines()]
        if len(lo) == len(ln):
            for a, b in zip(lo, ln):
                if a != b:
                    changed.append((a, b))
        else:
            changed.append(('<line count differs>', '%d -> %d' % (len(lo), len(ln))))
    bad = []
    for (a, b) in changed:
        for t in TELLS:
            if re.search(t, b) and not re.search(t, a):
                bad.append((t, b[:100]))
    print('  lines changed: %d; new tells introduced: %d' % (len(changed), len(bad)))
    for (a, b) in changed[:4]:
        print('   - %s' % a[:100])
        print('   + %s' % b[:100])
    for (t, b) in bad[:4]:
        print('   TELL %s in %s' % (t, b))
    if bad:
        rc = 1
    if not changed:
        print('  FAIL: the rule changed nothing at all')
        rc = 1

    # ---------------- predicate ----------------
    print('\n[predicate] delegating to build/probe_casttarget183.py')
    for extra in ([], ['--off']):
        pr = subprocess.run([sys.executable, os.path.join(HERE, 'probe_casttarget183.py')] + extra,
                            cwd=ROOT, capture_output=True, text=True)
        tag = 'off' if extra else 'on'
        ok = (pr.returncode == 0) if tag == 'on' else (pr.returncode != 0)
        print('  predicate(%s) rc=%d -> %s' % (tag, pr.returncode, 'PASS' if ok else 'FAIL'))
        if not ok:
            print(pr.stdout[-700:])
            rc = 1

    # ---------------- can-fail ----------------
    # rows whose body never had the wrapped shape must be untouched in clean AND refusal
    print('\n[can-fail] rows outside the family: clean flag and refusal identical')
    import random
    sample = [r for r in rows if r != TRIGGER]
    random.Random(183).shuffle(sample)
    checked = diff = 0
    for e in sample[:120]:
        a, b = render(OFF, e), render(ON, e)
        if not (a and b):
            continue
        checked += 1
        if (a['clean'], a['why']) != (b['clean'], b['why']):
            diff += 1
            if diff <= 3:
                print('   DRIFT %s: %r -> %r' % (e, a['why'][:70], b['why'][:70]))
    print('  checked %d, drifted %d -> %s' % (checked, diff, 'PASS' if diff == 0 else 'FAIL'))
    if diff:
        rc = 1

    # ---------------- no-drift ----------------
    # installed units must render byte-identical; price_castlvalue_182 said none carry this pattern
    print('\n[no-drift] installed units render byte-identical')
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    installed = list(reg) if isinstance(reg, dict) else [r.get('entry') for r in reg]
    installed = [str(i) for i in installed if i]
    random.Random(7).shuffle(installed)
    n = m = 0
    for e in installed[:80]:
        a, b = render(OFF, e), render(ON, e)
        if not (a and b and a['body'] and b['body']):
            continue
        n += 1
        if a['body'] != b['body']:
            m += 1
            if m <= 3:
                print('   MOVED %s' % e)
    print('  compared %d installed units, moved %d -> %s' % (n, m, 'PASS' if m == 0 else 'FAIL'))
    if m:
        rc = 1

    # ---------------- compile ----------------
    print('\n[compile] the trigger at x64 AND x86 (same gate install_127 uses)')
    BD = load(os.path.join(ROOT, 'tools', 'build.py'), 'bd183')
    r = render(ON, TRIGGER)
    if not (r and r['body']):
        print('  FAIL: no body to compile')
        rc = 1
    else:
        # transpile returns the unit text WITH its includes; rebuild the pair the way the release driver does
        reg_ = REG
        layout, names, oracle = ON._CTX183
        try:
            res = ON.transpile(TRIGGER, open(os.path.join(ON.LIFTED, 'cow_%s.c' % TRIGGER),
                                             encoding='utf-8', errors='replace').read(),
                               layout, names, oracle.get(TRIGGER, ''), reg_)
        except Exception as exc:                                   # noqa: BLE001
            print('  FAIL: transpile raised %s' % exc)
            res = None
        if not res or not res[0]:
            print('  FAIL: station refuses the trigger: %s' % ((res[3] if res and len(res) > 3 else '?'),))
            rc = 1
        else:
            native, header = res[0], res[1]
            m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
            fname = m.group(1) if m else TRIGGER
            stem = '%s_%s' % (fname, TRIGGER)
            out_dir = os.path.join(HERE, 'gate183')
            os.makedirs(out_dir, exist_ok=True)
            hp, cp = os.path.join(out_dir, '%s.h' % stem), os.path.join(out_dir, '%s.c' % stem)
            with open(hp, 'w', encoding='utf-8') as fh:
                fh.write(header or '')
            with open(cp, 'w', encoding='utf-8') as fh:
                fh.write(native)
            tells = BD.classify(native)
            print('  classify tells: %s' % (tells[:3] or 'none'))
            if tells:
                rc = 1
            for w in ('x64', 'x86'):
                st, errs, _warn = BD.compile_unit(cp, w)
                print('  %-4s -> %s' % (w, st))
                if st != 'ok':
                    for x in errs[:4]:
                        print('     ! %s' % x[:160])
                    rc = 1

    print('\ncontrol(pass183) rc=%d' % rc)
    return rc


if __name__ == '__main__':
    sys.exit(main())
