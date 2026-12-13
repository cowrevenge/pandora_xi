"""Pass 98 control: the seven arms for the fseek/ftell CRT-name rule.

The rule is a two-element change to a frozenset, which is exactly the kind of change that is easy to believe
and hard to notice going wrong: it renames a file-scope symbol. So the arms are chosen for what could go
wrong rather than for what is easy.

  attributable  without the rule the emitted unit is named `fseek` and FAILS at both widths; with it, the
                same body compiles. That is attribution by the compiler, not by a diff.
  shape         every line the rule changed must contain the old name or the new one - the rule renames and
                does not touch the body. A rule that quietly changed a statement would be caught here.
  predicate     asks the SHIPPING function _is_crt_name, and includes the two candidates pass 36's evidence
                rule keeps OFF the list (acos, ldexp): they must still be False, which is the arm that can
                actually say no.
  can-fail      rows that already shipped clean with the rule off - including the four units earlier passes
                renamed this way - must produce byte-identical text.

Read only apart from scratch under build/c98.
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
import patch_crt98 as PT                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
PRICE = json.load(open(os.path.join(ROOT, 'build', 'crt98_price.json'), encoding='utf-8'))
RESULTS = {}
D = os.path.join(ROOT, 'build', 'c98')
os.makedirs(D, exist_ok=True)

COLLIDING = [(e, n) for e, n in PRICE.get('real', [])]
# the four units earlier passes renamed through this same list; they must not move
HISTORIC = ['10314d95', '10312c57', '10317079', '10313f6c']
NOT_NAMES = ['acos', 'ldexp']            # candidates that are NOT evidence, and must stay unlisted


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PT.MARKERS:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_98')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)        # noqa: S102
    return m


def vendor_text(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else None


def render(mod, e, txt, ctx):
    layout, names, oracle = ctx
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                 # noqa: BLE001
        return None, None, 'RAISED %s' % str(exc)[:70]
    if not res or not res[0]:
        return None, None, ((res[3] if res and len(res) > 3 else '') or 'refused')[:90]
    native, header = res[0], res[1]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    return native, header, (m.group(1) if m else '')


def emit_and_compile(mod, e, txt, ctx, tag):
    """Write the unit and its header next to it (the pass-91 compile-arm requirement), compile x64+x86."""
    native, header, name = render(mod, e, txt, ctx)
    if not native:
        return None, (name if isinstance(name, str) else '')
    d = os.path.join(D, '%s_%s' % (tag, e))
    os.makedirs(d, exist_ok=True)
    stem = '%s_%s' % (name, e)
    if header:
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8', newline='\n').write(header)
    for inc in set(re.findall(r'#include\s+"([^"]+)"', native)):
        dst = os.path.join(d, os.path.basename(inc))
        if os.path.exists(dst):
            continue
        src = NZ._header_index().get(os.path.basename(inc))
        if src and os.path.exists(src):
            open(dst, 'w', encoding='utf-8', newline='\n').write(
                open(src, encoding='utf-8', errors='replace').read())
    p = os.path.join(d, '%s_%s.c' % (tag, e))
    open(p, 'w', encoding='utf-8', newline='\n').write(native)
    st64, e64, _w64 = BD.compile_unit(p, 'x64')
    st32, e32, _w32 = BD.compile_unit(p, 'x86')
    return (st64, st32, (e64 or []) + (e32 or [])), name


def arm_population():
    rows = [e for e, _n in COLLIDING]
    cands = PRICE.get('candidates', [])
    ok = len(rows) >= 1 and len(cands) >= len(rows)
    RESULTS['population'] = (ok, '%d universe-wide candidate rows whose table name is a C library name the '
                                 'list lacks; %d of them reach a compiler and collide (%s)'
                             % (len(cands), len(rows), ', '.join('%s=0x%s' % (n, e) for e, n in COLLIDING)))
    return ok


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    ships = by_rule = regress = 0
    for e, want in COLLIDING:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, lname = emit_and_compile(NZ, e, txt, ctx, 'live')
        rev, rname = emit_and_compile(REV, e, txt, ctx, 'rev')
        lc = bool(live) and live[0] == 'ok' and live[1] == 'ok'
        rc = bool(rev) and rev[0] == 'ok' and rev[1] == 'ok'
        print('   %s  shipping name=%r compiles=%s | without the rule name=%r compiles=%s'
              % (e, lname, (live[0], live[1]) if live else None, rname, (rev[0], rev[1]) if rev else None))
        if lc:
            ships += 1
            if not rc:
                by_rule += 1
                if rname == lname:
                    print('   ATTRIBUTABLE: %s changed nothing but still fails only without the rule?' % e)
                    regress += 1
        if rc and not lc:
            regress += 1
            print('   ATTRIBUTABLE: %s ships without the rule but not with it (a regression)' % e)
    ok = by_rule == len(COLLIDING) and ships == len(COLLIDING) and regress == 0 and by_rule >= 1
    RESULTS['attributable'] = (ok, 'asked %d ; ships clean at both widths %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(COLLIDING), ships, by_rule, regress))
    return ok


def arm_shape():
    """The rule renames. Nothing else may move."""
    ctx = P52.ctx()
    REV = reversed_module()
    import difflib
    defects = []
    inspected = 0
    for e, want in COLLIDING:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, lh, lname = render(NZ, e, txt, ctx)
        rev, rh, rname = render(REV, e, txt, ctx)
        if not live or not rev:
            continue
        inspected += 1
        if lname == rname:
            defects.append('%s: the rule did not rename (%s)' % (e, lname))
            continue
        if not lname.startswith('fn_'):
            defects.append('%s: renamed to %r, not the fn_<entry> form the list already uses' % (e, lname))
        for line in difflib.unified_diff(rev.splitlines(), live.splitlines(), lineterm='', n=0):
            if line[:1] not in ('+', '-') or line[:3] in ('---', '+++'):
                continue
            body = line[1:]
            if rname not in body and lname not in body and want not in body:
                defects.append('%s: changed a line that names neither %s nor %s: %s'
                               % (e, rname, lname, body[:120]))
        # the header must declare the same name the body defines, or the unit cannot link
        if lh and ('%s(' % lname) not in lh.replace(' ', ''):
            defects.append('%s: header does not declare the renamed function %s' % (e, lname))
    ok = inspected >= 1 and not defects
    RESULTS['shape'] = (ok, '%d changed row(s) inspected; every changed line names the old or the new '
                            'symbol, header declares the renamed name; %d defect(s)%s'
                        % (inspected, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    REV = reversed_module()
    bad = []
    for e, want in COLLIDING:
        if not NZ._is_crt_name(want):
            bad.append('_is_crt_name(%r) is False with the rule ON' % want)
        if REV._is_crt_name(want):
            bad.append('_is_crt_name(%r) is True with the rule OFF' % want)
    for nm in NOT_NAMES:
        if nm in NZ.CRT_NAMES:
            bad.append('%r joined the list without evidence (pass 36s rule)' % nm)
        if NZ._is_crt_name(nm):
            bad.append('_is_crt_name(%r) is True; it must stay unlisted' % nm)
    # and the list must not have become a prefix net: these are game names that are not library calls
    for nm in ('fseek64', 'myftell', 'ftell_like', 'values', 'flags'):
        if NZ._is_crt_name(nm):
            bad.append('_is_crt_name(%r) True - the change widened past the exact name' % nm)
    for nm in ('abs', 'fprintf', 'fgetc'):            # the treatment already in place must still hold
        if not NZ._is_crt_name(nm):
            bad.append('_is_crt_name(%r) regressed to False' % nm)
    ok = not bad and len(NZ.CRT_NAMES) == len(REV.CRT_NAMES) + len(COLLIDING)
    RESULTS['predicate'] = (ok, 'asked the shipping _is_crt_name both ways: %d positives, %d must-stay-out, '
                                'list grew by %d (%s)%s'
                            % (len(COLLIDING), len(NOT_NAMES), len(NZ.CRT_NAMES) - len(REV.CRT_NAMES),
                               ', '.join(n for _e, n in COLLIDING),
                               (' :: ' + ' | '.join(bad[:4])) if bad else ''))
    return ok


def arm_can_fail():
    """Rows that shipped clean with the rule off must not move - including the units earlier passes renamed."""
    ctx = P52.ctx()
    REV = reversed_module()
    reg = list(REGISTRY.keys()) if isinstance(REGISTRY, dict) else []
    picks = list(HISTORIC) + [str(k).lower().replace('0x', '') for k in reg
                              if re.fullmatch(r'[0-9a-f]{8}', str(k).lower().replace('0x', ''))]
    seen, uniq = set(), []
    for k in picks:
        k = k.lower()
        if k not in seen:
            seen.add(k)
            uniq.append(k)
    same = diff = skipped = 0
    for ee in uniq[:int(os.environ.get('CF', '60'))]:
        txt = vendor_text(ee)
        if txt is None:
            continue
        live, _lh, _ln = render(NZ, ee, txt, ctx)
        rev, _rh, _rn = render(REV, ee, txt, ctx)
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
            skipped += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d identical that shipped clean with the rule off (the four units earlier '
                                  'passes renamed are in this set), %d moved (the violation), %d not '
                                  'renderable before (asked %d)' % (same, diff, skipped, len(uniq)))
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
        a, _ah, _an = render(NZ, e, txt, ctx)
        b, _bh, _bn = render(REV, e, txt, ctx)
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
    checked = failed = 0
    for e, _want in COLLIDING:
        txt = vendor_text(e)
        if txt is None:
            continue
        res, name = emit_and_compile(NZ, e, txt, ctx, 'cmp')
        if res is None:
            continue
        checked += 2
        if res[0] != 'ok' or res[1] != 'ok':
            failed += 1
            print('   compile: %s (%s) -> x64 %s x86 %s : %s'
                  % (e, name, res[0], res[1], str(res[2])[:220]))
    ok = checked >= 2 and failed == 0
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
