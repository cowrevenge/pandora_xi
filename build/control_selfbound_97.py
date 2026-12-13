"""Pass 97 control: the seven arms for the unbound-self rule.

The rule changes a DECISION (who is the object), so the arm that matters is the one that catches the wrong
direction: a unit that genuinely has an object must not be silently emitted as a free function. The shape arm
therefore insists that whenever the emitted signature has no `self` parameter, the body must DECLARE `self`
as a local - otherwise an object was dropped. The predicate arm checks the honesty claim: a row in this class
that still refuses must now say WHY, because before this pass the census detail was empty.
"""
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                          # noqa: E402
import nativeize as NZ                                      # noqa: E402
import price_callees_52 as P52                              # noqa: E402
import patch_selfbound_97 as PT                             # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'selfprose_97.json'), encoding='utf-8'))
RESULTS = {}
PROBES = ('PASS 97: `self` decides the object only when it is an unbound name in the CODE',
          '_unbound_self97', 'unbound self, no candidate')
DECL = re.compile(r'\b(?:const\s+)?(?:uint32_t|CowU32|unsigned(?:\s+int)?|int)\s+self\s*=')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_97')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)        # noqa: S102
    return m


def render(mod, e, txt, ctx):
    layout, names, oracle = ctx
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                 # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:70]
    return ((res[0] if res else '') or None), ((res[3] if (res and len(res) > 3) else '') or '')


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def class_rows():
    disk = installed()
    return sorted({r for r in CLASS if r not in disk})


def vendor_text(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else None


def arm_population():
    rows = class_rows()
    RESULTS['population'] = (len(rows) >= 20,
                             '%d not-installed rows whose self is prose or a declared local' % len(rows))
    return len(rows) >= 20


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()
    ships = by_rule = regress = 0
    for e in rows:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        rev, _rw = render(REV, e, txt, ctx)
        lc = bool(live) and not BD.classify(live)
        rc = bool(rev) and not BD.classify(rev)
        if lc:
            ships += 1
            if not rc:
                by_rule += 1
        if rc and not lc:
            regress += 1
            print('   ATTRIBUTABLE: regression %s' % e)
    ok = by_rule >= 12 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; ships clean %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """No object may be DROPPED: if the emitted signature has no self parameter, the body must declare it."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = local_self = free_ok = 0
    for e in class_rows():
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        rev, _rw = render(REV, e, txt, ctx)
        if not live or live == rev:
            continue
        inspected += 1
        plain = re.sub(r'/\*.*?\*/', ' ', live, flags=re.S)
        plain = re.sub(r'//[^;\n]*', ' ', plain)
        if plain.count('(') != plain.count(')') or plain.count('{') != plain.count('}'):
            bad.append('%s: unbalanced text after the rule' % e)
            continue
        m = re.search(r'(?m)^[\w \t\*]*\b\w+\s*\(([^)]*)\)\s*$', plain)
        params = m.group(1) if m else ''
        if re.search(r'(?<![\w.])self\b', params):
            continue                                  # it kept an object; nothing to check here
        if not re.search(r'\bself\b', plain):
            free_ok += 1                               # no self anywhere: a true free function
            continue
        if DECL.search(plain):
            local_self += 1                            # self is a declared local, as the pricing said
            continue
        bad.append('%s: emitted with no self parameter and no declaration of self - an object was dropped'
                   % e)
    ok = not bad and inspected >= 5 and (local_self + free_ok) >= 5
    RESULTS['shape'] = (ok, '%d changed row(s): %d declare self as a local, %d have no self at all, '
                            '%d defect(s): %s' % (inspected, local_self, free_ok, len(bad),
                                                  bad[:5] if bad else 'none'))
    return ok


def arm_predicate():
    """The honesty claim: a row in this class that still refuses must now say why."""
    bad = []
    src = open(PT.TARGET, encoding='utf-8', errors='replace').read()
    if 'unbound self, no candidate' not in src:
        bad.append('the refusal still carries no cause')
    ctx = P52.ctx()
    REV = reversed_module()
    still_refused = with_cause = 0
    for e in class_rows()[:int(os.environ.get('PLIMIT', '30'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, why = render(NZ, e, txt, ctx)
        if live:
            continue
        still_refused += 1
        if why and ('unbound self' in why or 'ambiguous this pointer (' not in why):
            with_cause += 1
        else:
            bad.append('%s: still refuses with the old causeless sentence: %s' % (e, why[:90]))
    # and the reverse: with the rule off, every one of these rows refused (that is the class definition)
    off_refused = 0
    for e in class_rows()[:10]:
        txt = vendor_text(e)
        if txt is None:
            continue
        rev, _rw = render(REV, e, txt, ctx)
        if rev is None:
            off_refused += 1
    if off_refused < 6:
        bad.append('with the rule OFF only %d of 10 refused - the population is not this refusal'
                   % off_refused)
    ok = not bad and still_refused >= 1 and with_cause == still_refused and off_refused >= 6
    RESULTS['predicate'] = (ok, '%d still refused, all with a cause; %d of the first 10 confirmed refused '
                               'without the rule; defects: %s' % (still_refused, off_refused,
                                                                   bad or 'none'))
    return ok


def arm_can_fail():
    ctx = P52.ctx()
    REV = reversed_module()
    same = diff = skipped = changed_ok = 0
    offs = int(os.environ.get('CF_OFFSET', '0'))
    picks = sorted(str(e).lower().rjust(8, '0') for e in REGISTRY)[offs:offs + 60]
    for ee in picks:
        txt = vendor_text(ee)
        if txt is None:
            continue
        live, _lw = render(NZ, ee, txt, ctx)
        rev, _rw = render(REV, ee, txt, ctx)
        if live is None and rev is None:
            skipped += 1
            continue
        if rev and not BD.classify(rev):
            if live == rev:
                same += 1
            else:
                diff += 1
                if diff <= 3:
                    print('   can-fail: %s shipped clean with the rule OFF and moved' % ee)
        else:
            changed_ok += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d identical that shipped clean with the rule off, %d moved (the '
                              'violation), %d refused before so a change is the rule working, %d '
                              'unrenderable (asked %d)' % (same, diff, changed_ok, skipped, len(picks)))
    return ok


def arm_no_drift():
    ctx = P52.ctx()
    REV = reversed_module()
    verdicts = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    gold = [e for e, v in verdicts.items() if isinstance(v, dict) and v.get('tier') == 'gold']
    checked = drift = 0
    for e in gold:
        if checked >= int(os.environ.get('DLIMIT', '40')):
            break
        txt = vendor_text(e)
        if txt is None:
            continue
        a, _ra = render(NZ, e, txt, ctx)
        b, _rb = render(REV, e, txt, ctx)
        if a is None and b is None:
            continue
        checked += 1
        if a != b:
            drift += 1
            if drift <= 4:
                print('   no-drift: gold %s changed text under the rule' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared, %d drifted' % (checked, drift))
    return ok


def arm_compile():
    ctx = P52.ctx()
    REV = reversed_module()
    d = os.path.join(ROOT, 'build', 'c97')
    os.makedirs(d, exist_ok=True)
    checked = failed = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        layout, names, oracle = ctx
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                    # noqa: BLE001
            continue
        if not res or not res[0] or BD.classify(res[0]):
            continue
        rev, _rw = render(REV, e, txt, ctx)
        if rev and not BD.classify(rev):
            continue                              # not the rule's work
        for inc in set(['_%s.h' % e]) | set(re.findall(r'#include\s+"([^"]+)"', res[0])):
            dst = os.path.join(d, os.path.basename(inc))
            if os.path.exists(dst):
                continue
            if inc.endswith('_%s.h' % e) and res[1]:
                open(dst, 'w', encoding='utf-8', newline='\n').write(res[1])
                continue
            src = NZ._header_index().get(os.path.basename(inc))
            if src and os.path.exists(src):
                open(dst, 'w', encoding='utf-8', newline='\n').write(
                    open(src, encoding='utf-8', errors='replace').read())
        for arch in ('x64', 'x86'):
            p = os.path.join(d, '%s_%s.c' % (e, arch))
            open(p, 'w', encoding='utf-8', newline='\n').write(res[0])
            st, errs, _w = BD.compile_unit(p, arch)
            checked += 1
            if st != 'ok':
                failed += 1
                if failed <= 3:
                    print('   compile: %s %s -> %s %s' % (e, arch, st, str(errs)[:220]))
    ok = checked >= 4 and failed == 0
    RESULTS['compile'] = (ok, '%d compile attempts at both widths on rule-only units, %d failed'
                          % (checked, failed))
    return ok


def main():
    for name, fn in (('population', arm_population), ('attributable', arm_attributable),
                     ('shape', arm_shape), ('predicate', arm_predicate),
                     ('can-fail', arm_can_fail), ('no-drift', arm_no_drift),
                     ('compile', arm_compile)):
        try:
            good = fn()
        except Exception as exc:                             # noqa: BLE001
            good = False
            RESULTS[name] = (False, 'RAISED %s' % str(exc)[:200])
        print('%-13s %s  %s' % (name, 'PASS' if good else 'FAIL', RESULTS.get(name, ('', ''))[1]))
    return 0 if all(v[0] for v in RESULTS.values()) else 1


if __name__ == '__main__':
    raise SystemExit(main())
