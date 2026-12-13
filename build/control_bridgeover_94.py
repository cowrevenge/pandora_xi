"""Pass 94 control: the seven arms for the bridge over-supply trim.

The rule can only turn a refusal into a call (every row reaching that branch is refused by the code that
runs today), so the arms spend their effort on the two ways that could still be wrong: a trim that is not a
reading of the callee (the guards leaking), and an emitted call that no longer matches the callee's own
declaration. Reversal execs the hunk back out in memory with probes only this pass writes.
"""
import csv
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
import patch_bridgeover_94 as PT                            # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'bridgeover_94.json'), encoding='utf-8'))
RESULTS = {}
CLAUSE = re.compile(r'bridge target 0x([0-9a-f]{4,8}) declares (\d+) input\(s\), the bridge hands (\d+)')
PROBES = ('PASS 94: the OVER-supply side of the bridge', '_keep94 = declared - len(head)',
          'as words this callee does not read as parameters')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_94')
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


def vendor_text(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else None


def all_class_sentences():
    disk = installed()
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'the bridge hands' in (r.get('live_why') or '')]
    return [r for r in rows if r['entry'].lower().rjust(8, '0') not in disk]


def class_rows():
    disk = installed()
    return sorted({r for r in CLASS if r not in disk})


def _split(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def arm_population():
    rows = class_rows()
    RESULTS['population'] = (len(rows) >= 40,
                             '%d not-installed live rows pass the four guards (of %d naming the refusal)'
                             % (len(rows), len(all_class_sentences())))
    return len(rows) >= 40


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()[:int(os.environ.get('LIMIT', '90'))]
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
    ok = by_rule >= 25 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; ships clean %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


_NAME_INDEX = None


def _names_in(plain):
    """callee names that appear as a call in this text -> their registry keys (indexed once)."""
    global _NAME_INDEX
    if _NAME_INDEX is None:
        _NAME_INDEX = {}
        for k, v in REGISTRY.items():
            nm = v.get('name') or ''
            if nm:
                _NAME_INDEX.setdefault(nm, []).append(k)
    return {nm: keys for nm, keys in _NAME_INDEX.items()
            if ('%s(' % nm) in plain
            and re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), plain)}


def arm_shape():
    """The emitted call must match the callee's own declaration, and the dropped words must be gone."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = trimmed = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '60'))]:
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
            bad.append('%s: unbalanced text after the trim' % e)
            continue
        for nm, _keys in _names_in(plain).items():
            ent = REGISTRY.get(_keys[0]) or {}
            if not nm or ('%s(' % nm) not in plain:
                continue
            params = NZ.callee_params(ent.get('header'), nm)
            if not params:
                continue
            for call_s in [m.start() for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm),
                                                           plain)]:
                o = plain.index('(', call_s)                  # from the CALL, not from the file start
                depth, i = 0, o
                while i < len(plain):
                    if plain[i] == '(':
                        depth += 1
                    elif plain[i] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    i += 1
                if depth:
                    continue
                args = _split(plain[o + 1:i])
                if not args:
                    continue
                if len(args) > len(params):
                    bad.append('%s: calls %s with %d arg(s), the header declares %d'
                               % (e, nm, len(args), len(params)))
                elif len(args) == len(params) and len(args) > 1:
                    trimmed += 1
    ok = not bad and inspected >= 5 and trimmed >= 5
    RESULTS['shape'] = (ok, '%d changed row(s) inspected, %d call(s) at full declared arity, '
                            '%d defect(s): %s' % (inspected, trimmed, len(bad), bad[:6] if bad else 'none'))
    return ok


def arm_predicate():
    """The guards must not leak: a row whose surplus exceeds OVERSUPPLY_MAX, or whose header disagrees with
    the registry counter, must STILL refuse - and ask the shipping `oversupply_split` for the bound."""
    bad = []
    if NZ.oversupply_split('cow_thiscall', 2, ['a', 'b', 'c', 'd']) is None:
        bad.append('oversupply_split stopped accepting a plain over-supply (the bound changed?)')
    if NZ.oversupply_split('cow_thiscall', 2, ['a'] * 12) is not None:
        bad.append('oversupply_split accepted a surplus beyond OVERSUPPLY_MAX=%d' % NZ.OVERSUPPLY_MAX)
    ctx = P52.ctx()
    checked_leak = 0
    for r in all_class_sentences():
        if r['entry'].lower().rjust(8, '0') in class_rows():
            continue                              # those are the rule's own population
        m = CLAUSE.search(r['live_why'])
        if not m:
            continue
        cal, declared, handed = m.group(1), int(m.group(2)), int(m.group(3))
        surplus = handed - declared
        ent = REGISTRY.get(cal)
        if not ent:
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        plain = None if params is None else [p for p in params
                                             if not (p.startswith(('in_', 'machine_', 'out_'))
                                                     or p == 'pnx_entry')]
        guarded_out = (surplus > NZ.OVERSUPPLY_MAX or surplus <= 0
                       or plain is None or len(plain) != declared)
        if not guarded_out:
            continue
        txt = vendor_text(r['entry'].lower().rjust(8, '0'))
        if txt is None:
            continue
        live, _lw = render(NZ, r['entry'].lower().rjust(8, '0'), txt, ctx)
        rev, _rw = render(reversed_module(), r['entry'].lower().rjust(8, '0'), txt, ctx)
        checked_leak += 1
        if live != rev:
            bad.append('%s: a row the guards exclude still moved (surplus %d, plain %s vs counted %d)'
                       % (r['entry'], surplus, None if plain is None else len(plain), declared))
        if checked_leak >= int(os.environ.get('PLEAK', '18')):
            break
    ok = not bad and checked_leak >= 5
    RESULTS['predicate'] = (ok, '%d excluded row(s) asked to stay refused and identical; defects: %s'
                            % (checked_leak, bad[:5] if bad else 'none'))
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
    d = os.path.join(ROOT, 'build', 'c94')
    os.makedirs(d, exist_ok=True)
    checked = failed = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '12'))]:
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
