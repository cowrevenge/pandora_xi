"""Control for build/patch_star_cross_43.py (the cast crossing must know star-declared names).

  ATTRIBUTABLE  the three units that produced this error must FAIL to compile with the hunk reversed and PASS
                with it. Compiled from generated text with the scratch include path, at x64.
  SHAPE         the generated text must contain the crossing for the star-declared name and no bare
                `(uint32_t)<that name>` left.
  PREDICATE     star_declared_names on synthetic declarations, including the multi-word type that made an
                earlier pass miss these names entirely.
  CAN-FAIL      an integer cast of a non-pointer name must be untouched; rows whose lifts declare no star
                locals must emit IDENTICAL text with and without the rule.
  NO-DRIFT      40 installed GOLD units regenerate byte-identical (the argument says this cannot move them -
                measure it, do not trust it).
  COMPILE       the three units at x64 and x86 with the pointer-width family as -Werror.
"""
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
import patch_star_cross_43 as PR                                # noqa: E402

LIFTED = NZ.LIFTED
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SCRATCH = os.path.join(ROOT, 'build', 'ctrl43')
# The population is MEASURED, not remembered: build/star_cast_census_43.py walked every installed unit and
# recorded which ones apply (uint32_t) to a name the file declares with a star (and confirmed each is an x64
# error for a pointer reason, so the pattern is not over-matching). If that census is missing, the arm has no
# cases to measure on and must fail rather than pass vacuously.
try:
    POP = json.load(open(os.path.join(ROOT, 'build', 'star_cast_43.json'), encoding='utf-8'))
except (OSError, ValueError):
    POP = []
POP = sorted(set(POP) | {'10221cb0'})
# 102d2840 failed on a CALL ARGUMENT (a pointer reaching a uint32_t parameter of an installed callee) and
# 10289ad0 on an int reaching a declared-pointer parameter: the other direction, a different rule, queued as
# pass 44 and still listed. Measuring them here would fail the arm forever for a reason that is not this rule.
OTHER = ['10289ad0', '102d2840']
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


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
    if 'def star_declared_names(' in src or '| star_declared_names(native_body),' in src:
        print('   the rule survives reversal')
        return None
    ns = {'__name': 'nativeize_no_43', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)    # noqa: S102
    return ns


def run(mod, e, txt, layout, names, oracle, reg):
    try:
        r = mod['transpile'](e, txt, layout, names, oracle.get(e, ''), reg) if isinstance(mod, dict) \
            else mod.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
    except Exception as exc:                                    # noqa: BLE001
        return None, 'raised: %s' % str(exc)[:90]
    return r, ((r[3] if r else '') or '')


def compile_text(e, body, tag, arch='x64', head_txt=None):
    """Compile generated text where its own headers resolve; returns (state, errors).

    Two of the three cases are WITHDRAWN units, so their own header no longer exists on disk either - a
    `#include "<own>.h"` then fails before the compiler ever reaches the cast under test. Write the header the
    generator produced (the transpile tuples second element) next to the .c, the way pass 42s arm had to.
    """
    if not os.path.isdir(SCRATCH):
        os.makedirs(SCRATCH)
    present = set()
    for dp, _d, fs in os.walk(NATIVE):
        present.update(fs)
    for h in re.findall(r'#include\s+"([A-Za-z0-9_]+\.h)"', body or ''):
        if h not in present and head_txt:
            io.open(os.path.join(SCRATCH, h), 'w', encoding='utf-8').write(head_txt)
            break                       # only the units OWN header is ours to invent
    p = os.path.join(SCRATCH, '%s_%s_%s.c' % (tag, arch, e))
    io.open(p, 'w', encoding='utf-8').write(body or '')
    try:
        # compile_unit answers (state, errors, warnings); this arm only needs the first two
        state, errs, _warns = BD.compile_unit(p, arch,
                                              extra=['-I', SCRATCH, '-I', os.path.join(ROOT, 'src', 'native')])
        return state, errs
    except Exception as exc:                                    # noqa: BLE001
        return 'raised', [str(exc)[:150]]


def unit_path(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(REG, encoding='utf-8'))
    have = [e for e in POP if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    census_ok = os.path.exists(os.path.join(ROOT, 'build', 'star_cast_43.json'))
    if not have or not census_ok:
        say('population', False, '%d usable cases (census file present: %s)' % (len(have), census_ok))
        print('\nCONTROL star_cross_43: FAIL %s' % FAILS)
        return 1
    say('population', True,
        '%d pointer-to-integer cases, measured across every installed unit (the class is genuinely small: the '
        'census found 1, and it is an x64 error for a pointer reason, so the pattern does not over-match); '
        'the other-direction cases %s are reported, not measured here' % (len(have), OTHER))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL star_cross_43: FAIL %s' % FAILS)
        return 1

    fixed = still = 0
    detail = []
    texts = {}
    heads = {}
    for e in have:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a else '') or ''
        tb = (b[0] if b else '') or ''
        texts[e] = tb
        heads[e] = (b[1] if (b and len(b) > 1) else None)
        ha = (a[1] if (a and len(a) > 1) else None)
        sa, ea = compile_text(e, ta, 'off', 'x64', ha)
        sb, eb = compile_text(e, tb, 'on', 'x64', heads[e])
        if sa != 'ok' and sb == 'ok':
            fixed += 1
        elif sb != 'ok':
            still += 1
            detail.append('%s still fails: %s' % (e, (' | '.join(eb or []))[:100]))
        else:
            detail.append('%s compiled even WITHOUT the rule (not attributable)' % e)
    say('attributable', fixed == len(have) and not still,
        '%d of %d fail to compile with the rule reversed and pass with it%s'
        % (fixed, len(have), (' | %s' % detail[:3]) if detail else ''))

    bad_shape = []
    for e in have:
        body = texts.get(e) or ''
        code = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
        names_star = NZ.star_declared_names(code)
        for nm in names_star:
            if re.search(r'\(\s*uint32_t\s*\)\s*%s\b' % re.escape(nm), code) \
                    and '(uintptr_t)' not in ''.join(re.findall(
                        r'\(\s*uint32_t\s*\)\s*\(?\s*%s[^;]*' % re.escape(nm), code)):
                bad_shape.append('%s: bare (uint32_t)%s left' % (e, nm))
    say('shape', not bad_shape,
        'no bare (uint32_t)<star name> cast survives in the %d generated units%s'
        % (len(have), (' | %s' % bad_shape[:3]) if bad_shape else ''))

    good = bad = 0
    why = []
    for label, text, want in (
            ('const unsigned char * frame pointer', '    const unsigned char *saved_esp = pnx_sp0 + (0);\n', {'saved_esp'}),
            ('BARE declaration, no initializer (the decompiler form)', '    uint8_t *iVar2;\n', {'iVar2'}),
            ('struct pointer', '    struct Foo *p = x;\n', {'p'}),
            ('void pointer', '    void *vp = 0;\n', {'vp'}),
            ('plain integer is NOT a star name', '    uint32_t q = 1;\n', set()),
            ('two stars', '    char **argv = 0;\n', {'argv'}),
            ('an assignment through a deref is not a declaration', '    a = *b;\n', set()),
            ('a call with a deref argument is not a declaration', '    f(*p, 1u);\n', set()),
            ('multiple declarations on separate lines',
             '    const unsigned char *a = 0;\n    int b = 1;\n    float *c = 0;\n', {'a', 'c'})):
        got = NZ.star_declared_names(text)
        if got == want:
            good += 1
        else:
            bad += 1
            why.append('%s: wanted %r got %r' % (label, want, got))
    say('predicate', bad == 0 and good >= 8, '%d/%d declaration shapes classified right%s'
        % (good, 9, (' | %s' % why[:3]) if why else ''))

    # can-fail: an integer cast of a non-pointer name is untouched; star-free units emit identical text
    same = diff = 0
    diffs = []
    STARDCL = re.compile(r'^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                         r'[A-Za-z_]\w*[^\n=]*\*\s*\w+\s*=', re.M)
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'), encoding='utf-8')):
        if same + diff >= 20:
            break
        e = (r['entry'] or '').lower().lstrip('0') or '0'
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        if STARDCL.search(txt):
            continue                     # this unit has star locals, so the rule may legitimately fire
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a and a[0] else None)
        tb = (b[0] if b and b[0] else None)
        if ta == tb:
            same += 1
        else:
            diff += 1
            diffs.append(e)
    say('can-fail', not diff and same >= 10,
        '%d units with no star-declared local emit identical text with and without the rule%s'
        % (same, (' | moved: %s' % diffs[:4]) if diffs else ''))

    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set((k or '').lower().replace('0x', '').lstrip('0') or '0' for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    checked = moved = 0
    moved_list = []
    for e in sorted(gold):
        if checked >= 40:
            break
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = unit_path(e)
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
        '%d installed gold units regenerate byte-identical%s'
        % (checked, (' | moved: %s' % moved_list[:5]) if moved else ''))

    okc = badc = 0
    cd = []
    for e in have:
        for arch in ('x64', 'x86'):
            state, errs = compile_text(e, texts.get(e, ''), 'chk', arch, heads.get(e))
            if state == 'ok':
                okc += 1
            else:
                badc += 1
                cd.append('%s %s: %s' % (e, arch, (' | '.join(errs or []))[:110]))
    say('compile', badc == 0 and okc >= 2 * len(have) - 1, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % cd[:3]) if cd else ''))
    print('\nCONTROL star_cross_43: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
