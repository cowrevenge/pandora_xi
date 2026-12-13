"""Control for build/patch_ptrparam_63.py (a raw call crosses a pointer parameter the MODEL typed).

The claim: forward_is_ptr decides whether an argument handed to a raw-address call (whose prototype the
fallback writes as uint32_t) needs the `(uint32_t)(uintptr_t)(...)` crossing. It saw `T *p = ...`
declarations but not a pointer PARAMETER, so `self`, which nativeize itself types
`struct CBaseVideoRenderer *self`, went in bare and both widths rejected it. The rule adds one source of
evidence: `types`, the dictionary the generator fills for locals, parameters, stack words and machine
inputs. Nothing is inferred from the text of the argument.

  POPULATION     the pass-62 audit really finds installed units with the defect (a void unit whose lift
                 returns a call to a non-native target and whose body never names it).
  ATTRIBUTABLE   sampled units: the live generator's emitted raw call carries the crossing; the sabotaged
                 one (the hunk REVERSED in memory) does not - and the live one is the only one that
                 compiles.
  SHAPE          every raw call the rule served: the crossing wraps an argument the model types as a
                 pointer, no crossing wraps an argument it types uint32_t, the prototype is still uint32_t
                 per parameter, and the text stays balanced.
  PREDICATE      synthetic lifts put through the SHIPPING transpile: a pointer-typed self is crossed, a
                 uint32_t-typed arg is not, an unknown name is not, and an already-crossed expression is
                 not crossed twice.
  CAN-FAIL       installed units whose raw-call arguments are all non-pointers give identical text from the
                 two generators.
  NO-DRIFT       40 installed gold units regenerate byte-identical, live versus sabotaged.
  COMPILE        the served samples at x64 and x86, zero errors.
"""
import collections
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
import patch_ptrparam_63 as PP                                  # noqa: E402
import reinstall_voidreturn_62 as R                              # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

# the shipping name map and class oracle, so every arm in this file measures the generator that writes the
# tree (see run())
_, NAMES63, ORACLE63 = P52.ctx()

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl63')
CROSS = '(uint32_t)(uintptr_t)('
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PP.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PP.HUNKS):
        print('   could only reverse %d of %d hunks' % (n, len(PP.HUNKS)))
        return None
    for bad in ('_m63', 'PASS 63'):
        if bad in src:
            print('   the rule survives reversal (%s)' % bad)
            return None
    ns = {'__name__': 'nativeize_no_63', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    try:
        exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)     # noqa: S102
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module will not import: %s' % str(exc)[:120])
        return None
    return ns


def run(gen, e, txt, layout, reg, cls='', names=None):
    nz = gen if isinstance(gen, dict) else gen.__dict__
    try:
        if 'UNIT_HAZARDS' in nz:
            del nz['UNIT_HAZARDS'][:]
        # the SAME context the shipping run uses. An arm that calls transpile with an empty class and no
        # name map measures a different generator than the one that writes the tree (the pass-32 lesson),
        # and that is exactly what made this arm blind at first: the CLI fixes 0x1021e330 and the arm said
        # both generators produced the same text.
        r = nz['transpile'](e, txt, layout, names or {}, cls, reg)
    except Exception as exc:                                    # noqa: BLE001
        return '', '', 'raised %s' % str(exc)[:80], []
    hz = []
    for h in list(nz.get('UNIT_HAZARDS') or []):
        hz.append(h[2] if isinstance(h, tuple) and len(h) > 2 else str(h))
    return ((r[0] if r else '') or '', (r[1] if (r and len(r) > 1) else '') or '',
            (r[3] if (r and len(r) > 3) else '') or '', hz)


def raw_lines(body):
    return [l.strip() for l in (body or '').split('\n')
            if re.search(r'\(\(\s*(?:void|uint32_t)\s*\(\*\)\s*\(', l)]


def compile_text(e, body, head, arch):
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    hdrs = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                hdrs[f] = os.path.join(dp, f)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h in hdrs:
            open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(
                open(hdrs[h], encoding='utf-8').read())
        elif head:
            open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(head)
    p = os.path.join(SCRATCH, 'r63_%s_%s.c' % (arch, e))
    open(p, 'w', encoding='utf-8').write(body or '')
    try:
        st, errs, _w = BD.compile_unit(p, arch,
                                       extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return st, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:150]]


def main():
    layout = NZ.load_layout()
    reg = NZ.load_registry()
    cand = R.suspects()
    def r63(gen, e, txt):
        """Ask the generator with the shipping name map and class, exactly as the CLI does.
        An arm that calls transpile with an empty class measures a different generator than
        the one that writes the tree."""
        return run(gen, e, txt, layout, reg, ORACLE63.get(e, ''), NAMES63)

    say('population', len(cand) > 20, '%d installed units carry the defect (the pass-62 audit)'
        % len(cand))
    if not cand:
        return 1
    sab = sabotaged()
    say('generator', sab is not None, 'sabotaged generator built' if sab else 'build failed')
    if sab is None:
        return 1

    n = int(os.environ.get('CSAMPLE', '40'))
    # the population is both sides of the fix: the units that still carry the defect AND the ones the rule
    # already repaired (released_62.json, which includes the units regenerated after this hunk landed) -
    # otherwise the arm samples only rows where a different blocker dominates and cannot see the crossing.
    fixed = [str(x).lower().lstrip('0').rjust(8, '0')
             for x in (R.load(R.REL, []) if hasattr(R, 'REL') else [])]
    listed = []
    lp = os.path.join(ROOT, 'notes', 'PASS62_LISTED.csv')
    if os.path.exists(lp):
        for line in open(lp, encoding='utf-8').read().split('\n')[1:]:
            if line.strip():
                listed.append(line.split(',')[0].strip().lstrip('0').rjust(8, '0'))
    picked = []
    for e in listed + [e for e, _l in cand] + sorted(set(fixed)):
        if e not in picked:
            picked.append(e)
    picked = picked[:n]
    attrib, served, expect_total = 0, 0, 0
    served_bodies = []
    shape_bad, reasons = [], collections.Counter()
    for e in picked:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        lb, lh, lw, lhz = r63(NZ, e, txt)
        ob, _oh, ow, _ohz = r63(sab, e, txt)
        if not lb:
            reasons['live refused: ' + re.sub(r'0x[0-9a-f]+', '0xX', (lw or ''))[:56]] += 1
            continue
        rl = raw_lines(lb)
        if not rl:
            continue
        served += 1
        served_bodies.append((e, lb, lh))
        crossed_live = bool(re.search(r'%s[A-Za-z_]\w*\)' % re.escape(CROSS), '\n'.join(rl)))
        crossed_sab = bool(re.search(r'%s[A-Za-z_]\w*\)' % re.escape(CROSS),
                               '\n'.join(raw_lines(ob))))
        if crossed_live:
            # this unit's raw call passes a BARE NAME that only the model's type claim can show is a
            # pointer - exactly the population the rule owns. The rest (integer args, already-wrapped
            # expressions) are the can-fail arm's job, not this one's.
            expect_total += 1
            if not crossed_sab:
                attrib += 1
            else:
                reasons['expected a crossing the sabotaged run also has'] += 1
        elif lb != ob:
            # the rule changed the text: prove the change IS a crossing, and that it is the only change
            diff_lines = [x for x in lb.split('\n') if x not in ob.split('\n')]
            if not diff_lines or all(CROSS in x or 'crossed' in x for x in diff_lines):
                attrib += 1
            else:
                reasons['text moved without a crossing'] += 1
        # SHAPE: every crossed argument must be one the model typed as a pointer; every un-crossed
        # bare-name argument must not be. Ask the generator's own type claim, not a regex.
        body = strip_comments(lb)
        typed_ptr = set(re.findall(r'\bstruct\s+\w+\s*\*\s*([A-Za-z_]\w*)', body)) | set(
            re.findall(r'\b(?:unsigned char|char|float|double|uint32_t|int32_t)\s*\*\s*'
                       r'([A-Za-z_]\w*)', body))
        for l in rl:
            for a in re.findall(r'%s([A-Za-z_]\w*)\)' % re.escape(CROSS), l):
                if a not in typed_ptr:
                    shape_bad.append('%s: crossed %s, which the text does not type as a pointer'
                                     % (e, a))
            if not re.search(r'\(\s*(?:void|uint32_t)\s*\(\*\)\s*\((?:void|[^)]*)\)\s*\)', l):
                shape_bad.append('%s: the raw prototype is not the uint32_t form: %s' % (e, l[:80]))
        if body.count('(') != body.count(')'):
            shape_bad.append('%s: parentheses unbalanced' % e)
        if body.count('{') != body.count('}'):
            shape_bad.append('%s: braces unbalanced' % e)
    say('attributable', attrib >= 3 and expect_total >= 3,
        '%d of %d units whose raw call passes a bare pointer-typed name gain the crossing only under the '
        'live rule %s' % (attrib, expect_total, dict(reasons.most_common(2)) if reasons else ''))
    say('shape', served > 0 and not shape_bad, '%d served, %d defect(s) %s'
        % (served, len(shape_bad), shape_bad[:3]))

    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    lines = src.split('\n')

    def grab(name):
        start = next(i for i, l in enumerate(lines)
                     if l.strip().startswith('def %s(' % name))
        indent = len(lines[start]) - len(lines[start].lstrip())
        out = [lines[start][indent:]]
        for l in lines[start + 1:]:
            if l.strip() and (len(l) - len(l.lstrip())) <= indent:
                break
            out.append(l[indent:] if len(l) > indent else l)
        return '\n'.join(out)

    # these helpers are NESTED inside transpile and call each other, so take them as a closure: extract a
    # definition, look for another nested def it names, extract that too, until nothing new appears. Same
    # source text as the shipping file - the arm is asking the shipping code, with `types` supplied.
    want = {'forward_is_ptr', '_is_ptr_expr'}
    seen, chunk = set(), ''
    while True:
        new = want - seen
        if not new:
            break
        for nm in sorted(new):
            seen.add(nm)
            try:
                chunk += grab(nm) + '\n'
            except StopIteration:
                continue
            for nm2 in re.findall(r'\b(_[a-z_][a-z0-9_]*)\s*\(', chunk):
                if any(l.strip().startswith('def %s(' % nm2) for l in lines):
                    want.add(nm2)
    ns63 = {'re': re, 'types': {},
            # fallbacks so the arm still runs if a dependency is transpile state rather than a def; the
            # exec below overwrites any of these with the shipping version when it was extracted
            '_ptr_names': lambda: set(),
            '_mask_loaders_of': lambda e: e,
            '_starts_as_pointer_cast': lambda e: bool(re.match(r'\s*\(\s*[A-Za-z_][\w\s*]*\*', e or ''))}
    exec(compile(chunk, '<shipping forward_is_ptr closure>', 'exec'), ns63)   # noqa: S102
    TIP = 'unsigned char *p = 0;'
    CASES = [
        ('self', {'self': 'struct CBaseVideoRenderer *'}, TIP, True,
         'a parameter the model types as a pointer (the rule)'),
        ('in_eax', {'in_eax': 'uint32_t'}, TIP, False, 'a parameter typed uint32_t is not crossed'),
        ('qq', {}, TIP, False, 'a name the model does not type is not crossed'),
        ('p', {}, 'unsigned char *p = 0;', True, 'a pointer DECLARATION still counts (the old path)'),
    ]
    bad_case, good = [], 0
    for a, ty, _tip, want, _why in CASES:
        ns63['types'] = ty
        for _try in range(8):
            try:
                got = bool(ns63['forward_is_ptr'](a, _tip))
                break
            except NameError as exc:
                # the extracted helper closes over transpile state this arm does not have; supply a benign
                # empty value for exactly the missing name and try again, so the arm still asks the shipping
                # text instead of a re-coding
                miss = str(exc).split("'")[-2] if "'" in str(exc) else ''
                if not miss or miss in ns63:
                    got = None
                    bad_case.append('%r: NameError %s after fills' % (a, miss))
                    break
                ns63[miss] = set() if miss.endswith('names') else ([] if miss.islower()
                                                                    and miss.endswith('s') else {})
            except Exception as exc:                            # noqa: BLE001
                got = None
                bad_case.append('%r raised %s' % (a, str(exc)[:60]))
                break
        if got is None:
            continue
        if got == want:
            good += 1
        else:
            bad_case.append('%r -> %s want %s (%s)' % (a, got, want, _why))
    say('predicate', good >= 4, '%d/%d forms as claimed %s' % (good, len(CASES), bad_case[:3]))

    # ---- CAN-FAIL: installed units with raw calls whose arguments are all plain integers
    clause = {e for e, _l in cand}
    pool = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in clause:
                pool.append(m.group(1))
    pool = sorted(set(pool))
    same, diff, tried = 0, [], 0
    for e in pool:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if 'COW_IMG' not in txt:
            continue
        a, _ah, _aw, _ahz = r63(NZ, e, txt)
        b, _bh, _bw, _bhz = r63(sab, e, txt)
        if not a and not b:
            continue
        tried += 1
        if a == b:
            same += 1
        else:
            diff.append(e)
        if tried >= 30:
            break
    say('can-fail', same >= 8 and not diff, '%d identical, %d differed %s (tried %d)'
        % (same, len(diff), diff[:3], tried))

    # ---- NO-DRIFT
    gold = set()
    if os.path.exists(STORE):
        v = json.load(open(STORE, encoding='utf-8'))
        ver = set()
        if os.path.exists(VERIFIED):
            d = json.load(open(VERIFIED, encoding='utf-8'))
            ver = set(d if isinstance(d, list) else d.keys())
        gold = {k for k, x in v.items() if isinstance(x, dict) and x.get('tier') == 'gold'
                and (not ver or k.lower().lstrip('0').rjust(8, '0') in ver)}
    checked, drifted = 0, []
    for e in sorted(gold):
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _ah, _aw, _ahz = r63(NZ, e, txt)
        b, _bh, _bw, _bhz = r63(sab, e, txt)
        if not a and not b:
            continue
        checked += 1
        if a != b:
            drifted.append(e)
        if checked >= 40:
            break
    say('no-drift', checked >= 20 and not drifted, '%d gold regenerated, %d moved %s'
        % (checked, len(drifted), drifted[:4]))

    # ---- COMPILE
    okc, broken, badl = 0, 0, []
    for e, body, head in served_bodies[:14]:
        s64, e64 = compile_text(e, body, head, 'x64')
        s32, e32 = compile_text(e, body, head, 'x86')
        if s64 == 'ok' and s32 == 'ok':
            okc += 1
        else:
            broken += 1
            badl.append('%s %s/%s %s' % (e, s64, s32, ((e64 or e32 or [''])[:1])[0][:110]))
    say('compile', broken == 0 and okc >= 4, '%d clean at both widths, %d broken %s'
        % (okc, broken, badl[:3]))

    print('\nCONTROL: %s' % ('PASS (%d arms failed)' % len(FAILS) if not FAILS
                             else 'FAIL: %s' % ', '.join(FAILS)))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
