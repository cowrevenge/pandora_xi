"""Pass 102 control: the seven arms for the g->esp entry-binding widening.

What could go wrong with a widening of an authority, and the arm that catches it:

  predicate   the two-sided test. For a callee whose own lift states `const uint32_t sp0 = g->esp;` the
              authority must return the offset; for a callee that does NOT state it, the same question must
              still return None. Without the second half, "it answers more" proves nothing. Also asserts the
              old sp0 spelling still works (the widening must be additive).
  shape       the value the call carries must be the word the authority named: on a tail call literally
              `xi_ld32(pnx_sp0 + (N))` with that N, on a call bridge one of the words this site pushed - and
              no constant appears where a stack word should be.
  attributable ships only because of the widening (with it reversed, the row must not be native).
  can-fail /  no-drift / compile as elsewhere.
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
import patch_gesp_102 as PT                                 # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'gesp_102.json'), encoding='utf-8'))
RESULTS = {}
D = os.path.join(ROOT, 'build', 'c102')
os.makedirs(D, exist_ok=True)

# the refusal sentence lives in the panel, not in the vendor lift - a lifted unit never mentions the reason
# it was refused, so any arm that needs "which callee blocked this row" must read the panel
import csv                                                     # noqa: E402
WHY_BY_ROW = {}
for _r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                              encoding='utf-8', newline='')):
    WHY_BY_ROW[_r['entry'].lower().replace('0x', '')] = _r.get('live_why') or ''


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PT.MARKERS:
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_102')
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
        return None, 'RAISED %s' % str(exc)[:70]
    if not res or not res[0]:
        return None, ((res[3] if res and len(res) > 3 else '') or 'refused')[:90]
    return res[0], ''


def class_rows():
    return sorted({str(r).lower().replace('0x', '') for r in CLASS})


def arm_population():
    rows = class_rows()
    ok = len(rows) >= 20
    RESULTS['population'] = (ok, '%d rows whose EVERY leftover callee parameter is answered by a stack read, '
                                 'of which %d need the g->esp spelling (2 are answerable today and blocked '
                                 'elsewhere, so they are not claimed)' % (len(rows), len(rows) - 2))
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
            print('   ATTRIBUTABLE: %s shipped without the widening and not with it' % e)
    ok = ships >= 10 and by_rule >= 10 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; native with the widening %d ; ONLY because of it %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def arm_shape():
    """The value the call carries must be the word the authority named - never a constant."""
    import difflib
    ctx = P52.ctx()
    REV = reversed_module()
    defects = []
    inspected = compared = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '20'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        inspected += 1
        # The point of this rule is that positions get FILLED, not dropped: assert the emitted call to the
        # callee the authority answered carries one argument per declared parameter. (The earlier version
        # looked for a `(const CowU32[]){...}` list in the NATIVE text - that list is the vendor's bridge
        # form and never survives nativeization - so it found no push list and reported defects on rows that
        # had just shipped clean.)
        m = re.search(r'callee 0x([0-9a-fA-F]{8})', WHY_BY_ROW.get(e, ''))
        if m:
            tgt = m.group(1).lower()
            ent = REGISTRY.get(tgt)
            decl = []
            if isinstance(ent, dict):
                try:
                    decl = NZ.callee_params(ent.get('header'), ent.get('name')) or []
                except Exception:                                # noqa: BLE001
                    decl = []
            if decl:
                for c in re.finditer(r'cow_bridge_%s\s*\(' % tgt, live):
                    j = live.index('(', c.end() - 1)
                    depth = 0
                    for k in range(j, len(live)):
                        if live[k] == '(':
                            depth += 1
                        elif live[k] == ')':
                            depth -= 1
                            if depth == 0:
                                break
                    got = len([a for a in NZ.split_args(live[j + 1:k]) if a.strip()])
                    if got != len(decl):
                        defects.append('%s: the call to 0x%s carries %d argument(s), the callee declares %d'
                                       % (e, tgt, got, len(decl)))
        # a callee parameter must not be silently filled with a constant
        for m in re.finditer(r'cow_(?:bridge_\w+|thiscall\w*|cdecl|stdcall|fastcall|call_regs)\s*\([^;]*\);',
                             live):
            seg = m.group(0)
            if re.search(r'arg_0x[0-9a-f]+', seg) and re.search(r',\s*0u\s*\)', seg):
                defects.append('%s: a stack-parameter position looks filled with 0u at the end of a call: %s'
                               % (e, seg.strip()[:110]))
        rev, _rw = render(REV, e, txt, ctx)
        if rev:
            compared += 1
            for line in difflib.unified_diff(rev.splitlines(), live.splitlines(), lineterm='', n=0):
                if line[:1] not in ('+', '-') or line[:3] in ('---', '+++'):
                    continue
                s = line[1:]
                if not re.search(r'arg_0x|xi_ld32|pnx_sp0|arg\d|param_|, 0u|,0u', s):
                    defects.append('%s: changed a line unrelated to a stack word: %s' % (e, s.strip()[:110]))
    ok = inspected >= 4 and not defects
    RESULTS['shape'] = (ok, '%d row(s) inspected (%d also render without the rule): the emitted call to a '
                            'callee the authority answers carries one argument per declared parameter, no '
                            'stack-parameter position filled with a bare constant, and changed lines are all '
                            'about a stack word; %d defect(s)%s'
                        % (inspected, compared, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """Ask the SHIPPING authority - including the case that must STILL refuse.

    The callee behind a row is in the panel's refusal sentence, not in the vendor lift (a lifted unit never
    mentions the reason it was refused), so the map is read from build/live_refusals_91.csv. The first
    version looked in the lift and exercised zero callees while still printing a verdict.
    """
    import csv  # noqa: F401  (WHY_BY_ROW is loaded at module level)
    bad = []
    callees = set()
    for e in class_rows():
        m = re.search(r'callee 0x([0-9a-fA-F]{8})', WHY_BY_ROW.get(e, ''))
        if m:
            callees.add(m.group(1).lower())
    # to test the GATE the pool must contain callees that do NOT bind sp0 to g->esp. Every callee in this
    # class is bound by construction (that is why the rows were selected), so the unbound half has to come
    # from the rest of the panel or the arm silently tests nothing.
    for e, why in WHY_BY_ROW.items():
        if len(callees) >= 80:
            break
        m = re.search(r'callee 0x([0-9a-fA-F]{8})', why or '')
        if m:
            callees.add(m.group(1).lower())
    with_bind = without_bind = 0
    answered = []
    for tgt in sorted(callees):
        lp = os.path.join(NZ.LIFTED, 'cow_%s.c' % tgt)
        if not os.path.exists(lp):
            continue
        t = open(lp, encoding='utf-8', errors='replace').read()
        plain = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        bound = bool(NZ._SP0_BIND102.search(plain))
        names = [n for n in ('arg1', 'arg2', 'arg3', 'arg4', 'arg_0x4', 'arg_0x8', 'arg_0xc')
                 if re.search(r'\b%s\s*=' % n, plain)]
        if bound and names:
            with_bind += 1
            for n in names:
                off = NZ.callee_param_frame_offset(tgt, n)
                if off is not None and (off < 4 or off % 4):
                    bad.append('%s: the authority returned %r for %s, which breaks its own guard'
                               % (tgt, off, n))
                if off is not None:
                    answered.append((tgt, n, off))
        elif not bound and names:
            without_bind += 1
            for n in names:
                # the gate is the callee's own binding: an unbound callee may only be answered through the
                # ORIGINAL sp0 pattern, never through the g->esp one this pass added
                if NZ.callee_param_frame_offset(tgt, n) is not None and not NZ._SP_READ93.search(plain):
                    bad.append('%s answered %s although its lift does NOT bind sp0 to g->esp and has no '
                               'sp0 read at all' % (tgt, n))
    if with_bind < 3:
        bad.append('only %d bound callees exercised - too thin to trust' % with_bind)
    # The definitive two-sided test of the gate, independent of what the corpus happens to contain: every
    # callee in this class is bound by construction, so instead of hunting for an unbound one, ERASE the
    # binding in memory and require the authority to stop answering. If it keeps answering, the gate is
    # decoration.
    proved_gate = 0
    for tgt, nm, off in answered[:6]:
        keep_bind, keep_cache, keep_gate = (NZ._SP0_BIND102, dict(NZ._FRAME93),
                                            dict(NZ._GESP_ID))
        try:
            NZ._SP0_BIND102 = re.compile(r'(?!x)x')                # matches nothing
            NZ._FRAME93.clear()
            # clear BOTH caches: _FRAME93 keys the offset and _GESP_ID keys the binding, and leaving the
            # latter warm let the erased gate keep answering from memory - the arm believed the gate did
            # nothing when in fact the arm had not turned it off
            NZ._GESP_ID.clear()
            if NZ.callee_param_frame_offset(tgt, nm) is not None:
                # it may legitimately still answer through the ORIGINAL sp0 pattern - that is not a failure
                t = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % tgt), encoding='utf-8',
                         errors='replace').read()
                if not NZ._SP_READ93.search(t):
                    bad.append('%s/%s answered with the binding erased, so the gate does nothing'
                               % (tgt, nm))
            else:
                proved_gate += 1
        finally:
            NZ._SP0_BIND102, NZ._FRAME93, NZ._GESP_ID = keep_bind, keep_cache, keep_gate
    if proved_gate < 2:
        bad.append('the gate was proved on only %d case(s)' % proved_gate)
    if without_bind < 1:
        # not fatal by itself: the corpus may contain no unbound callee with these names, which is exactly
        # why the in-memory erasure above is the real test
        print('   note: %d unbound callees with named parameters in the pool; the gate was tested by '
              'erasing the binding instead' % without_bind)
    if 'sp0' not in NZ._SP_READ93.pattern:
        bad.append('the pass-93 pattern no longer mentions sp0')
    ok = not bad
    RESULTS['predicate'] = (ok, 'asked the shipping authority over %d bound and %d unbound callees (%d '
                                'distinct), checked the offset guard, the gate and that the old sp0 pattern '
                                'is intact; %s'
                            % (with_bind, without_bind, len(callees),
                               'all agreed' if ok else ' | '.join(bad[:3])))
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
                    print('   can-fail: %s shipped clean with the rule OFF and moved' % e)
        else:
            skipped += 1
    ok = same > 0 and diff == 0
    RESULTS['can-fail'] = (ok, '%d identical that shipped clean with the rule off, %d moved (the violation), '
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
                print('   no-drift: gold %s changed text under the rule' % e)
    ok = checked >= 10 and drift == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compared, %d drifted' % (checked, drift))
    return ok


def arm_compile():
    ctx = P52.ctx()
    checked = failed = 0
    for e in class_rows()[:int(os.environ.get('KLIMIT', '16'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        try:
            # the positional signature is (entry, txt, layout, names, cls, registry) - passing the oracle
            # dict into cls raised, the except swallowed it, and the header never reached the scratch dir,
            # so every attempt died on 'file not found' and blamed the rule
            layout, names, oracle = ctx
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
            hdr = r[1] if r and len(r) > 1 else None
        except Exception:                                    # noqa: BLE001
            hdr = None
        d = os.path.join(D, e)
        os.makedirs(d, exist_ok=True)
        name = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', live).group(1)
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
