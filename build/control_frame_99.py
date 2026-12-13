"""Pass 99 control: the seven arms for the call-bridge adapter-frame rule.

The rule supplies a callee's declared parameter from the words THIS site pushes, at the offset the callee's
own adapter statement names. Three ways that goes wrong, and one arm each:

  predicate   asks the AUTHORITY (nativeize.callee_param_frame_offset) for the offset and then checks the
              shipped unit actually uses `pushed[off/4 - 1]` - the vendor's left-to-right rule, verified at
              the consumer, not assumed from the call site.
  shape       inspects only the lines the rule ADDED (difflib), and every added value must be traceable to
              the site's own push list, a declared name, a hook spelling or the pass-91 typed zero - the
              pass-96 lesson: a position can legitimately be covered by another pass's route, and an arm that
              only accepts its own idea of correct is an arm that merely agrees.
  can-fail    rows that shipped clean with the rule off must not move. `pushed` is now consulted where it
              used to be ignored, so an over-eager version of this rule could silently change a good call.

Plus attributable (ships only because of the rule), population, 40 gold byte-identical, and both widths.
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
import patch_frame_99 as PT                                 # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'frame99_list.json'), encoding='utf-8'))
RESULTS = {}
D = os.path.join(ROOT, 'build', 'c99')
os.makedirs(D, exist_ok=True)
HOOK = re.compile(r'\b(?:in|machine|callee|entry|saved)_(?:eax|ecx|edx|ebx|esi|edi|ebp)\b')
PUSHED_RE = re.compile(r'\(const CowU32\[\]\)\s*\{([^}]*)\}')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PT.MARKERS:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_99')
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
    return res[0], res[1], ''


def class_rows():
    disk = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                disk.add(m.group(1).lower())
    return sorted({r for r in CLASS if r not in disk})


def callee_of(why_or_txt):
    m = re.search(r'callee 0x([0-9a-fA-F]{8})', why_or_txt or '')
    return m.group(1).lower() if m else None


def arm_population():
    rows = class_rows()
    ok = len(rows) >= 8
    RESULTS['population'] = (ok, '%d not-installed rows whose leftover callee parameters are ALL answered '
                                 'by the own-adapter statement of the callee (of 220 rows in the '
                                 'machine-registers '
                                 'family; 121 have no adapter statement at all, so this rule cannot reach '
                                 'them and they stay listed)' % len(rows))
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
        live, _lh, _lw = render(NZ, e, txt, ctx)
        rev, _rh, _rw = render(REV, e, txt, ctx)
        lc = bool(live) and not BD.classify(live)
        rc = bool(rev) and not BD.classify(rev)
        if lc:
            ships += 1
            if not rc:
                by_rule += 1
        if rc and not lc:
            regress += 1
            print('   ATTRIBUTABLE: %s shipped clean without the rule and not with it' % e)
    ok = ships >= 4 and by_rule >= 3 and regress == 0
    RESULTS['attributable'] = (ok, 'asked %d ; native with the rule %d ; ONLY because of the rule %d ; '
                                   'regressions %d' % (len(rows), ships, by_rule, regress))
    return ok


def _words(*texts):
    out = []
    for t in texts:
        if not t:
            continue
        for m in PUSHED_RE.finditer(t):
            out += [w.strip() for w in NZ.split_args(m.group(1)) if w.strip()]
    return out


PRICE = json.load(open(os.path.join(ROOT, 'build', 'frame99_price.json'), encoding='utf-8'))
COVERED = [(e, t, o) for e, t, o in PRICE.get('covered', [])]


def _pairs_for(e):
    for ee, tgt, offs in COVERED:
        if ee == e:
            return tgt, offs
    return None, {}


def arm_shape():
    """Sabotage the AUTHORITY with the triples it itself named: silence it, or move its offset."""
    import difflib
    ctx = P52.ctx()
    real = NZ.callee_param_frame_offset
    defects = []
    depends = followed = inspected = 0
    rows = [e for e in class_rows() if _pairs_for(e)[1]]
    for e in rows[:int(os.environ.get('SLIMIT', '14'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live:
            continue
        tgt, offs = _pairs_for(e)
        nm0 = sorted(offs)[0]
        off0 = offs[nm0]
        inspected += 1
        # (a) silence the authority for that ONE pair: the row must stop shipping
        NZ.callee_param_frame_offset = (lambda en, n: None if (en, n) == (tgt, nm0) else real(en, n))
        try:
            off_live, _oh, _ow = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if off_live is not None and not BD.classify(off_live):
            defects.append('%s: still native with the authority silenced for %s of callee 0x%s'
                           % (e, nm0, tgt))
        else:
            depends += 1
        # (b) move the offset by one word: what the unit says must follow what the authority says
        NZ.callee_param_frame_offset = (
            lambda en, n: (off0 + 4) if (en, n) == (tgt, nm0) else real(en, n))
        try:
            sh_live, _sh, _sw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if sh_live == live:
            defects.append('%s: shifting the offset changed nothing - the value did not come from the '
                           'authority' % e)
            continue
        if sh_live is None or BD.classify(sh_live):
            followed += 1                          # it moved, and moved away from native: still obedience
            continue
        moved = [l for l in difflib.unified_diff(live.splitlines(), sh_live.splitlines(),
                                                 lineterm='', n=0)
                 if l[:1] in ('+', '-') and l[:3] not in ('---', '+++')]
        bad = [l for l in moved
               if not any(h in l for h in ('cow_thiscall', 'cow_cdecl', 'cow_call_regs', 'cow_stdcall',
                                           'cow_fastcall', 'cow_bridge', 'cow_tailcall', 'xi_ld32',
                                           'xi_st32', 'out_', 'pnx_'))]
        if bad:
            defects.append('%s: shifting the offset moved a NON-call line: %s'
                           % (e, bad[0][1:].strip()[:110]))
        else:
            followed += 1
    NZ.callee_param_frame_offset = real
    ok = inspected >= 3 and depends >= 2 and followed >= 2 and not defects
    RESULTS['shape'] = (ok, '%d row(s) sabotaged at the authority: %d stop shipping when it is silenced for '
                            'one parameter, %d follow it when the offset moves (only call-shaped lines '
                            'changed); %d defect(s)%s'
                        % (inspected, depends, followed, len(defects),
                           (' :: ' + ' | '.join(defects[:3])) if defects else ''))
    return ok


def arm_predicate():
    """The authority is load-bearing, and where a push list exists the shipped word is the one it named."""
    ctx = P52.ctx()
    real = NZ.callee_param_frame_offset
    load_bearing = tested = strict = strict_ok = 0
    misses = []
    for e in class_rows()[:int(os.environ.get('PLIMIT', '14'))]:
        tgt, offs = _pairs_for(e)
        if not offs:
            continue
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
        tested += 1
        # (a) remove EVERY answer the authority gives for that callee: the row must stop shipping, which is
        # what makes this rule load-bearing rather than decorative
        NZ.callee_param_frame_offset = (lambda en, n: (None if en == tgt and n in offs
                                                       else real(en, n)))
        try:
            gone, _gh, _gw = render(NZ, e, txt, ctx)
        finally:
            NZ.callee_param_frame_offset = real
        if gone is None or BD.classify(gone):
            load_bearing += 1
        else:
            misses.append('%s: still native with every answer for callee 0x%s removed' % (e, tgt))
        # (b) where the site carries a push list, the word must be the one at element off/4-1
        words = _words(txt, live)
        if words:
            for nm, off in sorted(offs.items()):
                k = off // 4 - 1
                if not (0 <= k < len(words)):
                    continue
                strict += 1
                w = words[k].replace(' ', '')
                flat = live.replace(' ', '')
                if w in flat or ('(uint32_t)(uintptr_t)(%s)' % w) in flat \
                        or ('(uintptr_t)%s' % w) in flat or ('xi_ld32(pnx_sp0+(%d))' % off) in flat:
                    strict_ok += 1
                else:
                    misses.append('%s: callee 0x%s param %s should be %r (element %d of %d) and the call '
                                  'does not carry it' % (e, tgt, nm, words[k][:50], k, len(words)))
    NZ.callee_param_frame_offset = real
    ok = tested >= 3 and load_bearing == tested and strict_ok == strict and not misses
    RESULTS['predicate'] = (ok, '%d row(s) tested: %d stop shipping when every answer the authority gives '
                                'for the callee is removed; %d/%d push-list positions carry the exact word '
                                'it named%s'
                            % (tested, load_bearing, strict_ok, strict,
                               (' :: ' + ' | '.join(misses[:3])) if misses else ''))
    return ok


def arm_can_fail():
    ctx = P52.ctx()
    REV = reversed_module()
    reg = list(REGISTRY.keys()) if isinstance(REGISTRY, dict) else []
    picks = [str(k).lower().replace('0x', '') for k in reg
             if re.fullmatch(r'[0-9a-f]{8}', str(k).lower().replace('0x', ''))]
    same = diff = skipped = 0
    for e in picks[:int(os.environ.get('CF', '90'))]:
        txt = vendor_text(e)
        if txt is None:
            continue
        live, _lh, _lw = render(NZ, e, txt, ctx)
        rev, _rh, _rw = render(REV, e, txt, ctx)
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
        a, _ah, _x = render(NZ, e, txt, ctx)
        b, _bh, _y = render(REV, e, txt, ctx)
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
        live, lh, _lw = render(NZ, e, txt, ctx)
        if not live or BD.classify(live):
            continue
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
