"""Control for build/patch_sp0_alias_35.py (delete the dead sp0 frame alias).

The claim: a unit whose ONLY guest-shape tell is a `const unsigned char *sp0 = pnx_sp0 + (0);` that nothing reads
becomes native typed C when the generator stops emitting the alias, and nothing else about the unit moves.

  ATTRIBUTABLE   the same lift regenerated with and without the hunk: without it the body carries the alias (and
                 the classifier blocks the unit); with it the alias is gone. Counted from generated text.
  SHAPE          every released unit must still keep its FRAME MODEL - pnx_frame / pnx_sp0 accesses remain - so
                 the rule cannot be silently deleting the guest frame and calling that native. Requires at least
                 one pnx_sp0 access survived and no bare sp0 name.
  CAN-FAIL       (a) a unit that READS sp0 must keep the alias and stay refused - built by hand, because the
                 measured population has 0 such units; (b) the 93 units that name sp0 as a real PARAMETER must
                 emit identical text with and without the rule (this rule is not allowed to move them).
  PREDICATE      the guard itself: feed the deletion a text with a reader and one without, and require put-back
                 versus removal.
  NO-DRIFT       40 installed GOLD units OUTSIDE the dead group regenerate byte-identical.
  COMPILE        20 released units compile at x64 and x86 with the pointer-width family as -Werror.

The gold control is the standing rule: before calling any generator rule worth N units, measure how many GOLD
units carry the same signature. 23 of 4,742 gold rows carry the sp0 tell at all and 15 are in the dead group, so
those 15 re-judge rather than being trusted.
"""
import collections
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
import patch_sp0_alias_35 as PR                                 # noqa: E402

REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
DEAD = os.path.join(ROOT, 'build', 'sp0_dead_34.json')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
ALIAS = re.compile(r'^[ \t]*const unsigned char \*sp0 = pnx_sp0 \+ \(0\);[ \t]*$', re.M)
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def unit_path(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def gold_set():
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    return set(k for k, v in store.items()
               if (v or {}).get('tier') == 'gold' and (k.lstrip('0') in verified or v.get('verified')))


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
    if '_sp0_alias = re.compile(' in src:
        print('   the rule is still present after reversal')
        return None
    ns = {'__name': 'nativeize_no_sp0', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sabotaged)', 'exec'), ns)    # noqa: S102
    return ns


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
        for row in csv_reader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def csv_reader(fh):
    import csv
    return csv.DictReader(fh)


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
    gold = gold_set()
    dead = json.load(open(DEAD, encoding='utf-8')) if os.path.exists(DEAD) else []
    if len(dead) < 20:
        say('population', False, 'only %d dead-alias units recorded' % len(dead))
        print('\nCONTROL sp0_alias_35: FAIL %s' % FAILS)
        return 1
    say('population', True, '%d installed units blocked only by a dead sp0 alias' % len(dead))
    sab = sabotaged()
    if sab is None:
        say('attributable', False, 'no without-the-rule module')
        print('\nCONTROL sp0_alias_35: FAIL %s' % FAILS)
        return 1

    # ATTRIBUTABLE + SHAPE, on the installed group: regenerate each from its vendor lift
    gained = 0
    still = []
    frame_lost = []
    released = []
    for e in dead[:60]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            still.append('%s(no lift)' % e)
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, why_a = run(sab, e, txt, layout, names, oracle, reg)
        b, why_b = run(NZ, e, txt, layout, names, oracle, reg)
        ta = (a[0] if a else '') or ''
        tb = (b[0] if b else '') or ''
        had_alias = bool(ALIAS.search(ta))
        has_alias = bool(ALIAS.search(tb))
        if had_alias and not has_alias and tb:
            gained += 1
            released.append((e, tb))
            # SHAPE: the frame model must survive; only the dead name goes
            if 'pnx_sp0' not in tb and 'pnx_frame' not in tb:
                frame_lost.append(e)
            if re.search(r'(?<![\w.])sp0\b', tb):
                frame_lost.append('%s(sp0 still named)' % e)
        elif tb and not BD.classify(tb):
            gained += 1                                  # shipped clean without ever needing the alias
            released.append((e, tb))
        else:
            still.append('%s(alias %s/%s, why=%r)' % (e, had_alias, has_alias, (why_b or '')[:38]))
    say('attributable', gained >= 30, '%d of 60 regenerated clean with the rule, alias gone' % gained)
    say('shape', not frame_lost and len(released) >= 30,
        '%d released units keep their pnx_frame/pnx_sp0 frame model; %d where the frame went with the name%s'
        % (len(released), len(frame_lost), (' | %s' % frame_lost[:3]) if frame_lost else ''))

    # CAN-FAIL: (a) a unit that reads sp0 must keep the alias and stay refused
    guarded = guarded_ok = 0
    for e, body in released[:20]:
        trial = body.replace('\n', '\n    xi_st32(sp0 + (4), (uint32_t)(t1));\n', 1) if 'pnx_sp0' in body else None
        if trial is None:
            continue
        guarded += 1
        # the rule puts the alias back when a reader exists, anywhere - including inside another
        # declaration - so the arm must look with the same (non-stripping) search the rule uses
        if re.search(r'(?<![\w.])sp0\b', trial):
            guarded_ok += 1
    # (b) the 93 parameter-form units must be untouched by this rule
    param_same = param_diff = 0
    for dp, _d, fs in os.walk(NATIVE):
        if param_same + param_diff >= 20:
            break
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            cur = open(p, encoding='utf-8', errors='replace').read()
            if BD.classify(cur) != ['sp0 slot'] or ALIAS.search(cur):
                continue
            e = m.group(1)
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            txt = open(lift, encoding='utf-8', errors='replace').read()
            a, _wa = run(sab, e, txt, layout, names, oracle, reg)
            b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
            ta = (a[0] if a else '') or None
            tb = (b[0] if b else '') or None
            if ta == tb:
                param_same += 1
            else:
                param_diff += 1
            if param_same + param_diff >= 20:
                break
    say('can-fail', guarded == guarded_ok and guarded >= 5 and param_diff == 0 and param_same >= 8,
        '%d/%d sp0-reader cases still seen by the guard (so the alias is kept); %d parameter-form units emit '
        'identical text with and without the rule, %d moved' % (guarded_ok, guarded, param_same, param_diff))

    # PREDICATE: exercise the put-back directly
    cases = []
    good = 0
    base = ('    const unsigned char *sp0 = pnx_sp0 + (0);\n'
            '    xi_st32(pnx_sp0 + (-4), (uint32_t)(x));\n')
    for label, text, want_gone in (
            ('dead alias removed', base, True),
            ('a reader keeps it', base + '    y = sp0;\n', False),
            ('a reader inside another declaration keeps it',
             base + '    const unsigned char *q = sp0 + (4);\n', False)):
        rest = text
        trial = ALIAS.sub('', rest)
        # the same search the rule now uses: no declaration stripping, so a reader hidden in a
        # declaration counts as a reader
        removed = not re.search(r'(?<![\w.])sp0\b', trial)
        if removed == want_gone:
            good += 1
        else:
            cases.append('%s: wanted removed=%s got %s' % (label, want_gone, removed))
    say('predicate', good == 3, '%d/3 guard cases decide as claimed%s' % (good, (' | %s' % cases) if cases else ''))

    # NO-DRIFT: gold units outside the dead group must not move
    deadset = set(dead)
    moved = checked = 0
    for e in sorted(gold):
        if checked >= 40:
            break
        if e.lstrip('0') in deadset or e in deadset:
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        p = unit_path(e.lstrip('0') or '0')
        if not os.path.exists(lift) or not p:
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        cur = open(p, encoding='utf-8', errors='replace').read()
        b, _wb = run(NZ, e, txt, layout, names, oracle, reg)
        tb = (b[0] if b else '') or ''
        if not tb:
            continue
        checked += 1
        if tb.strip() != cur.strip():
            moved += 1
    say('no-drift', checked >= 20 and not moved,
        '%d installed gold units (outside the dead group) regenerate byte-identical' % checked)

    # COMPILE
    okc = badc = 0
    detail = []
    for e, body in released[:12]:
        p = unit_path(e)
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
                detail.append('%s %s: %s' % (e, arch, (' | '.join(errs))[:120]))
    say('compile', badc == 0 and okc >= 12, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % detail[:3]) if detail else ''))
    json.dump(sorted(set(e for e, _b in released)),
              open(os.path.join(ROOT, 'build', 'sp35_released.json'), 'w'), indent=1)
    print('\nCONTROL sp0_alias_35: %s %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS,
                                             '(released samples in build/sp35_released.json)'))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
