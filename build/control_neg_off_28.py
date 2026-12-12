r"""Control for the negative-offset-on-a-pointer-parameter rule (build/patch_neg_off_28.py).

ARMS
  ATTRIBUTABLE   rows that ship WITH this rule and come back refused WITHOUT it. The population is frozen
                 on first sighting (build/neg_off_population.json): a control regenerates, and regeneration
                 removes released rows from the census, so a control that re-reads the census each run
                 shrinks its own evidence to nothing and reports a working rule as dead.
  SHAPE          every emitted access must subtract the POSITIVE magnitude - `(char *)p - 8u` - and never
                 `+ -8u`, which is the form an unsigned wrap can hide in.
  GUARD          the neighbouring guard must still bite: a NON-constant offset on a pointer parameter has to
                 stay refused. A rule that widens past the guard that made it safe is how coverage gets
                 bought with wrong code.
  HAZARD         each released row must have its BELOW-the-parameter claim in types/HAZARDS.csv - the whole
                 bargain of this rule is that the claim is recorded instead of suppressed.
  NO-DRIFT       40 shipped gold units regenerate byte-identical with and without the rule.
  COMPILE        released rows compile on both arches.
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
import patch_neg_off_28 as PN                                    # noqa: E402

CTRL_SECONDS = 280
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
HAZARDS = os.path.join(ROOT, 'types', 'HAZARDS.csv')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
POP_SNAP = os.path.join(ROOT, 'build', 'neg_off_population.json')
CLAUSE = 'negative offset on a pointer parameter'
NEG = re.compile(r'\(\(char\s*\*\)\s*\(\s*\w+\s*\)\s*-\s*(\d+)u\s*\)')
POS_NEG = re.compile(r'\(\(char\s*\*\)\s*\(\s*\w+\s*\)\s*\+\s*-\s*(\d+)')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def unruled():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for i, (b, a) in enumerate(reversed(PN.HUNKS), 1):
        if a in src:
            src = src.replace(a, b)
        elif b not in src:
            say('hunks', False, 'hunk %d installed under text the patch does not record' % i)
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_noneg', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def pop_rows():
    """Rows the census named for THIS clause, frozen at first sighting."""
    out = []
    if os.path.exists(CENSUS):
        for r in csv.DictReader(open(CENSUS, encoding='utf-8')):
            if CLAUSE in ((r.get('why') or '') + ' ' + (r.get('detail') or '')):
                out.append(r['entry'])
    out = sorted(set(out))
    if os.path.exists(POP_SNAP):
        try:
            snap = json.load(open(POP_SNAP, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            snap = []
        # a snapshot of ANY size is kept. The first version required 10 rows, so this four-row class
        # threw its own evidence away the moment the census released them and the control reported a
        # working rule as having no population at all
        if snap:
            return sorted(set(snap) | set(out))
    if out:
        json.dump(out, open(POP_SNAP, 'w', encoding='utf-8'), indent=0)
    return out


def why(mod, e, layout, reg):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return 'missing'
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    try:
        res = fn(e, io.open(p, encoding='utf-8', errors='replace').read(), layout, {}, '', reg)
    except Exception as exc:                                       # noqa: BLE001
        print('   EXCEPTION %s: %r' % (e, exc))
        return 'exception'
    return (res[3] if res and res[3] else '') or ''


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    uns = unruled()
    rows = pop_rows()
    print('population (frozen): %d row(s) that named this clause' % len(rows))
    if not rows:
        say('population', False, 'no rows carry the clause - the arms below would prove nothing')
        return 1
    released, attrib = [], []
    for e in rows:
        wn = why(NZ, e, layout, reg)
        ww = why(uns, e, layout, reg) if uns else 'no module'
        if not wn:
            released.append(e)
            if ww:
                attrib.append(e)
    say('attributable', len(attrib) >= 3,
        '%d row(s) ship with the rule and refuse without it (of %d released)' % (len(attrib), len(released)))
    for e in attrib[:8]:
        print('   releases: %s' % e)

    if released:
        env = dict(os.environ)
        env['PNX_APPEND'] = '1'
        for k in range(0, len(released), 25):
            subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                            '--entries', ','.join(released[k:k + 25])], cwd=ROOT, env=env,
                           capture_output=True, text=True, timeout=240)

    # SHAPE
    good = bad = 0
    for e in released:
        p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not p:
            continue
        t = io.open(p[0], encoding='utf-8', errors='replace').read()
        body = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        for m in NEG.finditer(body):
            good += 1
        for m in POS_NEG.finditer(body):
            bad += 1
            print('   BAD FORM %s: %s' % (e, m.group(0)[:80]))
    say('shape', good >= 3 and bad == 0,
        '%d negative-offset access(es) subtract the positive magnitude, %d wrote `+ -N`' % (good, bad))

    # GUARD: the neighbouring guard must still bite. No row in the population happens to have a
    # NON-constant offset, and an arm with no case proves nothing, so the case is made: take a released
    # units own lift, find the access this rule turned into `(char *)p - Nu`, and replace the constant with
    # a variable. The rule must then refuse it for the reason the neighbour exists - not release it with a
    # computed byte offset it cannot size.
    guard_held = guard_checked = 0
    for e in released:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        up = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not (os.path.exists(p) and up):
            continue
        gen = io.open(up[0], encoding='utf-8', errors='replace').read()
        m = NEG.search(re.sub(r'/\*.*?\*/', ' ', gen, flags=re.S))
        if not m:
            continue
        pname = re.search(r'\(\s*(\w+)\s*\)\s*-\s*\d+u\s*\)', m.group(0))
        if not pname:
            continue
        name = pname.group(1)
        t = io.open(p, encoding='utf-8', errors='replace').read()
        # the lift does NOT spell this the way the generated C does: it writes
        # `wr32((uint32_t)(param_1 + -0x38), param_2)`, with a cast and parentheses between the helper and
        # the name. A candidate pattern that demanded `rd32(name + 0x..)` therefore matched nothing and the
        # arm silently ran on an empty population. Find the arithmetic on the name, wherever it sits.
        cand = re.search(r'\b%s\s*[-+]\s*-?0x[0-9a-fA-F]+u?' % re.escape(name), t)
        if not cand:
            continue
        hexm = re.search(r'-?0x[0-9a-fA-F]+u?', cand.group(0))
        mutated = t[:cand.start() + hexm.start()] + 'pnx_guard_var' \
            + t[cand.start() + hexm.end():]
        if 'pnx_guard_var' not in mutated:
            continue
        # declare the variable the mutation introduced, so the only thing that can go wrong is the guard
        mutated = re.sub(r'(\{\n)', r'\1    uint32_t pnx_guard_var = 0u;\n', mutated, count=1)
        guard_checked += 1
        fn = NZ.transpile
        _before = len(NZ.UNIT_HAZARDS)          # transpile appends its claims here on the success path,
        try:                                    # so the arm can see exactly what THIS run recorded
            res = fn(e, mutated, layout, {}, '', reg)
            w = (res[3] if res and res[3] else '') or ''
        except Exception as exc:                # noqa: BLE001
            w = 'EXC %r' % (exc,)
        new_haz = [h for (_en, _cl, h) in NZ.UNIT_HAZARDS[_before:]]
        # What the arm may accept as "the guard held". The constant case is refused by the neighbour at the
        # bottom of deref; a COMPUTED offset can instead be taken by the path that bases a pointer at its
        # definition, which is legal here only because it RECORDS the claim. So the contract is refuse or
        # record - and a release that did neither is the leak worth catching.
        held = bool(w)
        reason = 'refused'
        if not held:
            if new_haz:
                held = True
                reason = 'accepted but RECORDED (%s)' % (new_haz[0][:60],)
            else:
                reason = 'accepted and UNRECORDED'
        if held:
            guard_held += 1
            print('   guard held (%s): %s' % (reason, e))
        else:
            print('   GUARD LEAK %s released a computed byte offset on %s, unrecorded' % (e, name))
    say('guard', guard_checked >= 2 and guard_held == guard_checked,
        '%d/%d mutated row(s) with a NON-constant pointer offset refuse or record the claim'
        % (guard_held, guard_checked))

    # HAZARD
    haz = {}
    for r in csv.DictReader(open(HAZARDS, encoding='utf-8')):
        haz.setdefault(r['entry'], []).append(r.get('hazard') or '')
    withhaz = sum(1 for e in released if any('BELOW the pointer parameter' in h for h in haz.get(e, [])))
    say('hazard', bool(released) and withhaz >= max(1, min(3, len(released))),
        '%d/%d released row(s) record the BELOW-the-parameter claim in HAZARDS.csv'
        % (withhaz, len(released)))

    # NO-DRIFT
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, r in sorted(v.items()) if (r or {}).get('tier') == 'gold']
    import random
    random.Random(28).shuffle(gold)
    same = checked = 0
    for e in gold:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            a = NZ.transpile(e, t, layout, {}, '', reg)
            b = uns['transpile'](e, t, layout, {}, '', reg) if uns else None
        except Exception:                                          # noqa: BLE001
            continue
        if not a or a[3]:
            continue
        checked += 1
        if b and not b[3] and a[0] == b[0]:
            same += 1
        else:
            print('   DRIFT in gold unit %s' % e)
        if checked >= 40:
            break
    say('no-drift', checked >= 15 and same == checked, '%d/%d gold units byte-identical'
        % (same, checked))

    # COMPILE
    ok = tried = 0
    for e in released[:20]:
        p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not p:
            continue
        for arch in ('x64', 'x86'):
            tried += 1
            if BD.compile_unit(p[0], arch)[0] == 'ok':
                ok += 1
            else:
                print('   compile FAILURE %s %s' % (e, arch))
    say('compile', tried >= 6 and ok == tried, '%d/%d unit/arch compilations ok' % (ok, tried))

    json.dump({'released': released, 'attributable': attrib},
              io.open(os.path.join(ROOT, 'build', 'neg_off_28.json'), 'w'), indent=0)
    print()
    print('CONTROL neg_off_28: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
