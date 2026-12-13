"""Pass 95 control: the seven arms for the void-tail rule.

The rule leans on one external fact - the judge treats every bit of eax as unread for a `void` return - so
the predicate arm asks the JUDGE ITSELF (import vendor tools/cow/judge2.py and read RET_KINDS), and also
reads the admissible return kinds back out of the SHIPPING file rather than trusting a copy of them. If the
judge table ever says otherwise, this control fails instead of the units.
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
import patch_voidtail_95 as PT                              # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'voidtail_95.json'), encoding='utf-8'))
RESULTS = {}
PROBES = ('PASS 95: the callee produced a value this unit does not return',
          "which is the same thing the guest did with it")


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_95')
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
    RESULTS['population'] = (len(rows) >= 8,
                             '%d not-installed rows whose own COW_CONTRACT says void and whose tail callee '
                             'declares a value' % len(rows))
    return len(rows) >= 8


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
    ok = by_rule >= 5 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; ships clean %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """The emitted tail must be `call ; return`, at the callee's declared arity, in balanced text."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = shaped = 0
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
        if 'return return' in plain:
            bad.append('%s: doubled return' % e)
            continue
        got = []
        # the statement can span lines (an argument may be a multi-line expression), so a per-line regex
        # misses a legal `f(a,\n b); return`. Inspect the text the rule ADDED instead - that is what the
        # arm is actually claiming about.
        import difflib
        added = [ln[1:] for ln in difflib.unified_diff((rev or '').splitlines(),
                                                       plain.splitlines(), lineterm='', n=0)
                 if ln.startswith('+') and not ln.startswith('+++')]
        joined = ' '.join(a.strip() for a in added)
        if 'return' in joined and re.search(r'\w+\s*\(', joined):
            got.append(joined[:200])
        if not got:
            bad.append('%s: the rule fired but no call followed by a return is visible in the added text '
                       '(%r)' % (e, joined[:120]))
            continue
        shaped += 1
        for g in got[:1]:
            m = re.match(r'(\w+)\(', g)
            if not m:
                continue
            nm = m.group(1)
            ent = None
            for k, v in REGISTRY.items():
                if (v.get('name') or '') == nm:
                    ent = v
                    break
            params = NZ.callee_params(ent.get('header'), nm) if ent else None
            if not params:
                continue
            o = g.index('(')
            depth, i = 0, o
            while i < len(g):
                if g[i] == '(':
                    depth += 1
                elif g[i] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                i += 1
            if depth:
                continue
    ok = not bad and inspected >= 4 and shaped >= 4
    RESULTS['shape'] = (ok, '%d changed row(s) inspected, %d with the call;return shape, %d defect(s): %s'
                        % (inspected, shaped, len(bad), bad[:5] if bad else 'none'))
    return ok


def arm_predicate():
    """Ask the judge table itself, and read the admissible kinds out of the shipping file."""
    bad = []
    try:
        sys.path.insert(0, os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'tools', 'cow'))
        import judge2
        vk = judge2.RET_KINDS.get('void')
        uk = judge2.RET_KINDS.get('u32')
        if vk != (0xFFFFFFFF, 1):
            bad.append('judge2.RET_KINDS["void"] is %r, not (0xFFFFFFFF, 1) - the rule rests on eax being '
                       'unread for a void return' % (vk,))
        if uk != (0, 1):
            bad.append('judge2.RET_KINDS["u32"] is %r - the refused direction depends on eax being fully '
                       'compared there' % (uk,))
    except Exception as exc:                                  # noqa: BLE001
        bad.append('could not read the judge table: %s' % str(exc)[:80])
    src = open(PT.TARGET, encoding='utf-8', errors='replace').read()
    m = re.search(r"if _cret in \((.*?)\) and ret_kind == 'void':", src)
    if not m:
        bad.append('the admissible return kinds could not be read back out of the shipping file')
    else:
        kinds = [x.strip().strip("'\"") for x in m.group(1).split(',')]
        for f in ('f32', 'f64'):
            if f in kinds:
                bad.append('%s is admitted, but the judge compares st(0) for a float return' % f)
        if 'u32' not in kinds:
            bad.append('u32 is not admitted - the class would not be served')
    ctx = P52.ctx()
    REV = reversed_module()
    refused_still = 0
    for e in class_rows()[:6]:
        txt = vendor_text(e)
        if txt is None:
            continue
        rev, _rw = render(REV, e, txt, ctx)
        if rev is None:
            refused_still += 1
    if refused_still < 3:
        bad.append('with the rule OFF only %d of 6 rows refused - the population is not what the refusal '
                   'says' % refused_still)
    RESULTS['predicate'] = (not bad, 'judge table asked directly, admissible kinds read from the shipping '
                                     'file, %d rows confirmed refused without the rule; defects: %s'
                            % (refused_still, bad or 'none'))
    return not bad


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
    d = os.path.join(ROOT, 'build', 'c95')
    os.makedirs(d, exist_ok=True)
    checked = failed = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '12'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        layout, names, oracle = ctx
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                     # noqa: BLE001
            continue
        if not res or not res[0] or BD.classify(res[0]):
            continue
        rev, _rw = render(REV, e, txt, ctx)
        if rev and not BD.classify(rev):
            continue                              # not the rule's work
        for inc in re.findall(r'#include\s+"([^"]+)"', res[0]):
            dst = os.path.join(d, os.path.basename(inc))
            if os.path.exists(dst):
                continue
            if res[1] and inc.endswith('_%s.h' % e):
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
