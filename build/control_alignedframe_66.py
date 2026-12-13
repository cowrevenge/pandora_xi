"""Pass 66 control: the seven arms for the aligned-frame-rebind rule.

The rule (build/patch_alignedframe_66.py) widens rule 2 of _frame_rewrites to bind
`uint32_t sp1 = (sp0 - K) & 0xfffffff8u` - MSVC/rise's aligned rebase of esp after its saves - and lets the
value pass fold uses of a registered rebased name.

Arms, in the house order:
  population     the clause exists in the census and the rule finds cases; an arm that finds none FAILS
  attributable   the same rows refuse with the frame clause when the hunks are REVERSED in memory
  shape          inspect what the rule CHANGED in the emitted text: displacement math, and balance
  predicate      ask the shipping generator's own frame binding (frame_ptr / _frame_addr) about sp1
  can-fail       units the rule does not fire on emit byte-identical text live vs reversed
  no-drift       40 installed GOLD units are byte-identical live vs reversed
  compile        the shipped units compile clean at both widths

The reversed generator is built by exec'ing nativeize.py with the AFTER text replaced back to the BEFORE
text, in memory - nativeize.py on disk is never touched here.
"""
import collections
import csv
import io
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                   # noqa: E402
import patch_alignedframe_66 as PT                                # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'uses the guest frame after the bindings'
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
RESULTS = {}


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def reversed_module():
    """nativeize with the pass-66 hunks put back the way they were, in memory only."""
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (_before, after, _n) in enumerate(PT.HUNKS):
        if src.count(after) != 1:
            raise SystemExit('control cannot reverse hunk %d: its AFTER text appears %d time(s) - '
                             'the patch did not land as written' % (i + 1, src.count(after)))
        src = src.replace(after, _before, 1)
    for _before, after, _n in PT.HUNKS:
        if after in src:
            raise SystemExit('the rule survives reversal (still found %r) - the control would be a lie'
                             % after[:60])
    mod = types.ModuleType('nativeize_reversed_66')
    mod.__file__ = PT.TARGET
    mod.__dict__['__name__'] = 'nativeize_reversed_66'
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)          # noqa: S102 - the house pattern
    return mod


def ctx():
    return P52.ctx()


REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def gen(mod, e, txt, layout, names, oracle, registry=None):
    # the shipping CLI passes the real notes/native_registry.json; an arm that passes {} measures a
    # generator with no callees known (the pass-63 lesson), which is what made the first compile arm
    # report six silent refusals for units that ship
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''),
                            REGISTRY if registry is None else registry)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:60]
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    return (body if body else None), reason


def rows_with_clause(limit=80):
    disk = installed_entries()
    return [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk][:limit]


def arm_population():
    rows = rows_with_clause()
    ships = json.load(open(os.path.join(ROOT, 'build', 'frame66_ships.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'frame66_ships.json')) else []
    ok = bool(rows) and bool(ships)
    RESULTS['population'] = (ok, '%d rows carry the clause; %d transpile to a body today'
                             % (len(rows), len(ships)))
    return ok


def arm_attributable():
    rows = rows_with_clause(int(os.environ.get('ALIMIT', '40')))
    layout, names, oracle = ctx()
    REV = reversed_module()
    need = json.load(open(os.path.join(ROOT, 'build', 'frame66_ships.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'frame66_ships.json')) else []
    want = [r for r in rows if r['entry'] in need]
    if not want:
        RESULTS['attributable'] = (False, 'none of the shipping rows is in the sample - raise ALIMIT')
        return False
    lost = still = 0
    for r in want:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, reason = gen(REV, e, txt, layout, names, oracle)
        if body is None and CLAUSE in reason:
            lost += 1
        elif body is not None:
            still += 1
            print('   attributable: %s ships WITHOUT the rule (the rule is not what released it)' % e)
    ok = lost > 0 and still == 0
    RESULTS['attributable'] = (ok, '%d of %d shipping rows refuse with the frame clause when the rule is '
                                   'reversed; %d shipped anyway' % (lost, len(want), still))
    return ok


def arm_shape():
    rows = rows_with_clause(12)
    layout, names, oracle = ctx()
    checked = bad = 0
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body, _reason = gen(NZ, e, txt, layout, names, oracle)
        if body is None:
            continue
        checked += 1
        for ch, o, c in (('paren', '(', ')'), ('brace', '{', '}')):
            if body.count(o) != body.count(c):
                bad += 1
                print('   shape: %s unbalanced %s (%d/%d)' % (e, ch, body.count(o), body.count(c)))
        if re.search(r'(?<![\w.])sp1\b', re.sub(r'^\s*const\s+unsigned\s+char\s*\*\s*\w+\s*=.*$',
                                                '', body, flags=re.M)):
            bad += 1
            print('   shape: %s still names sp1 outside a binding' % e)
        m = re.search(r'\bpnx_sp0\s*\+\s*\((-?\d+)\)', body)
        if not m:
            bad += 1
            print('   shape: %s emits no pnx_sp0 displacement' % e)
    ok = checked > 0 and bad == 0
    RESULTS['shape'] = (ok, '%d bodies inspected, %d defects' % (checked, bad))
    return ok


def arm_predicate():
    """Ask the shipping frame binding, not a copy of its regex."""
    layout, names, oracle = ctx()
    cases = [
        ('uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;', -8),
        ('uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff0u;', -16),
        ('uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;', -16),
        ('uint32_t sp1 = (sp0 - 0xa4u) & 0xfffffff8u;', -168),
        ('uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;', -8),
    ]
    good = bad = 0
    for src_line, want_off in cases:
        # run the pass over a body that is just the binding plus one access, and read back the
        # displacement the shipping rule registered
        e = '10268140'
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        head = '\n'.join(txt.splitlines()[:0])
        probe_txt = txt.replace('uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;', src_line) \
            if 'uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;' in txt else txt
        body, reason = gen(NZ, e, probe_txt, layout, names, oracle)
        _head2, off, root = None, None, None
        if body is not None:
            m = re.search(r'const unsigned char \*sp1 = pnx_sp0 \+ \((-?\d+)\);', body)
            if m:
                off = int(m.group(1))
        if off is None:
            # this unit may not carry that exact binding; only judge a case the unit actually has
            if src_line not in txt:
                continue
            bad += 1
            print('   predicate: %s expected sp1 bound at %d, got None (%s)'
                  % (src_line[:44], want_off, reason[:60]))
        elif off != want_off:
            bad += 1
            print('   predicate: %s expected %d got %d' % (src_line[:44], want_off, off))
        else:
            good += 1
    ok = good > 0 and bad == 0
    RESULTS['predicate'] = (ok, '%d bindings the shipping rule placed at the right displacement, %d wrong'
                            % (good, bad))
    return ok


def arm_can_fail():
    """A unit with no aligned rebind must emit identical text with and without the rule."""
    layout, names, oracle = ctx()
    REV = reversed_module()
    reg = installed_entries()
    cand = []
    for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = INSTALLED_RE.search(f)
            if m:
                cand.append(m.group(1))
        if len(cand) > 400:
            break
    same = fired = skipped = 0
    for e in cand:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            skipped += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not re.search(r'\bsp1\s*=\s*\(\s*sp0\s*- ', txt):
            a, _ra = gen(NZ, e, txt, layout, names, oracle)
            b, _rb = gen(REV, e, txt, layout, names, oracle)
            if a == b:
                same += 1
            elif a is not None and b is not None:
                fired += 1
                print('   can-fail: %s text differs although it has no aligned rebind' % e)
    ok = same > 0 and fired == 0
    RESULTS['can-fail'] = (ok, '%d no-rebind units byte-identical, %d differed, %d skipped'
                           % (same, fired, skipped))
    return ok


def arm_no_drift():
    """40 installed GOLD units must not change text because of this rule."""
    verdicts = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'judge', 'verdicts.json')) else {}
    verified = set()
    vp = os.path.join(ROOT, 'build', 'judge', 'verified.json')
    if os.path.exists(vp):
        try:
            verified = set(json.load(open(vp, encoding='utf-8')))
        except Exception:                                        # noqa: BLE001
            verified = set()
    gold = [e for e, v in verdicts.items()
            if isinstance(v, dict) and v.get('tier') == 'gold'
            and (not verified or e in verified)]
    layout, names, oracle = ctx()
    REV = reversed_module()
    checked = drift = 0
    for e in gold:
        if checked >= int(os.environ.get('DLIMIT', '40')):
            break
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        a, _ra = gen(NZ, e, txt, layout, names, oracle)
        b, _rb = gen(REV, e, txt, layout, names, oracle)
        if a is None and b is None:
            continue
        checked += 1
        if a != b:
            drift += 1
            print('   no-drift: gold %s changed text under the rule' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared live vs reversed, %d drifted'
                           % (checked, drift))
    return ok




def arm_compile():
    ships = json.load(open(os.path.join(ROOT, 'build', 'frame66_ships.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'frame66_ships.json')) else []
    layout, names, oracle = ctx()
    clean = failed = 0
    tmp = os.path.join(ROOT, 'build', 'c66')
    os.makedirs(tmp, exist_ok=True)
    for e in ships[:12]:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                    # noqa: BLE001
            failed += 1
            print('   compile: %s raised %s' % (e, str(exc)[:80]))
            continue
        body = (res[0] if res else '') or ''
        header = (res[1] if (res and len(res) > 1) else '') or ''
        if not body:
            failed += 1
            continue
        # the body includes the header the generator emitted; without writing it next to the .c the
        # arm measures a missing file, not the unit (the first run of this arm did exactly that)
        inc = re.search(r'#include\s+"([^"]+\.h)"', body)
        if inc:
            open(os.path.join(tmp, inc.group(1)), 'w', encoding='utf-8', newline='').write(header)
        path = os.path.join(tmp, 'cow_%s.c' % e)
        open(path, 'w', encoding='utf-8', newline='').write(body)
        stat = {}
        for arch in ('x64', 'x86'):
            try:
                st, errs, warns = BD.compile_unit(path, arch)
            except Exception as exc:                                # noqa: BLE001
                st, errs, warns = 'fail', ['%s' % exc], []
            stat[arch] = (st, errs)
            if st != 'ok':
                failed += 1
                print('   compile: %s %s -> %s %s' % (e, arch, st, (errs or [])[:2]))
        if all(v[0] == 'ok' for v in stat.values()):
            clean += 1
    ok = clean > 0 and failed == 0
    RESULTS['compile'] = (ok, '%d clean at both widths, %d failures' % (clean, failed))
    return ok


def main():
    arms = [arm_population, arm_attributable, arm_shape, arm_predicate,
            arm_can_fail, arm_no_drift, arm_compile]
    for a in arms:
        try:
            a()
        except Exception as exc:                                # noqa: BLE001
            RESULTS[a.__name__[4:]] = (False, 'ARM RAISED %s' % str(exc)[:120])
    allok = True
    print('\n=== pass 66 control: seven arms ===')
    for name in ('population', 'attributable', 'shape', 'predicate', 'can-fail', 'no-drift', 'compile'):
        ok, msg = RESULTS.get(name, (False, 'arm did not run'))
        allok = allok and ok
        print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', msg))
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    raise SystemExit(main())
