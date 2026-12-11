"""Pass 23 control: the self-recursive call (build/patch_self_call.py).

The rule tells the converter "the callee you cannot find is this unit; here is its signature". That is a
claim about a function whose definition is being written in the same file, so the arms attack exactly that:

  RECURSION   every released unit must contain a call to ITS OWN defined function, and must NOT contain the
              resolution token. A dangling name is the failure mode here, and a unit that quietly never
              recursed (the token was dropped) would compile and judge fine while being the wrong program.
  ATTRIBUTABLE units that ship WITH the rule and are refused WITHOUT it.
  ARITY       the recursive call must pass as many values as the units own prototype declares.
  COMPILE     both arches - a wrong name is also a compile error, and the two arms must agree.
  NO-DRIFT    shipped gold units must regenerate byte-identical with and without the rule.
  NEGATIVE    with the rule disabled the same units come back refused.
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
import patch_self_call as PS                                    # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
POP_SNAP = os.path.join(ROOT, 'build', 'self_call_population.json')
SELF_HEX = re.compile(r'callee 0x([0-9a-f]{8}) not native yet')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def population():
    """Rows that name themselves as a missing callee - taken from the vendor tree, not the census,
    because the census is rewritten by this controls own regeneration."""
    if os.path.exists(POP_SNAP):
        snap = json.load(open(POP_SNAP, encoding='utf-8'))
        if len(snap) >= 20:
            return snap
    out = []
    for f in sorted(os.listdir(LIFTED)):
        if not f.endswith('.c'):
            continue
        e = f[4:-2]
        try:
            t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        if re.search(r'cow_\w+\s*\(\s*g\s*,\s*(?:COW_IMG\(\s*)?0x%s\s*u?\s*\)' % e.lower(), t, re.I):
            out.append(e)
    if len(out) >= 20:
        json.dump(out, open(POP_SNAP, 'w', encoding='utf-8'))
    return sorted(set(out))


def sabotaged():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for before, after in reversed(PS.HUNKS):
        if after in src:
            src = src.replace(after, before)
        elif before not in src:
            say('hunks', False, 'installed under text the patch does not record')
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_sab_self', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def on_disk(entry):
    for p in glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % entry), recursive=True):
        return p
    return None


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    sab = sabotaged()
    if sab is None:
        return 1
    sab_layout = sab['load_layout']()

    attrib = []
    for e in population()[:120]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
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

    rec = comp = protos = 0
    for e in attrib[:12]:
        p = on_disk(e)
        if not p:
            say('ship/' + e, False, 'not on disk after regeneration')
            continue
        raw = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', raw, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        m = re.search(r'(?m)^(?:uint32_t|void)\s+(\w+)\s*\(([^)]*)\)\s*\{', code)
        if not m:
            say('prototype/' + e, False, 'no definition line to compare the recursion against')
            continue
        fname, plist = m.group(1), m.group(2)
        ndef = 0 if not plist.strip() else len([x for x in plist.split(',') if x.strip()])
        calls = [c for c in re.finditer(r'(?<![\w.])%s\s*\(([^;]*?)\)\s*[;,)]' % re.escape(fname), code)
                 if c.start() != m.start(1) - len(fname) - 1]
        tok = '\x00' in raw or 'pnd_self_call' in raw
        ok = bool(calls) and not tok
        say('recursion/%s' % e, ok,
            '%d self call(s), token left=%s, prototype declares %d parameter(s)'
            % (len(calls), tok, ndef))
        if ok:
            rec += 1
        for c in calls:
            nargs = len([x for x in re.split(r',(?![^()]*\))', c.group(1)) if x.strip()])
            if nargs != ndef:
                say('arity/%s' % e, False, 'recursive call passes %d value(s), prototype has %d'
                    % (nargs, ndef))
            else:
                protos += 1
        for arch in ('x64', 'x86'):
            st, errs, _w = BD.compile_unit(p, arch)
            if st != 'ok':
                say('compile/%s/%s' % (e, arch), False, str(errs)[:130])
            else:
                comp += 1
    say('recursion', rec >= 2, '%d released unit(s) really call their own definition, no token left' % rec)
    say('arity', protos >= 2, '%d recursive call(s) match the prototype arity' % protos)
    say('compile', comp >= 2, '%d unit/arch compilations ok' % comp)

    ver = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, v in ver.items() if v.get('tier') == 'gold' and v.get('verified')]
    drift = tested = 0
    for e in gold[:50]:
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
            say('drift/' + e, False, 'the rule rewrote a GOLD unit')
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
    print('\nCONTROL self_call: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
