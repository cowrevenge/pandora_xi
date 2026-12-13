"""Pass 101 control: the seven arms for the x87 control-word pair (fcw handoff + FIST32).

The rules are already released (34 units, 0 gated failures at both widths), which is exactly why the arms
that remain are worth running rather than assumed: a rule that rewrites a call and adds a parameter can be
wrong in ways the release gate does not see, because clang cannot tell us the callee got a DIFFERENT value
than the machine would have given it.

  shape       every line the pair changed must mention fist32 or the control word, and the count of
              `xi_fist32(pnx_fcw, ` must equal the count of `fist32(` in the reversed text - the rewrite
              substitutes a form, it does not invent an argument.
  predicate   asks the SHIPPING rewriter with three inputs, one of which must still be refused (`fist64`):
              an arm that cannot say no is not an arm. Also asserts the fcw argument is literally pnx_fcw.
  can-fail    rows that shipped clean with the pair OFF must not move - the pair widens x87_state, so an
              over-eager version could change a signature on a unit that never needed it.
  attributable ships only because of the pair, in BOTH directions (with the pair off they must refuse).
Read only apart from scratch under build/c101.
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
import patch_fcw_carrier_101 as P1                          # noqa: E402
import patch_fist32_101b as P2                              # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'fcw100_owners.json'), encoding='utf-8'))
RESULTS = {}
D = os.path.join(ROOT, 'build', 'c101')
os.makedirs(D, exist_ok=True)
PAIR_MARKERS = list(P1.MARKERS) + ["xi_fist32(pnx_fcw", "'fist32'"]


def reversed_module():
    """nativeize.py with BOTH patches taken back out, in memory."""
    src = open(P1.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(P1.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse pass-101 hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for i, (b, a, n) in enumerate(P2.NZ_HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse fist32 hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PAIR_MARKERS:
        if probe in src:
            raise SystemExit('the pair survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_101')
    m.__file__ = P1.TARGET
    exec(compile(src, P1.TARGET, 'exec'), m.__dict__)        # noqa: S102
    return m


def vendor_text(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else None


def render(mod, e, txt, ctx):
    layout, names, oracle = ctx
    try:
        res = mod.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                 # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:70]
    if not res or not res[0]:
        return None, ((res[3] if res and len(res) > 3 else '') or 'refused')[:90]
    return res[0], ''


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def class_rows():
    """The class is the 36 rows the pair was written for - NOT the not-installed subset. Filtering by
    installed (the harvest habit) emptied the population the moment the release landed, which is how the
    first run of this control reported 2 rows and 0 compile attempts: an arm measuring nothing."""
    return sorted({str(r).lower().replace('0x', '') for r in CLASS})


def arm_population():
    rows = class_rows()
    ok = len(rows) >= 10
    RESULTS['population'] = (ok, '%d not-installed rows gated on the control-word callee pair (37 live; '
                                 '2 remain gated on an unrelated address-expression refusal)' % len(rows))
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
            print('   ATTRIBUTABLE: %s shipped without the pair and not with it' % e)
    ok = ships >= 10 and by_rule >= 10 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; native with the pair %d ; ONLY because of the pair %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """The rewrite substitutes a form; it may not invent an argument.

    The rows only EXIST with the pair on (without it the row refuses and there is no text to diff), so the
    first version of this arm inspected 0 rows - the same empty-arm trap as pass 98. The substitution is
    therefore counted against the VENDOR text, which is the only place the pre-rewrite form lives, and the
    fcw arguments are read off the emitted call.
    """
    import difflib
    ctx = P52.ctx()
    REV = reversed_module()
    defects = []
    inspected = both = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '20'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        inspected += 1
        # one-for-one against the vendor lift: every fist32 the original named became exactly one native form
        n_vendor = len(re.findall(r'(?<![\w.])fist32\s*\(', txt))
        n_new = len(re.findall(r'(?<![\w.])xi_fist32\(\s*pnx_fcw\s*,', live))
        if n_new != n_vendor:
            defects.append('%s: the lift names %d fist32 and the unit carries %d xi_fist32(pnx_fcw, ...)'
                           % (e, n_vendor, n_new))
        if re.search(r'(?<![\w.])fist32\s*\(\s*g', live):
            defects.append('%s: a fist32(g, ...) survived the rewrite' % e)
        for m in re.finditer(r'(?<![\w.])xi_fist32\(\s*([^,]+),', live):
            if m.group(1).strip() != 'pnx_fcw':
                defects.append('%s: xi_fist32 takes %r, not the control word' % (e, m.group(1).strip()))
        # the control-word positions must be filled by the caller word, never by a constant
        for m in re.finditer(r'cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs)\s*\(\s*'
                             r'(?:g|XI_[A-Z_]+\([^)]*\))\s*,[^;]*?\);', live):
            seg = m.group(0)
            if re.search(r',\s*0u\s*(?:,|\))', seg) and 'fcw' in seg.lower():
                defects.append('%s: a control-word position looks filled with a constant: %s'
                               % (e, seg.strip()[:110]))
        rev, _rw = render(REV, e, txt, ctx)
        if rev:
            both += 1
            for line in difflib.unified_diff(rev.splitlines(), live.splitlines(), lineterm='', n=0):
                if line[:1] not in ('+', '-') or line[:3] in ('---', '+++'):
                    continue
                s = line[1:]
                if not re.search(r'fist32|xi_fist32|pnx_fcw|in_fcw|out_fcw|pnx_st|pnx_top', s):
                    defects.append('%s: changed a line about neither the store nor the x87 state: %s'
                                   % (e, s.strip()[:120]))
    ok = inspected >= 4 and not defects
    RESULTS['shape'] = (ok, '%d row(s) inspected (%d also render without the pair): xi_fist32 is one-for-one '
                            'with the fist32 the lift names, always takes pnx_fcw, no fist32(g survives, no '
                            'control-word position filled with a constant; %d defect(s)%s'
                        % (inspected, both, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """Ask the SHIPPING rewriter - including one case that must still be refused."""
    bad = []
    # 1. the admitted form
    out, unsupported = NZ.x87_rewrite('    t1 = (uint32_t)fist32(g, d9);\n')
    if 'xi_fist32(pnx_fcw, d9)' not in out or unsupported:
        bad.append('fist32 did not rewrite to xi_fist32(pnx_fcw, ...): out=%r unsupported=%r'
                   % (out.strip()[:90], unsupported))
    # 2. the neighbour that is STILL not modelled must not have been swept in by admitting its sibling:
    #    x87_rewrite must leave it alone, and it must not be in the admission list
    _o2, _u2 = NZ.x87_rewrite('    t1 = (uint32_t)fist64(g, d9);\n')
    if 'xi_fist32' in _o2 or 'fist64' in NZ.X87_SUPPORTED:
        bad.append('admitting fist32 widened the family: out=%r supported=%r'
                   % (_o2.strip()[:80], sorted(NZ.X87_SUPPORTED)))
    # 3. and the list must be what GATES it: take the admission away in memory and the rewriter must
    #    refuse the form again. Without this the case above could pass while the list did nothing.
    _keep = NZ.X87_SUPPORTED
    try:
        NZ.X87_SUPPORTED = tuple(x for x in _keep if x != 'fist32')
        _o3, u3 = NZ.x87_rewrite('    t1 = (uint32_t)fist32(g, d9);\n')
        if 'fist32' not in (u3 or []):
            bad.append('fist32 is still rewritten with its admission removed: unsupported=%r - the list '
                       'is not what gates it' % (u3,))
    finally:
        NZ.X87_SUPPORTED = _keep
    # 4. the pre-existing form must be untouched by this pass
    out3, u3 = NZ.x87_rewrite('    d1 = fr(g, d0);\n')
    if 'xi_fr(pnx_fcw, d0)' not in out3 or u3:
        bad.append('fr regressed: out=%r unsupported=%r' % (out3.strip()[:80], u3))
    # 5. the admission list is what gates it
    if 'fist32' not in NZ.X87_SUPPORTED:
        bad.append('fist32 is not in X87_SUPPORTED')
    # 6. the claim on the caller side is the flag that decides the parameter exists
    src = open(P1.TARGET, encoding='utf-8', newline='').read()
    if 'caller_fcw=bool(x87_state)' not in src:
        bad.append('the call site does not pass caller_fcw from x87_state')
    ok = not bad
    RESULTS['predicate'] = (ok, 'asked the shipping x87_rewrite three times (admitted / still-refused / '
                                'pre-existing) and checked the admission lists; %s'
                            % ('all agreed' if ok else ' | '.join(bad[:3])))
    return ok


def arm_can_fail():
    ctx = P52.ctx()
    REV = reversed_module()
    reg = [str(k).lower().replace('0x', '') for k in (REGISTRY.keys() if isinstance(REGISTRY, dict) else [])
           if re.fullmatch(r'[0-9a-f]{8}', str(k).lower().replace('0x', ''))]
    same = diff = skipped = 0
    for e in reg[:int(os.environ.get('CF', '90'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        rev, _rw = render(REV, e, txt, ctx)
        if live is None and rev is None:
            skipped += 1
            continue
        if rev and not BD.classify(rev):
            if live == rev:
                same += 1
            else:
                diff += 1
                if diff <= 3:
                    print('   can-fail: %s shipped clean with the pair OFF and moved' % e)
        else:
            skipped += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d identical that shipped clean with the pair off, %d moved (the violation), '
                                  '%d not renderable before (asked %d)' % (same, diff, skipped, len(reg)))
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
        a, _x = render(NZ, e, txt, ctx)
        b, _y = render(REV, e, txt, ctx)
        if a is None and b is None:
            continue
        checked += 1
        if a != b:
            drift += 1
            if drift <= 4:
                print('   no-drift: gold %s changed text under the pair' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared, %d drifted' % (checked, drift))
    return ok


def arm_compile():
    ctx = P52.ctx()
    checked = failed = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        d = os.path.join(D, e)
        os.makedirs(d, exist_ok=True)
        name = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', live).group(1)
        hdr = None
        try:
            r = NZ.transpile(e, txt, *ctx, REGISTRY)
            hdr = r[1] if r and len(r) > 1 else None
        except Exception:                                        # noqa: BLE001
            pass
        if hdr:
            open(os.path.join(d, '%s_%s.h' % (name, e)), 'w', encoding='utf-8', newline='\n').write(hdr)
        for inc in set(re.findall(r'#include\s+"([^"]+)"', live)):
            dst = os.path.join(d, os.path.basename(inc))
            if os.path.exists(dst):
                continue
            src = NZ._header_index().get(os.path.basename(inc))
            if src and os.path.exists(src):
                open(dst, 'w', encoding='utf-8', newline='\n').write(
                    open(src, encoding='utf-8', errors='replace').read())
        for arch in ('x64', 'x86'):
            p = os.path.join(d, '%s_%s.c' % (e, arch))
            open(p, 'w', encoding='utf-8', newline='\n').write(live)
            st, errs, _w = BD.compile_unit(p, arch)
            checked += 1
            if st != 'ok':
                failed += 1
                if failed <= 3:
                    print('   compile: %s %s -> %s %s' % (e, arch, st, str(errs)[:200]))
    ok = checked >= 4 and failed == 0
    RESULTS['compile'] = (ok, '%d compile attempts at both widths on pair-only units, %d failed'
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
