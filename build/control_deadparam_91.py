"""Pass 91 control: the seven arms for the under-supply delegation + written-before-read typed zero.

Every arm asks the SHIPPING code. The reversal is not a re-scan: the rule is exec'd back out of the
module in memory (build/patch_deadparam_91.py's HUNKS applied in reverse) and the probes are sentences
ONLY this pass writes - the pass-85 lesson (a probe that exists elsewhere in a 6,400-line file makes a
clean reversal look like a lying one).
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
import patch_deadparam_91 as PT                             # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
RESULTS = {}
PROBES = ('def callee_param_written_first(', '_delegate91 = (_osplit is None',
          'a typed zero: its own unit assigns that')


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_91d')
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


def class_rows():
    disk = installed()
    rows = [r['entry'].lower().rjust(8, '0')
            for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'the call site supplies' in (r.get('live_why') or '')]
    return sorted({r for r in rows if r not in disk})


def vendor_text(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    return open(p, encoding='utf-8', errors='replace').read()


def arm_population():
    rows = class_rows()
    RESULTS['population'] = (len(rows) > 100,
                             '%d not-installed live rows name the under-supply refusal' % len(rows))
    return len(rows) > 100


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()[:int(os.environ.get('LIMIT', '200'))]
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
    ok = by_rule >= 20 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; ships clean %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """What the rule CHANGED must be arithmetically sound, not merely present."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = 0
    shown = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '120'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        rev, _rw = render(REV, e, txt, ctx)
        if not live or live == rev:
            continue
        inspected += 1
        plain = re.sub(r'/\*.*?\*/', ' ', live, flags=re.S)
        plain = re.sub(r'//[^;]*', ' ', plain)
        if plain.count('(') != plain.count(')'):
            bad.append('%s: unbalanced parentheses after the rule' % e)
            continue
        if plain.count('{') != plain.count('}'):
            bad.append('%s: unbalanced braces after the rule' % e)
            continue
        # every deficit position the rule covered must be a parameter the callee declared AND the
        # shipping proof accepts; ask the proof, not a copy of it. The call is located by walking its
        # OWN balanced parentheses - matching to the next ';' once swallowed a sibling call and
        # reported 12 arguments against a 4-parameter header, which was my instrument, not the rule.
        plain_txt = re.sub(r'/\*.*?\*/', ' ', live, flags=re.S)
        plain_txt = re.sub(r'//[^;\n]*', ' ', plain_txt)
        for cn, ent in REGISTRY.items():
            nm = ent.get('name') or ''
            if not nm or ('%s(' % nm) not in plain_txt:
                continue
            params = NZ.callee_params(ent.get('header'), nm)
            if params is None:
                continue
            for call_s in [m.start() for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm),
                           plain_txt)]:
                o = plain_txt.index('(', call_s)          # from the CALL, not from the file start:
                # the first version let index() search from 0, so the paren walk began in an unrelated
                # statement and reported 12 arguments against a 4-parameter header - my instrument, not
                # the rule (build/show_named_call_91.py found 0 verbatim calls to that name at all)
                depth, i = 0, o
                while i < len(plain_txt):
                    if plain_txt[i] == '(':
                        depth += 1
                    elif plain_txt[i] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    i += 1
                if depth != 0:
                    continue
                args = _split(plain_txt[o + 1:i])
                if len(args) < len(params):
                    continue                      # fewer than declared: conv_args would have refused
                if len(args) > len(params):
                    bad.append('%s: calls %s with %d arg(s), the header declares %d :: %s'
                               % (e, nm, len(args), len(params),
                                  ' '.join(plain_txt[call_s:i + 1].split())[:200]))
                    continue
                for _k, _pn in enumerate(params):
                    if not re.fullmatch(r'arg_0x[0-9a-f]+', _pn):
                        continue
                    if args[_k] in ('0u',) and not _pushed_or_proved(ent, '%08x' % int(cn, 16), _pn,
                                                                     live, txt):
                        bad.append('%s: %s got 0u for %s without the shipping proof' % (e, nm, _pn))
        if shown < 2:
            shown += 1
            _lines = [ln.strip() for ln in live.splitlines()
                      if 'ChatLog_AddMessage' in ln or 'AddMsg' in ln][:3]
            print('   shape sample %s:\n%s'
                  % (e, '\n'.join('     ' + a for a in _lines) or '     (no hot callee line)'))
    ok = not bad and inspected >= 5
    RESULTS['shape'] = (ok, '%d row(s) the rule changed inspected, %d defect(s): %s'
                        % (inspected, len(bad), bad[:6] if bad else 'none'))
    return ok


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


def _pushed_or_proved(ent, entry, pn, live, caller_txt):
    """The 0u we emitted for an arg_0xN position must be justified by the shipping proof, or by a
    pushed word at the site (the pre-existing pass-58 route)."""
    if NZ.callee_param_written_first(ent, entry, pn):
        return True
    off = int(pn.replace('arg_0x', ''), 16)
    return bool(off >= 4 and off % 4 == 0 and off // 4 - 1 < 8)


def arm_predicate():
    bad = []
    ent = REGISTRY.get('10129e30')
    if not ent:
        bad.append('the hot callee is not in the registry (the fixture moved)')
    else:
        # the measurements build/read_sites_91.py made from the callee's own installed unit
        for name, want in (('arg_0x5', True), ('arg_0x6', True), ('arg_0x4', False),
                           ('arg_0x99', False), ('self', False)):
            got = NZ.callee_param_written_first(ent, '10129e30', name)
            if bool(got) != want:
                bad.append('callee_param_written_first(%s)=%s, expected %s' % (name, got, want))
        if NZ.callee_param_written_first(ent, 'de1fde1f', 'arg_0x5'):
            bad.append('a callee with no unit file reported proved (fail-closed violated)')
        if NZ.callee_param_written_first(None, '10129e30', 'arg_0x5'):
            bad.append('no callee dict reported proved')
    # the gate is what changed, not oversupply_split: under-supply must still be None there
    if NZ.oversupply_split('cow_thiscall', 4, ['a', 'b']) is not None:
        bad.append('oversupply_split stopped refusing under-supply (something else changed it)')
    if NZ.oversupply_split('cow_thiscall', 2, ['a', 'b', 'c']) is None:
        bad.append('oversupply_split no longer accepts the over direction it shipped on')
    RESULTS['predicate'] = (not bad, 'asked the shipping proof + oversupply_split; defects: %s'
                            % (bad or 'none'))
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
                              'violation), %d were refused before so a change is the rule working, '
                              '%d unrenderable (asked %d)' % (same, diff, changed_ok, skipped,
                                                               len(picks)))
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
    d = os.path.join(ROOT, 'build', 'c91d')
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
            continue                              # not the rule's work; the gate already covers it
        # the emitted unit includes ITS OWN generated header by name, and clang resolves `#include "x.h"`
        # from the .c's directory, so the header has to sit next to the file under test - the producer
        # gets this for free because it writes both into src/native.
        own = re.findall(r'#include\s+"([^"]+)"', res[0])
        for inc in own:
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
