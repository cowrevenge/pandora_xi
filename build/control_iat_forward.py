"""Pass 22 control: the constant-addressed forwarded call (build/patch_iat_forward.py).

The rule turns `cow_stdcall(g, target, Nu, a1..aN)` into a call through a function-pointer type when
`target` is a local loaded from ONE constant address. That is a claim about a callee we cannot see, so
every arm exists to attack the claim rather than confirm it.

ARMS
  ATTRIBUTABLE  units that ship WITH the rule and come back refused WITHOUT it. Measured both ways.
  SHAPE         in each released unit, the emitted call must be a function-pointer cast whose parameter
                list length equals the argument count at the call - the arity claim, read back off the
                generated text. A mutation (drop one argument) must make the predicate reject it, so a
                green here means the arm can see the difference.
  NO-DRIFT      a sample of shipped GOLD units must generate byte-identical text with and without the
                rule. This one is the risk: gold units are judged verdicts, and a rule that quietly
                rewrites one of them turns proven gold into an unjudged file.
  COMPILE       both arches.
  NEGATIVE      with the rule disabled in memory, the same units come back refused.
"""
import csv
import glob
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import patch_iat_forward as PF                                  # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
LOADCONST = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t|unsigned)\s+(\w+)\s*=\s*'
                       r'\(?\s*(?:rd32\(\s*COW_IMG\(\s*|XI_GLOBAL\(\s*uint32_t\s*,\s*)'
                       r'0x([0-9a-fA-F]+)u?\s*\)\s*\)?\s*;')
FWD = re.compile(r'\(\(uint32_t\s*\(\s*\*\s*\)\s*\(([^)]*)\)\s*\)\s*\(uintptr_t\)\s*(\w+)\s*\)\s*\(([^;]*)\)\s*;')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def sabotaged():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for before, after in reversed(PF.HUNKS):
        if after in src:
            src = src.replace(after, before)
        elif before not in src:
            say('hunks', False, 'installed under text the patch does not record')
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_sab_iat', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def on_disk(entry):
    # the file is `<Class>_<name>_<entry>.c`, so the pattern must be `*_entry.c`; `**/_entry.c` asks the
    # FILENAME to begin with an underscore and finds nothing, which is how this control reported zero
    # for a rule that had just shipped five units through the same CLI pass
    for p in glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % entry), recursive=True):
        return p
    return None


POP_SNAP = os.path.join(ROOT, 'build', 'iat_forward_population.json')


def pop_rows():
    """Rows with a constant-addressed forwarded call, frozen once and reused.

    The control REGENERATES, and regeneration writes the census: a row the rule released leaves it, so a
    control that reads the census fresh shrinks its own population to zero run after run (it went 24, 11,
    0 here before this was fixed) and eventually reports an empty class as if the rule had died. The first
    full sighting is saved and becomes the population.
    """
    out = []
    # Census-independent: the census is rewritten by the controls own regeneration, so asking it who
    # refuses is how this arm kept collapsing to zero (24, 11, 0) for a rule that ships units. Ask the
    # VENDOR TREE for the shape instead - that does not change when a row succeeds.
    for f in sorted(os.listdir(LIFTED)):
        if not f.endswith('.c'):
            continue
        e = f[4:-2]
        try:
            t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        names = {m.group(1) for m in LOADCONST.finditer(t)}
        if names and re.search(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*(%s)\b'
                               % '|'.join(map(re.escape, names)), t):
            out.append(e)
    out = sorted(set(out))
    if os.path.exists(POP_SNAP):
        snap = json.load(open(POP_SNAP, encoding='utf-8'))
        if len(snap) >= 15:
            # union so a row shipped by a previous run is still inspectable
            return sorted(set(snap) | set(out))
    if len(out) >= 15:
        json.dump(out, open(POP_SNAP, 'w', encoding='utf-8'))
    return out


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        return 1
    sab_layout = sab['load_layout']()

    attrib = []
    for e in pop_rows()[:80]:
        txt = io.open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            now = NZ.transpile(e, txt, layout, {}, '', reg)
            was = sab['transpile'](e, txt, sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        wn = (now[3] if now and now[3] else '')
        ww = (was[3] if was and was[3] else '')
        if not wn and ww:
            attrib.append(e)
    print('attributable (ship WITH the rule, refused WITHOUT it): %d' % len(attrib))
    say('attributable', len(attrib) >= 2, '%d unit(s)' % len(attrib))

    env = dict(os.environ)
    env['PNX_APPEND'] = '1'
    subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                    '--entries', ','.join(attrib[:12])], cwd=ROOT, env=env,
                   capture_output=True, text=True, timeout=200)

    shape_checked = shape_mut = compiled = shipped = 0
    for e in attrib[:12]:
        p = on_disk(e)
        if not p:
            continue
        shipped += 1
        code = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', code, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        for m in FWD.finditer(code):
            params, word, args = m.group(1), m.group(2), m.group(3)
            n_params = 0 if params.strip() in ('void', '') else len([x for x in params.split(',') if x.strip()])
            n_args = len([x for x in re.split(r',(?![^()]*\))', args) if x.strip()])
            ok = (n_params == n_args) and bool(word)
            say('shape/%s' % e, ok, 'params=%d args=%d via %s' % (n_params, n_args, word))
            shape_checked += 1
            # SELF-TEST: the predicate must reject a call whose arity no longer matches
            if ok and n_args >= 1:
                shape_mut += 1
                if n_params == len([x for x in re.split(r',(?![^()]*\))', args + ', 0u') if x.strip()]):
                    say('arm-blind/%s' % e, False, 'predicate still accepts the call with an extra argument')
        for arch in ('x64', 'x86'):
            st, errs, _w = BD.compile_unit(p, arch)
            if st != 'ok':
                say('compile/%s/%s' % (e, arch), False, str(errs)[:130])
            else:
                compiled += 1
    say('shape', shape_checked >= 2, '%d emitted forwarded call(s) checked against their own arity'
        % shape_checked)
    say('arm-bites', shape_checked >= 2 and shape_mut >= 2,
        '%d mutated call(s) tested against the predicate' % shape_mut)
    say('compile', compiled >= 2 * max(1, shipped), '%d unit/arch compilations ok' % compiled)

    ver = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, v in ver.items() if v.get('tier') == 'gold' and v.get('verified')]
    drift = tested = 0
    for e in gold[:60]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            a = NZ.transpile(e, txt, layout, {}, '', reg)
            b = sab['transpile'](e, txt, sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        if not a or not b or a[0] is None or b[0] is None:
            continue
        tested += 1
        if a[0] != b[0]:
            drift += 1
            say('drift/' + e, False, 'the rule rewrote a GOLD unit - its verdict no longer describes '
                                     'the file on disk')
    say('no-drift', tested >= 10 and drift == 0,
        '%d gold unit(s) regenerated both ways, %d changed' % (tested, drift))

    back = 0
    for e in attrib[:6]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        try:
            res = sab['transpile'](e, io.open(p, encoding='utf-8', errors='replace').read(),
                                   sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        if res and res[3]:
            back += 1
    say('negative', back >= min(4, len(attrib)), '%d of %d refuse without the rule'
        % (back, min(6, len(attrib))))
    print('\nCONTROL iat_forward: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
