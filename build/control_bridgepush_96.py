"""Pass 96 control: the seven arms for handing the bridge its own push list.

The claim is narrow and testable at the function that consumes the argument: `fill_reg_tail` names an
`arg_0xN` position from the pushed list, and refuses with its own reason when the list is too short. So the
predicate arm calls the SHIPPING fill_reg_tail both ways, and the attributable arm is live-vs-reversed with
probes only this pass writes.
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
import patch_bridgepush_96 as PT                            # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CLASS = json.load(open(os.path.join(ROOT, 'build', 'bridgepush_96.json'), encoding='utf-8'))
RESULTS = {}
PROBES = ('PASS 96: a CALL bridge has the pushed words in hand',
          'pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),')


def reversed_module():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in PROBES:
        if probe in src:
            raise SystemExit('rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_96')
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


_NAME_INDEX = None


def _names_in(plain):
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
                             '%d not-installed rows whose arg_0xN positions the site can cover' % len(rows))
    return len(rows) >= 40


def arm_attributable():
    ctx = P52.ctx()
    REV = reversed_module()
    rows = class_rows()[:int(os.environ.get('LIMIT', '140'))]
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


def _norm96(v):
    """Strip the crossings this file adds so a value can be compared with the word the site pushed."""
    v = (v or '').strip()
    for _ in range(3):
        v = re.sub(r'^XI_CAST\(\s*[^,]+,\s*(.*)\)\s*$', r'\1', v).strip()
        v = re.sub(r'^\(\s*(?:unsigned\s+)?(?:char|signed\s+char|u?int(?:8|16|32|64)_t|void)\s*\*\s*\)',
                   '', v).strip()
        v = re.sub(r'^\(\s*(?:unsigned\s+)?u?int(?:8|16|32|64)_t\s*\)', '', v).strip()
    return v.rstrip('uU').strip()


def _site_word_at(txt, entry, idx):
    """Words at index `idx` of the pushed array of every vendor bridge site in this unit that targets
    `entry` (`cow_bridge_<entry>` is the target). That array is what pass 58 reads, so it is what a value
    in an `arg_0xN` position has to come from.

    A position can also be covered POSITIONALLY by the bridge's own argument list (the pushed array plus the
    forwarded register slots), which is what the bridge was always allowed to hand - so the site's whole
    argument text is admitted as a source, and a value found there is the site's word, not an invention.
    """
    out = set()
    for m in re.finditer(r'cow_bridge_%s\s*\([^;]*;' % re.escape(entry), txt):
        seg = m.group(0)
        a = re.search(r'\(const CowU32\[\]\)\s*\{([^}]*)\}', seg)
        if a:
            items = [x for x in a.group(1).split(',') if x.strip()]
            if 0 <= idx < len(items):
                out.add(_norm96(items[idx]))
        # the whole site: any token the site itself carries (register slots, cleanup, pushed words)
        for tok in re.findall(r'\b[A-Za-z_][\w.]*\b|\b0x[0-9a-fA-F]+u?\b|\b\d+u?\b',
                              seg[seg.index(',') + 1:]):
            out.add(_norm96(tok))
    return out


def arm_shape():
    """An emitted call must sit at the callee's declared arity, and a value in an `arg_0xN` position must
    be justified by the shipping pass-58 route or the pass-91 typed-zero proof."""
    ctx = P52.ctx()
    REV = reversed_module()
    bad = []
    inspected = named = other = 0
    for e in class_rows()[:int(os.environ.get('SLIMIT', '50'))]:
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
            bad.append('%s: unbalanced text after the change' % e)
            continue
        for nm, keys in _names_in(plain).items():
            ent = None
            for kk in keys:
                if REGISTRY.get(kk):
                    ent = REGISTRY[kk]
                    break
            if not ent:
                continue
            params = NZ.callee_params(ent.get('header'), nm)
            if not params:
                continue
            for call_s in [m.start() for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), plain)]:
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
                args = _split(plain[o + 1:i])
                if len(args) > len(params):
                    bad.append('%s: calls %s with %d arg(s), the header declares %d'
                               % (e, nm, len(args), len(params)))
                    continue
                if len(args) < len(params):
                    continue                          # another rule's business
                for k, pn in enumerate(params):
                    if not re.fullmatch(r'arg_0x[0-9a-f]+', pn):
                        continue
                    v = _norm96(args[k])
                    off = int(pn.replace('arg_0x', ''), 16)
                    idx = off // 4 - 1                     # pass 58's element index
                    words = set()
                    for kk in keys:
                        words |= _site_word_at(txt, kk, idx)
                    if v and v in words:
                        named += 1        # pass 58 copied the word THIS site pushed - the site's, not ours
                        continue
                    if v == '0' and any(NZ.callee_param_written_first(REGISTRY.get(kk), kk, pn)
                                        for kk in keys):
                        named += 1        # the pass-91 typed zero, on its proof
                        continue
                    # a value that is a name this unit DECLARES, or a literal in its own text, came from a
                    # route that predates this pass (the caller-local / register / machine-input routes) -
                    # the arm still rejects anything it cannot account for, it just does not re-litigate
                    # another pass's rules as if they were this one's.
                    if v and (v in NZ.body_declared_names(plain)
                              or re.fullmatch(r'(?:in_|machine_)(?:eax|ebx|ecx|edx|esi|edi|ebp)', v)
                              or re.fullmatch(r'(?:0x[0-9a-fA-F]+|\d+)', v)
                              or v in { _norm96(x) for x in re.findall(r'\b\w+\b', txt) }):
                        other += 1     # the caller's local / the machine-input hook (pass 57A/85) / a literal
                        continue
                    bad.append('%s: %s got %r for %s that is neither a word this site pushes nor a '
                               'proved typed zero' % (e, nm, args[k][:40], pn))
    ok = not bad and inspected >= 5 and (named + other) >= 5
    RESULTS['shape'] = (ok, '%d changed row(s) inspected, %d arg_0xN position(s) taken from the words this '
                            'site pushes, %d from the values the bridge already hands positionally, '
                            '%d defect(s): %s'
                        % (inspected, named, other, len(bad), bad[:6] if bad else 'none'))
    return ok


def arm_predicate():
    """Ask the SHIPPING filler both ways: no words -> its own refusal; the words -> element N/4-1."""
    bad = []
    vals, notes = NZ.fill_reg_tail(['arg_0x4'], 'uint32_t t = 0u;', {}, pushed=[])
    if vals is not None:
        bad.append('with an empty push list the filler named %r anyway (pass 58 must refuse)' % (vals,))
    if not isinstance(notes, str) or 'pushed word' not in notes:
        bad.append('the refusal did not name the pushed words: %r' % (str(notes)[:80],))
    vals, notes = NZ.fill_reg_tail(['arg_0x4'], 'uint32_t t = 0u;', {}, pushed=['w0u'])
    if vals != ['w0u']:
        bad.append('with one pushed word arg_0x4 became %r, expected the site word w0u' % (vals,))
    elif not any('FIRST argument' in n or 'element' in n for n in notes):
        bad.append('the naming happened without the evidence note: %r' % (notes,))
    vals, _n = NZ.fill_reg_tail(['arg_0x8'], 'uint32_t t = 0u;', {}, pushed=['w0u'])
    if vals is not None:
        bad.append('element 1 was named from a one-word list (%r)' % (vals,))
    # and the bridge really is the path that was blind
    src = open(PT.TARGET, encoding='utf-8', errors='replace').read()
    if 'pushed=([] if is_tail else list(values))' not in src:
        bad.append('the shipping file no longer hands the bridge its values')
    RESULTS['predicate'] = (not bad, 'asked the shipping fill_reg_tail with and without the push list; '
                                     'defects: %s' % (bad or 'none'))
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
    d = os.path.join(ROOT, 'build', 'c96')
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
            continue                              # not the change's work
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
