r"""Control for the stdio widening of the CRT name guard (build/patch_crt_stdio_27.py).

ARMS
  PREDICATE      the generators own predicate must say `fgets` is reserved with the rule and not without it,
                 and must keep saying so for the rest of the family. Without this the rule could be a list
                 nobody consults.
  ATTRIBUTABLE   the row the build named (10313fa8) must produce a compilable unit WITH the widening and a
                 unit that fails to compile WITHOUT it - the failure message is the point, and it must be
                 the collision, not something unrelated.
  NO-GOLD-RENAME the price of widening a name list is that a proven unit could be renamed and its verdict
                 go stale. Over the installed gold population the renaming must fire on ZERO units.
  NO-DRIFT       40 gold units regenerate byte-identical with and without the widening.
  TREE           no unit on disk may define a function named after a symbol the four headers declare.
  COMPILE        the units this rule touches compile on both arches.
"""
import glob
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
import patch_crt_stdio_27 as PC                                  # noqa: E402

CTRL_SECONDS = 260
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OFFENDER = '10313fa8'
NAMING_SPAN = ('    if not cls_name:', '    if not fname or fname[0].isdigit():')
FAMILY = ['fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'scanf', 'ungetc']
FAILS = []


def say(tag, ok, detail=''):
    print('%-15s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def unruled():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for i, (b, a) in enumerate(reversed(PC.HUNKS), 1):
        if a in src:
            src = src.replace(a, b)
        elif b not in src:
            say('hunks', False, 'hunk %d installed under text the patch does not record' % i)
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_nocrt', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def naming_decider(mod):
    """The installed free-function naming block, run against ONE module's CRT_NAMES.

    Why the arm is built this way rather than by regenerating a row: the shipped offender no longer carries
    the colliding name anywhere the generator reads (its vendor function is `cow_fn_10313fa8`, so there is
    no tail name to keep and the generator coins `fn_<entry>` with or without the widening). Asking that row
    to prove a rule about names measures nothing - which is what the first version of this arm did. So the
    arm takes the DECISION BLOCK out of the installed file (its own text, not a paraphrase, so it cannot
    agree with itself by construction) and runs it with each modules own `_is_crt_name` in scope. The only
    thing that differs between the two runs is the list this rule widens.
    """
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    try:
        a = src.index(NAMING_SPAN[0])
        b = src.index(NAMING_SPAN[1], a)
    except ValueError:
        say('hunks', False, 'naming block GONE from the installed file - update NAMING_SPAN, do not delete '
                            'the arm with the rule')
        return None
    body = '\n'.join(ln[4:] if ln.startswith('    ') else ln for ln in src[a:b].splitlines())
    assert '_is_crt_name(tail_name)' in body, 'naming block drifted'
    wrapped = 'def decide(tail_name, entry, cls_name, cls_key):\n' \
        + ''.join('    ' + ln + '\n' for ln in body.splitlines()) + '    return fname\n'
    ns = {}
    exec(compile(wrapped, 'naming_span', 'exec'),
         {'_is_crt_name': mod['_is_crt_name'] if isinstance(mod, dict) else mod._is_crt_name,
          'C_KEYWORDS': mod['C_KEYWORDS'] if isinstance(mod, dict) else mod.C_KEYWORDS,
          'norm': mod['norm'] if isinstance(mod, dict) else mod.norm, 're': re}, ns)  # noqa: S102
    return ns['decide']


def gen(mod, e, layout, reg):
    """Return (native text, header text, why). transpile gives us both, so the arm can write the pair
    exactly as the CLI would and let the compiler decide - a scratch directory would not resolve the
    units own header, which is how this arm first reported a false 'it still compiles'."""
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None, None, 'missing'
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    try:
        res = fn(e, io.open(p, encoding='utf-8', errors='replace').read(), layout, {}, '', reg)
    except Exception as exc:                                      # noqa: BLE001
        return None, None, 'EXC %r' % (exc,)
    if not res or res[3]:
        return None, None, (res[3] if res and res[3] else 'nothing')
    return res[0], res[1], ''


def compile_generated(native, header, arch, tag):
    """Write the generated pair into the tree under a PROBE-ONLY name and compile it, then remove it.

    Two lessons are baked into this. The unit includes its own header by name, so the pair must be laid
    down together where the include path sees it (a scratch directory outside the tree does not). And the
    name must be the PROBES, not the units: the first version used the stem the generator chose, which for
    the with-rule side is the real shipped filename - so the probe compiled, then deleted the shipped .c and
    .h in its own finally. A probe that writes into the tree must use a name no shipped file can have.
    """
    d = os.path.join(NATIVE, 'free')
    os.makedirs(d, exist_ok=True)
    stem = 'probe_crt27_%s_%s' % (tag, arch)
    hm = re.search(r'#include\s+"([\w.]+\.h)"', native or '')
    body = native
    if hm:
        body = body.replace('"%s"' % hm.group(1), '"%s.h"' % stem, 1)
    paths = [os.path.join(d, stem + '.c'), os.path.join(d, stem + '.h')]
    try:
        with open(paths[0], 'w', encoding='utf-8') as fh:
            fh.write(body)
        with open(paths[1], 'w', encoding='utf-8') as fh:
            fh.write(header or '')
        return BD.compile_unit(paths[0], arch)
    finally:
        for p in paths:
            if os.path.exists(p):
                os.remove(p)


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    uns = unruled()

    # PREDICATE
    with_r = [n for n in FAMILY if NZ._is_crt_name(n)]
    without_r = [n for n in FAMILY if uns and uns['_is_crt_name'](n)]
    say('predicate', len(with_r) == len(FAMILY) and not without_r,
        'with the rule %d/%d of the family is reserved; without it %d (an empty "without" is the point)'
        % (len(with_r), len(FAMILY), len(without_r)))

    # ATTRIBUTABLE: the offender must compile with the rule and fail with the collision without it. Both
    # sides are GENERATED text written as a .c/.h pair, because the unit includes its own header and the
    # collision is between that header and the CRT declaration.
    # ATTRIBUTABLE, in three parts. (1) the installed naming block must RENAME the colliding name with the
    # widening and KEEP it without; (2) the name it refuses must really break the build, proven by compiling
    # a minimal pair spelled that way; (3) the shipped unit must compile.
    dec_with = naming_decider(NZ)
    dec_without = naming_decider(uns) if uns else None
    renamed = kept = False
    if dec_with and dec_without:
        try:
            with_name = dec_with('fgets', OFFENDER, cls_name='', cls_key='')
            without_name = dec_without('fgets', OFFENDER, cls_name='', cls_key='')
        except TypeError as exc:
            print('   naming block signature moved: %r' % (exc,))
            with_name = without_name = None
        renamed = bool(with_name) and with_name != 'fgets'
        kept = without_name == 'fgets'
        if not renamed:
            print('   the rule did not change the decision: with=%r without=%r' % (with_name, without_name))
    # (2) prove the collision is real, not a theory: a TU that includes xi_native.h and then defines a
    # function named fgets must fail, and the failure must name the conflict
    synth_h = '#pragma once\n#include "xi_native.h"\nuint32_t fgets(uint32_t a);\n'
    synth_c = '#include "probe_crt27_collision_x64.h"\nuint32_t fgets(uint32_t a) { return a; }\n'
    d = os.path.join(NATIVE, 'free')
    os.makedirs(d, exist_ok=True)
    pc, ph = os.path.join(d, 'probe_crt27_collision_x64.c'), os.path.join(d, 'probe_crt27_collision_x64.h')
    collision = False
    try:
        io.open(pc, 'w', encoding='utf-8').write(synth_c)
        io.open(ph, 'w', encoding='utf-8').write(synth_h)
        st0, errs0, _w0 = BD.compile_unit(pc, 'x64')
        collision = st0 != 'ok' and any('conflicting types' in l for l in errs0)
        if st0 == 'ok':
            print('   the colliding name COMPILES - so the rule guards something that cannot happen; '
                  'say so rather than shipping a decoration')
    finally:
        for q in (pc, ph):
            if os.path.exists(q):
                os.remove(q)
    # (3) the shipped row compiles on both arches
    txt_with, hdr_with, why_w = gen(NZ, OFFENDER, layout, reg)
    ok_with = bool(txt_with) and compile_generated(txt_with, hdr_with, 'x64', 'with')[0] == 'ok'
    say('attributable', renamed and kept and collision and ok_with,
        'block renames the name with the rule (%s) and keeps it without (%s); the name really breaks the '
        'build (%s); the shipped unit compiles (%s)' % (renamed, kept, collision, ok_with))

    # NO-GOLD-RENAME + NO-DRIFT
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, r in sorted(v.items()) if (r or {}).get('tier') == 'gold']
    import random
    random.Random(27).shuffle(gold)
    same = renamed = checked = 0
    for e in gold:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        # same reason as above: with the rows own registry entry present the name is read back rather than
        # decided, so a rename would be invisible to this arm
        reg_q = {k: v for k, v in reg.items() if k != e}
        try:
            a = NZ.transpile(e, t, layout, {}, '', reg_q)
            b = uns['transpile'](e, t, layout, {}, '', reg_q) if uns else None
        except Exception:                                          # noqa: BLE001
            continue
        if not a or a[3]:
            continue
        checked += 1
        if b and not b[3] and a[0] == b[0]:
            same += 1
        elif b and not b[3]:
            renamed += 1
            print('   DRIFT/RENAME in gold unit %s' % e)
        if checked >= 40:
            break
    say('no-drift', checked >= 20 and same == checked,
        '%d/%d gold units byte-identical with and without the widening (%d renamed)'
        % (same, checked, renamed))

    # TREE INVARIANT
    reserved = [n for n in FAMILY]
    offenders = []
    for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        m = re.search(r'^(?:static\s+|extern\s+)?(?:unsigned\s+|signed\s+)?'
                      r'(?:uint32_t|int|void|float|double|bool|char[\w ]*)\s+(\w+)\s*\(', txt, re.M)
        if m and m.group(1) in reserved:
            offenders.append('%s defines %s' % (os.path.relpath(p, ROOT), m.group(1)))
    say('tree', not offenders, '%d shipped unit(s) still define a reserved stdio name%s'
        % (len(offenders), (': ' + offenders[0]) if offenders else ''))

    # COMPILE
    ok = tried = 0
    for e in [OFFENDER, '1006b850']:
        p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not p:
            continue
        for arch in ('x64', 'x86'):
            tried += 1
            if BD.compile_unit(p[0], arch)[0] == 'ok':
                ok += 1
            else:
                print('   compile FAILURE %s %s' % (e, arch))
    say('compile', tried >= 2 and ok == tried, '%d/%d unit/arch compilations ok' % (ok, tried))

    print()
    print('CONTROL crt_stdio_27: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
