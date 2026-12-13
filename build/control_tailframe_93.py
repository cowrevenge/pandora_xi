"""Pass 93 control: the seven arms for the tail-call frame reading.

The rule's claim is narrow: on a `cow_tailcall`, a declared parameter whose value the callee's OWN lifted
adapter says comes from `[sp0 + N]` is read from this unit's frame at that same offset - because a jmp did
not touch esp. Everything else (the refusal wording, the other helpers, the bridge path, the pool logic
when it can name the values) is untouched. The arms test exactly that, and the reversal is the rule exec'd
back out of the module in memory with probes only this pass writes.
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
import patch_tailframe_93 as PT                             # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'tailpos_92.json'), encoding='utf-8'))
RESULTS = {}
PROBES = ('def callee_param_frame_offset(', 'PASS 93: a tail call is a jmp',
          "tail_frame=(helper == 'cow_tailcall')",
          'own adapter assigns that parameter from sp0+0x%x')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        a = a.replace('__SPREAD__', PT.SP_READ)
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_93')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)        # noqa: S102
    if hasattr(m, 'callee_param_frame_offset'):
        raise SystemExit('the helper survived reversal')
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
    RESULTS['population'] = (len(rows) >= 25,
                             '%d not-installed live rows in the tailcall positional family' % len(rows))
    return len(rows) >= 25


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()[:int(os.environ.get('LIMIT', '110'))]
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


_NAME_INDEX = None


def _split(s):
    """Split a call's argument list on top-level commas (nested parens do not count)."""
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


def _names_in(plain):
    """callee names that appear as a call in this text -> their registry keys (built once)."""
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
    """Every frame read the rule invented must be one the shipping offset function still returns, and
    the frame buffer must be declared (a read of pnx_sp0 with no buffer is a runtime overrun)."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = served = 0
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
            bad.append('%s: unbalanced text after the rule' % e)
            continue
        # Only reads that sit in a CALLEE's argument list can have come from this rule - the unit's own
        # push/pop bookkeeping emits the same expression (`xi_st32(pnx_sp0 + (0), ...)`) and would
        # otherwise be blamed on the rule. So walk each named call's own arguments.
        new_reads = []
        for nm, keys in _names_in(plain).items():
            for call_s in [m.start() for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm),
                                                           plain)]:
                o = plain.index('(', call_s)          # from the CALL, not from the file start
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
                seg = plain[o + 1:i]
                new_reads += [int(x) for x in re.findall(r'xi_ld32\(pnx_sp0 \+ \((\d+)\)\)', seg)]
                ent = REGISTRY.get(keys[0]) if keys else None
                args = _split(seg)
                params = (NZ.callee_params(ent.get('header'), nm) if ent else None) or []
                if len(args) == len(params):
                    for k2, pn in enumerate(params):
                        if 'xi_ld32(pnx_sp0 +' not in args[k2]:
                            continue
                        m92 = re.fullmatch(r'arg_0x([0-9a-f]+)', pn)
                        off = int(m92.group(1), 16) if m92 else None
                        got = int(re.search(r'xi_ld32\(pnx_sp0 \+ \((\d+)\)\)', args[k2]).group(1))
                        okj = (off is not None and off == got) or (
                            NZ.callee_param_frame_offset(keys[0], pn) == got)
                        if not okj:
                            bad.append('%s: %s passed a frame read at 0x%x for %s that neither route '
                                       'states' % (e, nm, got, pn))
        if new_reads and 'pnx_frame' not in plain:
            bad.append('%s: reads pnx_sp0 but no frame buffer is declared' % e)
            continue
        if new_reads:
            served += len(new_reads)
    ok = not bad and inspected >= 5 and served >= 5
    RESULTS['shape'] = (ok, '%d changed row(s) inspected, %d frame read(s), %d defect(s): %s'
                        % (inspected, served, len(bad), bad[:6] if bad else 'none'))
    return ok


def arm_predicate():
    bad = []
    # the two lines this pass read out of vendor/cow_ffxi_disassembly/src/lifted/cow_10074e60.c:24-25
    if NZ.callee_param_frame_offset('10074e60', 'arg1') != 0x4:
        bad.append('arg1 = rd32(sp0 + 0x4u) did not return 4 (got %r)'
                   % NZ.callee_param_frame_offset('10074e60', 'arg1'))
    if NZ.callee_param_frame_offset('10074e60', 'arg2') != 0x8:
        bad.append('arg2 = rd32(sp0 + 0x8u) did not return 8 (got %r)'
                   % NZ.callee_param_frame_offset('10074e60', 'arg2'))
    if NZ.callee_param_frame_offset('10074e60', 'self') is not None:
        bad.append('self was given a frame offset (it is the object, not a pushed word)')
    # the SUM spelling the lifted units actually use (residual_93.py read these lines off the vendor text):
    #   param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u)); param_2 = ... + 0x4u; param_3 = ... + 0x8u
    for pn, want in (('param_1', 4), ('param_2', 8), ('param_3', 12)):
        got = NZ.callee_param_frame_offset('10265a50', pn)
        if got != want:
            bad.append('CUnknown_NonDelegatingQueryInterface %s -> %r, expected %d' % (pn, got, want))
    if NZ.callee_param_frame_offset('10074e60', 'no_such_param') is not None:
        bad.append('a name the adapter never assigns returned an offset')
    if NZ.callee_param_frame_offset(None, 'arg1') is not None:
        bad.append('no entry returned an offset')
    if NZ.callee_param_frame_offset('10074e60', '1bad') is not None:
        bad.append('an unparseable name returned an offset')
    # the parser itself, driven with known adapter statements through the module cache
    for rhs, want, why in (
            ('rd32(sp0 + 0x4u)', 4, 'plain'),
            ('rd32((uint32_t)(sp0 + 8u + 0x0u))', 8, 'cast plus zero adjustment'),
            ('rd32(sp0 + 0x5u)', None, 'unaligned'),
            ('rd32(sp0 + ecx)', None, 'a register in the expression'),
            ('rd32(eax + 0x4u)', None, 'not sp0'),
            ('g->edx', None, 'not a stack read at all')):
        NZ._ADAPTER_SRC['deadbee1'] = {'q': rhs}
        got = NZ.callee_param_frame_offset('deadbee1', 'q')
        if got != want:
            bad.append('%s: %r -> %r, expected %r' % (why, rhs, got, want))
        NZ._FRAME93.pop(('deadbee1', 'q'), None)
        del NZ._ADAPTER_SRC['deadbee1']
    RESULTS['predicate'] = (not bad, 'asked the shipping offset function on known answers; defects: %s'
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
    d = os.path.join(ROOT, 'build', 'c93')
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
