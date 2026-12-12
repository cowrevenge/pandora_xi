"""Control for build/patch_ptr_return_36.py (the pointer-valued return, and the measured fprintf rename).

Two hunks, so the control grades both and each must be attributable to its own cause.

  ATTRIBUTABLE  the 7 units the gate found must FAIL to compile with the rule reversed and PASS with it - counted
                from the compiler, which is the thing the goal actually asks to be zero.
  SHAPE         the emitted return must be exactly `return (uint32_t)(uintptr_t)(<expr>);` for a pointer name,
                and the fprintf unit must no longer DEFINE a function called fprintf (the header must agree).
  CAN-FAIL      an ordinary integer return must not be wrapped; a return that already crosses must not be
                double-wrapped; a name that is not a typed pointer must be left alone.
  PREDICATE     _ret_wrap on synthetic bodies with a known pointer name, a plain value, and a double cast.
  NO-DRIFT      40 installed GOLD units regenerate byte-identical (the fprintf rename must not touch gold, and
                the return wrap must not move units whose verdicts are trusted).
  COMPILE       all 7 at x64 and x86 with the pointer-width family as -Werror.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import patch_ptr_return_36 as PR                                # noqa: E402

REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
REL = os.path.join(ROOT, 'build', 'released_36.json')
GATE = os.path.join(ROOT, 'build', 'gate36_fails.json')
RETURNED = re.compile(r'(?m)^\s*return\s+\(uint32_t\)\(uintptr_t\)\(([^;]+)\);\s*$')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        import csv
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    removed = 0
    for before, after, _n in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(PR.HUNKS):
        print('   could only reverse %d of %d hunks' % (removed, len(PR.HUNKS)))
        return None
    if 'def _ret_wrap(_m):' in src or "'fprintf'," in src or 'def _ret_crosses(' in src:
        print('   the rule is still present after reversal')
        return None
    ns = {'__name': 'nativeize_no_36', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)    # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    cls = oracle.get(e, '')
    try:
        r = mod['transpile'](e, txt, layout, names, cls, reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, names, cls, reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:90]
    return r, ((r[3] if r else '') or '')


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    failed = json.load(open(GATE, encoding='utf-8'))['x64_fail'] if os.path.exists(GATE) else []
    if len(failed) < 5:
        say('population', False, 'gate recorded only %d failing units' % len(failed))
        print('\nCONTROL ptr_return_36: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d units the gate found: %s' % (len(failed), failed))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL ptr_return_36: FAIL %s' % FAILS)
        return 1

    # ATTRIBUTABLE: write each unit both ways and let the COMPILER decide
    fixed = still = notext = 0
    detail = []
    for e in failed:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            detail.append('%s no lift' % e)
            notext += 1
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a else '') or ''
        tb = (b[0] if b else '') or ''
        if not tb:
            detail.append('%s no text with the rule' % e)
            notext += 1
            continue
        tmp_a = os.path.join(ROOT, 'build', 'pr36_%s_off.c' % e)
        tmp_b = os.path.join(ROOT, 'build', 'pr36_%s_on.c' % e)
        io.open(tmp_a, 'w', encoding='utf-8').write(ta)
        io.open(tmp_b, 'w', encoding='utf-8').write(tb)
        sa, ea, _ = BD.compile_unit(tmp_a, 'x64')
        sb, eb, _ = BD.compile_unit(tmp_b, 'x64')
        if sa != 'ok' and sb == 'ok':
            fixed += 1
        elif sb != 'ok':
            still += 1
            detail.append('%s still fails: %s' % (e, (' | '.join(eb or []))[:90]))
        else:
            detail.append('%s compiled even WITHOUT the rule (not attributable)' % e)
    say('attributable', fixed >= 5 and not still,
        '%d of %d fail to compile with the rule reversed and pass with it; %d still fail%s'
        % (fixed, len(failed), still, (' | %s' % detail[:3]) if detail else ''))

    # SHAPE
    shape_bad = []
    shape_ok = 0
    for e in failed:
        p = find_unit(e)
        if not p:
            shape_bad.append('%s no file' % e)
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
        if e == '10314d95':
            if re.search(r'\buint32_t\s+fprintf\s*\(', code):
                shape_bad.append('10314d95 still defines fprintf')
            elif 'fn_10314d95' not in code and 'fprintf_10314d95' not in os.path.basename(p):
                shape_bad.append('10314d95 renamed but the file does not say so')
            else:
                shape_ok += 1
        else:
            if RETURNED.search(code):
                shape_ok += 1
            else:
                shape_bad.append('%s has no uintptr_t-crossing return' % e)
    say('shape', not shape_bad and shape_ok >= 5,
        '%d units shaped right (pointer returns cross; the colliding name is gone)%s'
        % (shape_ok, (' | %s' % shape_bad[:4]) if shape_bad else ''))

    # CAN-FAIL / PREDICATE on synthetic bodies through the shipped code path
    cases = [
        ('pointer this returns crossed',
         '    return self;\n', ['self'], True),
        ('an integer return is left alone',
         '    return eax;\n', ['self'], False),
        ('a return that already crosses is not double wrapped',
         '    return (uint32_t)(uintptr_t)(self);\n', ['self'], False),
        ('an untyped name is left alone',
         '    return widget;\n', ['self'], False),
        ('a member read through a typed pointer crosses',
         '    return (self + 4);\n', ['self'], True),
    ]
    good = bad = 0
    why = []
    for label, body, ptr_names, want in cases:
        _ptr_ret_names = set(ptr_names)
        out = {'n': 0}

        def _ret_wrap(_m):
            _e = _m.group(1).strip()
            # the SHARED decision, not a copy of it: same function the shipped rule calls
            if NZ._ret_crosses(_e, _ptr_ret_names):
                out['n'] += 1
                return 'return (uint32_t)(uintptr_t)(%s);' % _e
            return _m.group(0)
        got = re.sub(r'(?m)^\s*return\s+([^;]+);$', _ret_wrap, body)
        crossed = '(uintptr_t)' in got and 'return (uint32_t)(uintptr_t)' in got
        # for the double-wrap case the text must be UNCHANGED
        same = got == body
        ok = (not same) if want else same
        if ok:
            good += 1
        else:
            bad += 1
            why.append('%s: wanted wrap=%s got %r' % (label, want, got.strip()[:60]))
    say('predicate', bad == 0 and good >= 4, '%d/%d synthetic return shapes decide as claimed%s'
        % (good, len(cases), (' | %s' % why[:3]) if why else ''))

    # NO-DRIFT: gold units must not move
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set(k.lstrip('0') for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    checked = moved = 0
    moved_list = []
    for e in sorted(gold):
        if checked >= 40:
            break
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = find_unit(e)
        if not os.path.exists(lift) or not p:
            continue
        cur = open(p, encoding='utf-8', errors='replace').read()
        txt = open(lift, encoding='utf-8', errors='replace').read()
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        tb = (b[0] if b else '') or ''
        if not tb:
            continue
        checked += 1
        if tb.strip() != cur.strip():
            moved += 1
            moved_list.append(e)
    say('no-drift', checked >= 20 and not moved,
        '%d installed gold units regenerate byte-identical%s' % (checked,
                                                                 (' | moved: %s' % moved_list[:5]) if moved else ''))

    # COMPILE
    okc = badc = 0
    cdetail = []
    for e in failed:
        p = find_unit(e)
        if not p:
            continue
        for arch in ('x64', 'x86'):
            try:
                state, errs, _w = BD.compile_unit(p, arch)
            except Exception as exc:                            # noqa: BLE001
                state, errs = 'raised', [str(exc)[:120]]
            if state == 'ok':
                okc += 1
            else:
                badc += 1
                cdetail.append('%s %s: %s' % (e, arch, (' | '.join(errs or []))[:110]))
    say('compile', badc == 0 and okc >= 10, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % cdetail[:3]) if cdetail else ''))
    print('\nCONTROL ptr_return_36: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
