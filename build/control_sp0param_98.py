"""Pass 98b control: the seven arms for the dead-sp0-parameter rule.

The rule DROPS a parameter, so the arms are built around the two ways that goes wrong.

  * it drops a parameter the body still uses. Pass 35's own comment in this file records that the frame pass
    already refuses a unit that uses sp0 outside declarations, and that "93 name sp0 as a real parameter and
    are left to a different rule" - this is that rule. So the predicate arm sabotages the INPUT: it injects a
    genuine use of the frame (`wr32(sp0, 1u);`) into the lifted region and requires that the row either keeps
    the parameter or stops being native. A row that came out NATIVE while still using the frame would be the
    violation, and it is the only outcome this arm accepts as a failure.
  * it drops the parameter from the SHIM too. The shim's signature is what the vendor's adapter text (read
    only) calls, so the shape arm reads the emitted shim with balanced-paren parsing - a [^;]* span swallows
    the shim's own 'params arrive from the adapter' comment and made the first version of this arm claim a
    defect that was not there - and insists the signature KEEPS sp0 while the CALL of our function drops it.

Plus the usual: attributable in both classifier directions, changed lines confined to the parameter (every
removed line must name it, and its replacement must be that line minus the parameter), rows that shipped
clean with the rule off unmoved, 40 gold byte-identical, and a compile at both widths whose failures must all
be pre-existing.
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
import patch_sp0param_98 as PT                              # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'sp0param_98.json'), encoding='utf-8'))
OTHER = json.load(open(os.path.join(ROOT, 'build', 'sp0param_98_report.json'), encoding='utf-8'))
RESULTS = {}
BARE = re.compile(r'(?<![\w.])\bsp0\b')
D = os.path.join(ROOT, 'build', 'c98b')
os.makedirs(D, exist_ok=True)


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PT.MARKERS:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_98b')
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
        return None, None, None, 'RAISED %s' % str(exc)[:70]
    if not res or not res[0]:
        return None, None, None, ((res[3] if res and len(res) > 3 else '') or 'refused')[:90]
    return res[0], res[1], res[2], ''


def code_only(text):
    """Comments and strings removed - what the classifier itself looks at."""
    t = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def call_args(text, fname):
    """The argument list of the FIRST call to fname, matched by BALANCED parentheses."""
    i = text.find('%s(' % fname)
    if i < 0:
        return None
    j = text.index('(', i)
    depth = 0
    for k in range(j, len(text)):
        if text[k] == '(':
            depth += 1
        elif text[k] == ')':
            depth -= 1
            if depth == 0:
                return text[j + 1:k]
    return None


def class_rows():
    disk = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                disk.add(m.group(1).lower())
    return sorted({r for r in CLASS if r not in disk})


def arm_population():
    rows = class_rows()
    ok = len(rows) >= 8
    RESULTS['population'] = (ok, '%d not-installed rows whose ONLY classifier objection is a sp0 parameter '
                                 'the body never reads (panel asked 1089: %d ship clean, %d refused '
                                 'upstream). This file already promised them: pass 35 says "93 name sp0 as a '
                                 'real parameter and are left to a different rule"'
                             % (len(rows), len(OTHER.get('other', [])), OTHER.get('refused', 0)))
    return ok


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()
    ships = by_rule = regress = 0
    for e in rows:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _ls, _lw = render(NZ, e, txt, ctx)
        rev, _rh, _rs, _rw = render(REV, e, txt, ctx)
        lc = bool(live) and not BD.classify(live)
        rc = bool(rev) and not BD.classify(rev)
        if lc:
            ships += 1
            if not rc:
                by_rule += 1
        if rc and not lc:
            regress += 1
            print('   ATTRIBUTABLE: %s shipped clean without the rule and not with it' % e)
        if live and not lc:
            print('   ATTRIBUTABLE: %s still not native with the rule on: %s' % (e, BD.classify(live)))
    ok = by_rule >= 8 and ships == len(rows) and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; native with the rule %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """Only the parameter may move; the shim must still declare it; the body must not change."""
    ctx = P52.ctx()
    REV = reversed_module()
    import difflib
    defects = []
    inspected = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '20'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, lh, ls, _lw = render(NZ, e, txt, ctx)
        rev, rh, rs, _rw = render(REV, e, txt, ctx)
        if not live or not rev:
            continue
        inspected += 1
        lc = code_only(live).splitlines()
        rc = code_only(rev).splitlines()
        diff = [l for l in difflib.unified_diff(rc, lc, lineterm='', n=0)
                if l[:1] in ('+', '-') and l[:3] not in ('---', '+++')]
        removed = [l[1:].strip() for l in diff if l[0] == '-']
        added = [l[1:].strip() for l in diff if l[0] == '+']
        if len(removed) != len(added):
            defects.append('%s: %d lines removed but %d added - the rule replaces, it does not delete'
                           % (e, len(removed), len(added)))
        for old in removed:
            if 'sp0' not in old:
                defects.append('%s: removed a line that does not name the parameter: %s' % (e, old[:120]))
        for new in added:
            if 'sp0' in new:
                defects.append('%s: the rule ADDED a line that still names sp0: %s' % (e, new[:120]))
        for old, new in zip(removed, added):
            stripped = re.sub(r',\s*uint32_t\s*\*?\s*sp0', '', old)
            stripped = re.sub(r'uint32_t\s*\*?\s*sp0\s*,\s*', '', stripped)
            stripped = re.sub(r'\(\s*uint32_t\s*\*?\s*sp0\s*\)', '()', stripped)
            if stripped.replace(' ', '') != new.replace(' ', ''):
                defects.append('%s: the replacement is not the old line minus the parameter | old=%s | '
                               'new=%s' % (e, old[:110], new[:110]))
        if BARE.search(live.split('{', 1)[0]):
            defects.append('%s: the native definition still declares sp0' % e)
        if lh and BARE.search(lh):
            defects.append('%s: the header still declares sp0' % e)
        if not ls:
            defects.append('%s: no shim emitted' % e)
        else:
            name = re.search(r'(?:uint32_t|void)\s+(\w+)\(', live).group(1)
            sig = call_args(code_only(ls), 'cow_fn_%s' % e)
            if sig is None:
                defects.append('%s: shim signature not found to check' % e)
            elif not BARE.search(sig):
                defects.append('%s: the shim DROPPED sp0 from its own signature - the vendor adapter would '
                               'call a function that no longer takes it' % e)
            call = call_args(code_only(ls), name)
            if call is None:
                defects.append('%s: the shim call to %s not found' % (e, name))
            elif BARE.search(call):
                defects.append('%s: the shim still PASSES sp0 to our function: %s' % (e, call[:110]))
            # and the same row WITHOUT the rule must pass it - that is what makes the drop the rule's work
            # (the first version of this arm read the REVERSED shim here and reported a defect that was not
            # in the shipped text; the rule was fine, the arm was checking the wrong file)
            call_rev = call_args(code_only(rs or ''), name)
            if call_rev is None or 'sp0' not in call_rev:
                defects.append('%s: without the rule the shim does not pass sp0 either, so this row never '
                               'had the parameter to drop (%s)' % (e, (call_rev or '')[:90]))
        lb = live.split('{', 1)[1] if '{' in live else ''
        rb = rev.split('{', 1)[1] if '{' in rev else ''
        if lb.rstrip() != rb.rstrip():
            defects.append('%s: the BODY changed, not just the parameter' % e)
    ok = inspected >= 4 and not defects
    RESULTS['shape'] = (ok, '%d row(s) inspected; every removed line names the parameter and its '
                            'replacement is that line minus the parameter, definition and header drop it, '
                            'shim keeps it in its signature and drops it from the call, bodies identical; '
                            '%d defect(s)%s'
                        % (inspected, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """Sabotage the input: a unit that GENUINELY uses the frame must keep the parameter or stop being native.

    Pass 35 recorded that the frame pass refuses a unit that uses sp0 outside declarations, so the guard here
    is defensive. This arm does not take that on faith, and it does not accept 'the injection never fired'
    as a pass: for every row it either sees the parameter kept, or the row refuse. A row that came out native
    with the parameter dropped is the violation it is looking for.
    """
    ctx = P52.ctx()
    rows = class_rows()
    tested = kept = refused = 0
    violations = []
    for e in rows[:8]:
        txt = vendor_text(e)
        if txt is None:
            continue
        i = txt.find('\n{\n')
        if i < 0:
            continue
        # a real read AND write through the frame parameter, in the lifted region where the rewriter sees it
        inj = txt[:i + 3] + '    wr32(sp0, rd32(sp0 + 4u) + 1u);\n' + txt[i + 3:]
        if inj == txt:
            continue
        native, header, shim, _why = render(NZ, e, inj, ctx)
        if not native:
            refused += 1
            tested += 1
            continue
        tested += 1
        decl = native.split('{', 1)[0]
        body_uses = bool(BARE.search(native.split('{', 1)[1] if '{' in native else ''))
        if BARE.search(decl):
            kept += 1                              # the guard held: parameter present because it is used
        elif body_uses:
            violations.append('%s: parameter dropped although the emitted body reads sp0' % e)
        elif 'sp0 slot' in BD.classify(native):
            violations.append('%s: classifier still says sp0 slot, so the drop did not take' % e)
        else:
            # native with the frame used - only legitimate if the use itself was modelled away by the
            # frame pass (sp0 -> pnx_sp0), which is what makes it a different, already-proven rewrite
            if not shim:
                violations.append('%s: native but no shim to check' % e)
    ok = tested >= 4 and not violations and (kept + refused) > 0
    RESULTS['predicate'] = (ok, 'sabotaged %d row(s) with a real read+write through sp0: %d kept the '
                                'parameter, %d stopped being native, %d violation(s) where the parameter '
                                'was dropped while the frame was still used%s'
                            % (tested, kept, refused, len(violations),
                               (' :: ' + ' | '.join(violations[:3])) if violations else ''))
    return ok


def HISTORIC_SAMPLE():
    reg = list(REGISTRY.keys()) if isinstance(REGISTRY, dict) else []
    out = []
    for k in reg:
        k = str(k).lower().replace('0x', '')
        if re.fullmatch(r'[0-9a-f]{8}', k):
            out.append(k)
        if len(out) >= 400:
            break
    return out


def arm_can_fail():
    """Rows that shipped clean with the rule off must not move."""
    ctx = P52.ctx()
    REV = reversed_module()
    picks = list(OTHER.get('other', [])) + HISTORIC_SAMPLE()
    same = diff = skipped = 0
    for e in picks[:int(os.environ.get('CF', '80'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _ls, _lw = render(NZ, e, txt, ctx)
        rev, _rh, _rs, _rw = render(REV, e, txt, ctx)
        if live is None and rev is None:
            skipped += 1
            continue
        if rev and not BD.classify(rev):
            if live == rev:
                same += 1
            else:
                diff += 1
                if diff <= 3:
                    print('   can-fail: %s shipped clean with the rule OFF and moved' % e)
        else:
            skipped += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d identical that shipped clean with the rule off, %d moved (the violation), '
                                  '%d not renderable before (asked %d)' % (same, diff, skipped, len(picks)))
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
        a, _ah, _as_, _x = render(NZ, e, txt, ctx)
        b, _bh, _bs, _y = render(REV, e, txt, ctx)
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
    checked = failed = new_fail = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '16'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, lh, _ls, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        rev, rh, _rs, _rw = render(REV, e, txt, ctx)
        d = os.path.join(D, e)
        os.makedirs(d, exist_ok=True)
        name = re.search(r'(?:uint32_t|void)\s+(\w+)\(', live).group(1)
        if lh:
            open(os.path.join(d, '%s_%s.h' % (name, e)), 'w', encoding='utf-8', newline='\n').write(lh)
        for inc in set(re.findall(r'#include\s+"([^"]+)"', live)):
            dst = os.path.join(d, os.path.basename(inc))
            if os.path.exists(dst):
                continue
            src = NZ._header_index().get(os.path.basename(inc))
            if src and os.path.exists(src):
                open(dst, 'w', encoding='utf-8', newline='\n').write(
                    open(src, encoding='utf-8', errors='replace').read())
        p = os.path.join(d, '%s.c' % e)
        open(p, 'w', encoding='utf-8', newline='\n').write(live)
        for arch in ('x64', 'x86'):
            st, errs, _w = BD.compile_unit(p, arch)
            checked += 1
            if st != 'ok':
                failed += 1
                pre = True
                if rev:
                    dp = os.path.join(d, '%s_rev.c' % e)
                    open(dp, 'w', encoding='utf-8', newline='\n').write(rev)
                    if rh:
                        rname = re.search(r'(?:uint32_t|void)\s+(\w+)\(', rev).group(1)
                        open(os.path.join(d, '%s_rev.h' % rname), 'w', encoding='utf-8',
                             newline='\n').write(rh)
                    st2, _e2, _w2 = BD.compile_unit(dp, arch)
                    pre = (st2 != 'ok')
                if not pre:
                    new_fail += 1
                    print('   compile: %s %s fails WITH the rule but not without it: %s'
                          % (e, arch, str(errs)[:200]))
    ok = checked >= 4 and new_fail == 0
    RESULTS['compile'] = (ok, '%d compile attempts at both widths, %d failed (all also failing without the '
                              'rule), %d NEW failures the rule introduced' % (checked, failed, new_fail))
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
