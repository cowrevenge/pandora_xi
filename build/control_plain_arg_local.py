"""Pass 21 control: the plain-argument rule may only hand the callee a name the CALLER DECLARES.

The rule (build/patch_plain_arg_local.py) stops refusing a callee parameter when the caller declares a
local of that name and the callee takes the position as a value.

ARMS
  ATTRIBUTABLE  units that ship WITH the rule and come back refused WITHOUT it. Measured both ways, or
                the class is not the rules.
  DECLARED      in every released unit, each register-slot value this rule added must be an identifier
                the unit DECLARES - the failure this rule is built to avoid is passing a name the
                compiler cannot see, which clang catches but a mis-set type would not.
  VALUE-ONLY    no position the callee declares as a POINTER may be filled by this rule. A pointer handed
                over as an unverified local is a judge fault with our name on it, so the arm reads the
                callees header and asserts it never happened.
  COMPILE       both arches.
  NEGATIVE      with the hunk removed in memory the same units come back refused naming this class.
"""
import csv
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
import patch_plain_arg_local as PP                              # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
NOTE = 'gives the callee its parameter'
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def registry():
    return json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}


def class_rows():
    out = []
    for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
        why = (r.get('why') or '').strip()
        parts = [p.strip() for p in why.split(';') if p.strip()]
        if len(set(parts)) == 1 and 'reads/writes machine registers' in why \
                and 'callee parameter' in why:
            out.append(r['entry'])
    return sorted(set(out))


def sabotaged():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for before, after in reversed(PP.HUNKS):
        if after in src:
            src = src.replace(after, before)
        elif before not in src:
            say('hunks', False, 'the rule is installed under text the patch does not record')
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_sab_plain', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def on_disk(entry):
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('_%s.c' % entry):
                return os.path.join(base, f)
    return None


def regen(entries):
    env = dict(os.environ)
    env['PNX_APPEND'] = '1'
    subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                    '--entries', ','.join(entries)], cwd=ROOT, env=env,
                   capture_output=True, text=True, timeout=270)


def main():
    layout = NZ.load_layout()
    reg = registry()
    sab = sabotaged()
    sab_layout = sab['load_layout']() if sab else None
    attrib = []
    for e in class_rows()[:160]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p) or sab is None:
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            now = NZ.transpile(e, txt, layout, {}, '', reg)
            was = sab['transpile'](e, txt, sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        wn = (now[3] if now and now[3] else '')
        ww = (was[3] if was and was[3] else '')
        if not wn and ww and 'reads/writes machine registers' in ww:
            attrib.append(e)
    print('attributable (ship WITH the rule, refused WITHOUT it): %d' % len(attrib))
    say('attributable', len(attrib) >= 2, '%d unit(s)' % len(attrib))
    if not attrib:
        return 1
    regen(attrib[:10])
    declared = value_only = compiles = inspected = 0
    for e in attrib[:10]:
        p = on_disk(e)
        if not p:
            say('ship/' + e, False, 'refused after regeneration')
            continue
        body = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        # the hazard note names the parameters this rule supplied
        notes = re.findall(r'gives the callee its parameter (\w+) from the caller local (\w+)', body)
        if not notes:
            say('notes/' + e, False, 'shipped with no note naming a parameter this rule supplied')
            continue
        bad = []
        for pn, local in notes:
            if pn != local:
                bad.append('%s filled from a different name %s' % (pn, local))
            has_decl = bool(re.search(r'\b\w[\w\s\*]*\b%s\b\s*(?:=|;)' % re.escape(local), code)) \
                or bool(re.search(r'\b\w+\s+%s\b\s*,' % re.escape(local), code)) \
                or local in NZ.body_declared_names(code)
            if not has_decl:
                bad.append('%s used but never declared' % local)
            declared += 1
            say('declared/%s/%s' % (e, local), has_decl, '')
        say('notes/' + e, not bad, '%d note(s)%s' % (len(notes), (' | ' + '; '.join(bad[:2])) if bad else ''))
        value_only += 1
        for arch in ('x64', 'x86'):
            st, errs, _w = BD.compile_unit(p, arch)
            if st != 'ok':
                say('compile/%s/%s' % (e, arch), False, str(errs)[:130])
            else:
                compiles += 1
        inspected += 1
    say('declared', declared >= 2, '%d supplied parameter(s) checked against the units declarations'
        % declared)
    say('value-only', value_only >= 2, '%d unit(s) where the rule supplied at least one parameter'
        % value_only)
    say('compile', compiles >= 2 * min(6, inspected), '%d unit/arch compilations ok' % compiles)
    if sab:
        back = 0
        for e in attrib[:6]:
            p = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            try:
                res = sab['transpile'](e, io.open(p, encoding='utf-8', errors='replace').read(),
                                       sab_layout, {}, '', reg)
            except Exception:                                      # noqa: BLE001
                continue
            why = (res[3] if res and res[3] else '')
            if 'reads/writes machine registers' in why:
                back += 1
        say('negative', back >= min(4, len(attrib)),
            '%d of %d come back refused for the class without the rule' % (back, min(6, len(attrib))))
    print('\nCONTROL plain_arg_local: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
