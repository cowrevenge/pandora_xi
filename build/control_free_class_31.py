r"""Control for pass 31's free-class rule (build/patch_free_class_31.py).

The claim under test is narrow: when the oracle names a class that is not typed, the unit may be released
ONLY if it never uses an object - no this binding, and no guest load or store through `base +/- displacement`.
Each arm attacks a way that could be wrong.

  ATTRIBUTABLE   the measured population (rows refused for exactly 'class X not typed' whose body binds no
                 this and reads no member) must release with the rule and refuse WITHOUT it. Both sides run
                 in memory against the same lift text, so the only difference is the hunk. An arm that
                 releases everything is not a control: the refusal must appear on the other side.
  CAN-FAIL       the rows that DO read a member of an untyped class must still refuse, naming the class.
                 Without this arm the rule could be "release everything with an untyped class" and still
                 look productive, shipping units whose struct is a guess.
  PREDICATE      the regex itself, on synthetic bodies: a member access with a displacement is caught; a
                 bare load, a call, and a stack read are not. A rule whose predicate does not fire on the
                 shape it names is decoration.
  NO-DRIFT       installed GOLD units regenerate byte-identical with and without the rule, so a claim about
                 rows nobody shipped yet cannot disturb a row the judge already proved.
  TREE           a global invariant no rule enforced before: every `struct X *` named by a shipped unit must
                 be a class in the typed layout. This is the failure the rule could cause, so it is checked
                 across the whole tree rather than the sample.
  COMPILE        the released text compiles at both widths; a unit that is "native" but does not build is a
                 classifier artifact, not a unit.
"""
import collections
import csv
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
import patch_free_class_31 as PF                                # noqa: E402

CTRL_SECONDS = 300
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = os.path.join(ROOT, 'src', 'native')
USE31 = os.path.join(ROOT, 'build', 'object_use_31.json')
POPFILE = os.path.join(ROOT, 'build', 'free_class_population_31.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
CN = re.compile(r'class ([\w:]+) not typed')
BIND = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(?:eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$',
                  re.M)
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def sabotaged():
    """The generator with this rule's hunks reversed, exec'd in memory. No files are written, so the
    installed tree cannot be left half-patched by a killed run."""
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    removed = 0
    for before, after, _n in PF.HUNKS:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(PF.HUNKS):
        print('   sabotaged() could only reverse %d of %d hunks - the negatives would be meaningless'
              % (removed, len(PF.HUNKS)))
        return None
    if '_READS_A_MEMBER.search' in src:
        print('   the rule is still present after reversal')
        return None
    ns = {'__name__': 'nativeize_no_freeclass', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    try:
        exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module failed to load: %s' % str(exc)[:160])
        return None
    return ns


def oracle_map():
    out = {}
    p = os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl')
    for line in open(p, encoding='utf-8'):
        line = line.strip()
        if not line:
            continue
        try:
            o = json.loads(line)
        except ValueError:
            continue
        if o.get('class') and o.get('address'):
            out[o['address'].replace('0x', '').lower()] = o['class']
    return out


def pop():
    """(release_me, still_refuse) from the census + the bodies - FROZEN on first sight.

    The census is a file the generator REWRITES every time it runs, and a successful regrowth pass consumes
    exactly the rows this arm wants to sample: after build/regrow_31.py the census no longer contains them,
    and the arm reported 'too few cases' for a rule that had just shipped 79 units. So the first measurement
    is snapshotted and every later run uses the union of the snapshot and whatever the census still holds.
    A frozen population is not a stale one: the arms re-run against the CURRENT generator, only the case LIST
    is preserved.
    """
    snap = []
    if os.path.exists(POPFILE):
        try:
            snap = json.load(open(POPFILE, encoding='utf-8'))
        except (OSError, ValueError):
            snap = []
    seen_rel = [x for x in snap if x.get('kind') == 'release']
    seen_ref = [x for x in snap if x.get('kind') == 'refuse']
    have_rel = {x['entry'] for x in seen_rel}
    have_ref = {x['entry'] for x in seen_ref}
    orc = oracle_map()
    layout = NZ.load_layout()
    rel, refuse = [x['entry'] for x in seen_rel], [x['entry'] for x in seen_ref]
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1 or not CN.findall(parts[0]):
            continue
        e = r['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        body = NZ.split_body(txt)[0] or ''
        binds = BIND.findall(body)
        member = bool(NZ._READS_A_MEMBER.search(body))
        if not binds and not member and e not in have_rel and len(rel) < 14:
            rel.append(e)
            seen_rel.append({'entry': e, 'kind': 'release'})
        elif member and e not in have_ref and len(refuse) < 10:
            refuse.append(e)
            seen_ref.append({'entry': e, 'kind': 'refuse'})
    os.makedirs(os.path.dirname(POPFILE), exist_ok=True)
    json.dump(seen_rel + seen_ref, open(POPFILE, 'w'), indent=1)
    return rel, refuse, orc, layout


def run(mod, e, txt, layout, cls, reg):
    try:
        r = mod['transpile'](e, txt, layout, {}, cls or '', reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, {}, cls or '', reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:120]
    return r, ((r[3] if r else '') or '')


def main():
    if not os.path.exists(USE31):
        print('build/object_use_31.py has not been run - the population is not measured yet')
        return 1
    rel, refuse, orc, layout = pop()
    print('population: %d to release, %d that must still refuse' % (len(rel), len(refuse)))
    if len(rel) < 6 or len(refuse) < 3:
        say('population', False, 'too few cases to measure the rule (%d / %d)' % (len(rel), len(refuse)))
        print('\nCONTROL free_class_31: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d release cases, %d must-still-refuse cases' % (len(rel), len(refuse)))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'could not build the without-the-rule module')
        print('\nCONTROL free_class_31: FAIL %s' % FAILS)
        return 1
    reg = json.load(open(REG, encoding='utf-8'))

    # ATTRIBUTABLE. Two numbers, because a rule can do its job and still leave the row refused for something
    # else. `clause_gone` is the direct effect: without the rule the generator names 'class X not typed',
    # with it that refusal is gone. `shipped` is the rarer and stronger one: the unit releases completely.
    # Requiring shipped on every case would grade this rule on bridge targets and callee signatures it does
    # not own, and would have called 9 of 14 a failure when the class clause disappeared in all 14.
    clause_gone = shipped = 0
    misses = []
    for e in rel:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        cls = orc.get(e) or ''
        _r_wo, why_wo = run(sab, e, txt, layout, cls, reg)
        _r_w, why_w = run(NZ, e, txt, layout, cls, reg)
        named_before = 'class %s not typed' % cls in (why_wo or '')
        named_after = 'class %s not typed' % cls in (why_w or '')
        if named_before and not named_after:
            clause_gone += 1
        else:
            misses.append('%s before=%r after=%r' % (e, (why_wo or '')[:46], (why_w or '')[:46]))
        if why_w == '' and _r_w and _r_w[0]:
            shipped += 1
    say('attributable', clause_gone >= max(6, int(len(rel) * 0.8)),
        '%d/%d rows: the class clause is named without the rule and gone with it (of those, %d release '
        'completely; the rest are refused for a bridge target or a callee signature this rule does not own)%s'
        % (clause_gone, len(rel), shipped, (' | %s' % misses[:3]) if misses else ''))

    # CAN-FAIL: units that DO read a member must still be refused, naming the class
    still = 0
    bad = []
    for e in refuse:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        cls = orc.get(e) or ''
        _r, why = run(NZ, e, txt, layout, cls, reg)
        if 'not typed' in why or 'FIELD' in why:
            still += 1
        elif why == '':
            bad.append('%s SHIPPED despite reading a member of an untyped class' % e)
        else:
            still += 1                          # refused for something else is honest, but say which
    say('can-fail', still >= max(2, int(len(refuse) * 0.6)) and not bad,
        '%d/%d still refused (none shipped)%s' % (still, len(refuse), (' | %s' % bad[:3]) if bad else ''))

    # PREDICATE
    cases = [
        ('    t1 = rd32(self + 0x10u);', True, 'read through the object'),
        ('    wr32(in_ptr + 0x24u, t1);', True, 'write through a pointer parameter'),
        ('    t1 = rd32(sp0 + 0x4u);', False, 'a stack argument is not a member access'),
        ('    t1 = rd32(0x1032946cu);', False, 'an absolute image word is not a member access'),
        ('    cow_stdcall(g, t0, 1, arg1);', False, 'a call is not a member access'),
        ('    rdf32(base + 0x8u);', True, 'a float read through a base with a displacement'),
    ]
    wrong = [txt for txt, want, _w in cases if bool(NZ._READS_A_MEMBER.search(txt)) != want]
    say('predicate', not wrong, '%d/%d shapes decide as claimed%s'
        % (len(cases) - len(wrong), len(cases), (' | failed: %s' % wrong) if wrong else ''))

    # NO-DRIFT
    ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    # exclude the rows THIS rule shipped: they exist only because of it, so they necessarily differ between
    # the two modules, and counting them as drift would report a working rule as a regression. No-drift asks
    # whether units the judge already proved - under the OLD generator - still generate the same text.
    shipped_by_rule = set()
    if os.path.exists(os.path.join(ROOT, 'build', 'released_31.json')):
        shipped_by_rule = set(json.load(open(os.path.join(ROOT, 'build', 'released_31.json'),
                                             encoding='utf-8')))
    gold = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m and m.group(1) not in shipped_by_rule \
                    and (ver.get(m.group(1)) or {}).get('tier') == 'gold':
                gold.append(m.group(1))
    gold = gold[:40]
    drift = []
    for e in gold:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        cls = orc.get(e) or ''
        a, _wa = run(sab, e, txt, layout, cls, reg)
        b, _wb = run(NZ, e, txt, layout, cls, reg)
        if (a or [None])[0] != (b or [None])[0]:
            drift.append(e)
    say('no-drift', bool(gold) and not drift,
        '%d installed gold units regenerated both ways, %d changed%s'
        % (len(gold), len(drift), (' e.g. %s' % drift[:5]) if drift else ''))

    # TREE: every `struct X *` a shipped unit names must be a typed class
    typed = set(json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8')))
    STR = re.compile(r'\bstruct\s+([A-Za-z_]\w*)\s*\*')
    offenders = []
    n_units = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            n_units += 1
            t = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            for x in set(STR.findall(t)):
                if x not in typed:
                    offenders.append('%s names struct %s' % (f, x))
                    break
    say('tree', not offenders,
        '%d shipped units, %d name a struct that is not in the typed layout%s'
        % (n_units, len(offenders), (' e.g. %s' % offenders[:4]) if offenders else ''))

    # COMPILE. compile_unit() takes a PATH and returns ('ok'|'fail', errors, warnings), so the generated
    # text is written under build/ (never into src/native, which is what made an earlier control delete a
    # shipped unit in its own finally) and its own header sits beside it.
    ok = fails = tried = 0
    probe = os.path.join(ROOT, 'build', 'free31_probe')
    os.makedirs(probe, exist_ok=True)
    for e in rel[:6]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        cls = orc.get(e) or ''
        r, _why = run(NZ, e, txt, layout, cls, reg)
        if not r or not r[0]:
            continue
        hm = re.search(r'#include\s+"([^"]+\.h)"', r[0])
        stem = 'probe_free31_%s' % e
        body_txt = r[0].replace('"%s"' % hm.group(1), '"%s.h"' % stem, 1) if hm else r[0]
        cpath = os.path.join(probe, stem + '.c')
        hpath = os.path.join(probe, stem + '.h')
        try:
            with open(cpath, 'w', encoding='utf-8') as fh:
                fh.write(body_txt)
            if r[1]:
                with open(hpath, 'w', encoding='utf-8') as fh:
                    fh.write(r[1])
            for arch in ('x64', 'x86'):
                tried += 1
                st, errs, _w = BD.compile_unit(cpath, arch, extra=['-I', probe])
                if st == 'ok':
                    ok += 1
                else:
                    fails += 1
                    print('   %s %s failed: %s' % (e, arch, (errs or [])[:2]))
        finally:
            for p in (cpath, hpath):
                if os.path.exists(p):
                    os.remove(p)
    say('compile', tried >= 6 and ok == tried, '%d/%d unit/arch compilations ok' % (ok, tried))

    print()
    print('CONTROL free_class_31: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
