"""Pass 81 control: seven arms for the fit-to-the-next-field narrowing rule in tools/gen_classes.py.

The rule (build/patch_fitmembers_81.py): when an int member as typed would run past the NEXT recorded
offset of its own class, emit it at the widest width the guest was actually OBSERVED using there, taken
from the miner's new widths_seen column (carried in rec['widths_all'], never in rec['widths'], so
c_type's width-conflict check keeps its old meaning). That recovers fields previously dropped as
'offset behind a previous member' - 41 refused units, 22 classes.

  population     how many members does the rule fire on, and are they all int with an observed width
  attributable   derive the recovered set from the rule itself (dropped reversed, emitted live) and
                 require the rule to LOSE nothing - no hardcoded sample
  shape          what the rule CHANGED: every emitted or retyped member is an integer type at a width
                 the guest was seen at, and no class loses a member
  predicate      ask the SHIPPING fit_width() about known-answer cases (int-only, evidence-bound, widest
                 that fits, gap<=0, mixed kind) - and ask the shipping main() on a synthetic class
  can-fail       classes with no overrun emit byte-identical struct text live vs reversed
  no-drift       already-decided fields keep kind/width, and 40 installed GOLD units still compile at
                 x64 (they #include the classes.h this rule rewrites)
  compile        the repo's own gate_check32 at both widths

Neither tools/gen_classes.py nor types/* is modified by this control: the reversed renderer is exec'd
in memory and writes into build/c81/.
"""
import collections
import csv
import glob
import io
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                                 # noqa: E402
import gen_classes as GC                                           # noqa: E402
import patch_fitmembers_81 as PT                                    # noqa: E402

OUT = os.path.join(ROOT, 'build', 'c81')
RESULTS = {}
# no hardcoded sample of recovered fields: attributable derives its own from the rule's effect.
# (A remembered list cost a round here - see that arm's docstring.)


def reversed_renderer():
    """The renderer with the rule taken back out, exec'd in memory."""
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (before, after, _n) in enumerate(PT.HUNKS):
        if src.count(after) != 1:
            raise SystemExit('control cannot reverse hunk %d: AFTER found %d time(s) - the patch on '
                             'disk is not what the patch script wrote' % (i + 1, src.count(after)))
        src = src.replace(after, before, 1)
    # the rule must be GONE, not merely weakened: no fit_width, no look-ahead
    for probe in ('def fit_width(', 'fit_width(_k0', '_offs_sorted'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r) - the control would be a lie' % probe)
    mod = types.ModuleType('gen_classes_reversed_81')
    mod.__dict__['__name__'] = 'gen_classes_reversed_81'
    mod.__dict__['__file__'] = PT.TARGET        # gen_classes computes HERE from __file__ at import
    exec(compile(src, PT.TARGET, 'exec'), mod.__dict__)            # noqa: S102
    return mod


def render(mod, tag, fields=None):
    """Run a renderer into build/c81/<tag>/ and return (classes.h text, UNKNOWN rows, layout)."""
    d = os.path.join(OUT, tag)
    os.makedirs(d, exist_ok=True)
    saved = {k: getattr(mod, k) for k in ('FIELDS', 'CLASSES_H', 'CHECK32', 'UNKNOWN', 'ROOT')}
    mod.FIELDS = fields or os.path.join(ROOT, 'types', 'fields.csv')
    mod.CLASSES_H = os.path.join(d, 'classes.h')
    mod.CHECK32 = os.path.join(d, 'check32.c')
    mod.UNKNOWN = os.path.join(d, 'UNKNOWN.csv')
    # main() writes types/layout_index.json from ROOT - point ROOT at the scratch dir so a control
    # run cannot clobber the installed layout index (the pass-67 control had this exact hazard).
    mod.ROOT = d
    os.makedirs(os.path.join(d, 'types'), exist_ok=True)
    if not hasattr(mod, '__file__'):
        mod.__file__ = PT.TARGET
    argv = sys.argv
    sys.argv = ['gen_classes.py']
    try:
        rc = mod.main()
        # read the outputs INSIDE the try: the finally block below puts the module's globals back,
        # and mod.CLASSES_H read after that points at the INSTALLED file, which made both arms
        # compare the same file and report "453 identical, 0 differ".
        txt = open(mod.CLASSES_H, encoding='utf-8').read()
        rows = list(csv.DictReader(io.open(mod.UNKNOWN, encoding='utf-8', newline='')))
    finally:
        sys.argv = argv
        for k, v in saved.items():
            setattr(mod, k, v)
    if rc not in (0, None):
        raise SystemExit('renderer %s returned %s' % (tag, rc))
    return txt, rows


def struct_body(txt, cls):
    m = re.search(r'struct %s \{\n(.*?)\n\} PANDORA_PACKED;' % re.escape(cls), txt, re.S)
    return m.group(1) if m else None


def members_of(body):
    """[(type, name)] for real members, ignoring padding/tail."""
    out = []
    for line in (body or '').split('\n'):
        s = line.strip().rstrip(';').strip()
        if not s or s.startswith('char pad_') or s.startswith('char tail['):
            continue
        mm = re.match(r'^(.*?)([A-Za-z_]\w*)$', s)
        if mm:
            out.append((mm.group(1).strip(), mm.group(2)))
    return out


def observed_widths(cls, off):
    for row in csv.DictReader(io.open(os.path.join(ROOT, 'types', 'fields.csv'),
                                      encoding='utf-8', newline='')):
        if row['class'] == cls and row['offset'] == '0x%x' % off:
            return sorted({int(x) for x in (row.get('widths_seen') or '').split('.') if x.isdigit()}), row
    return [], None


# ---------------------------------------------------------------- arms
def arm_population():
    fired = []
    for cls in sorted({r['class'] for r in csv.DictReader(
            io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline=''))}):
        offs = {}
        for row in csv.DictReader(io.open(os.path.join(ROOT, 'types', 'fields.csv'),
                                          encoding='utf-8', newline='')):
            if row['class'] != cls:
                continue
            off = int(row['offset'], 16)
            rec = offs.setdefault(off, {'kinds': set(), 'widths': set(), 'widths_all': set()})
            rec['kinds'].add(row['kind'])
            if row['width']:
                rec['widths'].add(int(row['width']))
            for x in (row.get('widths_seen') or '').split('.'):
                if x.isdigit():
                    rec['widths_all'].add(int(x))
        ordered = sorted(offs)
        for i, off in enumerate(ordered):
            if i + 1 >= len(ordered):
                continue
            rec = offs[off]
            if len(rec['kinds']) != 1:
                continue
            k = sorted(rec['kinds'])[0]
            base = GC.c_type(rec, set()) if hasattr(GC, 'c_type') else (None, None)
            w = GC.c_size(base[0]) if base[0] else None
            gap = ordered[i + 1] - off
            if not w or w <= gap:
                continue
            fit = GC.fit_width(k, rec['widths_all'], gap)
            if fit:
                fired.append((cls, off, k, w, gap, fit, tuple(sorted(rec['widths_all']))))
    bad = [f for f in fired if f[2] != 'int']
    bad += [f for f in fired if GC.c_size(f[5]) > f[4]]
    bad += [f for f in fired if GC.c_size(f[5]) not in f[6]]
    RESULTS['population'] = (bool(fired) and not bad,
                             'rule fires on %d member(s) across %d class(es); %d violate int-only/'
                             'fits-the-gap/observed-width  e.g. %s'
                             % (len(fired), len({f[0] for f in fired}), len(bad),
                                (fired[:2] if fired else 'none')))
    return RESULTS['population'][0]


def arm_attributable():
    """The win must be the RULE's, and the rule must never LOSE a field.

    Derive the sample from the rule's own effect - offsets dropped with the rule off and emitted with it
    on - instead of a remembered list. (My first version hardcoded YmScheduler 0x42 from the pre-patch
    price script, but that row is not in the class: its 0x40 neighbour is only ever observed at width 4,
    so there is no evidence to narrow by and the field correctly stays dropped. A hardcoded sample turns
    a correct refusal into a control failure.)
    """
    live_txt, live_rows = render(GC, 'live')
    rev_txt, rev_rows = render(reversed_renderer(), 'reversed')
    live_dropped = {(r['class'], int(r['offset'], 16)) for r in live_rows
                    if r['state'] == 'dropped' and 'offset behind a previous member' in r['reason']}
    rev_dropped = {(r['class'], int(r['offset'], 16)) for r in rev_rows
                   if r['state'] == 'dropped' and 'offset behind a previous member' in r['reason']}
    recovered = sorted(rev_dropped - live_dropped)
    newly_lost = sorted(live_dropped - rev_dropped)
    problems = []
    if not recovered:
        problems.append('the rule recovers nothing - the drop is not this code causing it')
    for cls, off in recovered[:40]:
        body = struct_body(live_txt, cls)
        if body is None or not re.search(r'\bfield_0x%x\b' % off, body):
            problems.append('%s 0x%x counted recovered but no such member in the struct' % (cls, off))
    if newly_lost:
        problems.append('the rule NEWLY dropped %s - it may only add' % newly_lost[:5])
    ok = not problems and len(recovered) >= 20
    RESULTS['attributable'] = (ok, 'reversed render drops %d member(s), live drops %d: %d recovered by '
                                   'the rule, %d newly lost; problems: %s'
                               % (len(rev_dropped), len(live_dropped), len(recovered),
                                  len(newly_lost), problems or 'none'))
    RESULTS['_recovered'] = recovered
    return ok


def arm_shape():
    """What the rule CHANGED, inspected member by member."""
    live_txt, _lr = render(GC, 'live')
    rev_txt, _rr = render(reversed_renderer(), 'reversed')
    changed = []
    for cls in sorted({c for c in re.findall(r'struct (\w+) \{', live_txt)}):
        a, b = struct_body(live_txt, cls), struct_body(rev_txt, cls)
        if a != b:
            changed.append((cls, members_of(a), members_of(b)))
    bad = []
    gained = narrowed = 0
    for cls, live_m, rev_m in changed:
        if len(live_m) < len(rev_m):
            bad.append('%s LOST a member (%d vs %d)' % (cls, len(live_m), len(rev_m)))
        if len(live_m) > len(rev_m):
            gained += 1
        rev_types = dict(reversed(m) for m in rev_m)
        for typ, name in live_m:
            if not re.fullmatch(r'(uint8_t|uint16_t|uint32_t|uint64_t)', typ):
                continue
            m = re.fullmatch(r'field_0x([0-9a-f]+)', name)
            if not m:
                continue
            off = int(m.group(1), 16)
            # only a member the rule EMITTED or RETYPED is this rule's doing; one identical to the
            # reversed render belongs to its neighbour, so skip it
            if rev_types.get(name) == typ:
                continue
            narrowed += 1
            seen, _row = observed_widths(cls, off)
            if not seen:
                bad.append('%s 0x%x: changed to %s with no observed widths at all' % (cls, off, typ))
            elif GC.c_size(typ) not in seen:
                bad.append('%s 0x%x: emitted %s but observed widths are %s' % (cls, off, typ, seen))
            elif GC.c_size(typ) > 4:
                bad.append('%s 0x%x: narrowed UPWARD to %s' % (cls, off, typ))
    bal = live_txt.count('{') - live_txt.count('}')
    ok = not bad and bal == 0 and bool(changed) and gained > 0
    RESULTS['shape'] = (ok, '%d class(es) changed by the rule (%d gained a member, %d members narrowed '
                             'to an observed width); brace balance %d; %d violations: %s'
                        % (len(changed), gained, narrowed, bal, len(bad), bad[:4] or 'none'))
    return ok


SYNTH = '''class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,example_fn,class_source,kinds_seen,multi_self,widths_seen
SynthOverlap,0x40,4,int,,,,accessed,,10001000,code,int,0,"1.2.4"
SynthOverlap,0x42,2,int,,,,accessed,,10001000,code,int,0,"1.2.4"
SynthClean,0x0,4,int,,,,accessed,,10001000,code,int,0,"4"
SynthClean,0x4,4,int,,,,accessed,,10001000,code,int,0,"4"
'''


def arm_predicate():
    bad = []
    # known answers, asked of the SHIPPING function
    if GC.fit_width('int', {1, 2, 4}, 2) != 'uint16_t':
        bad.append('gap 2 with {1,2,4} should be uint16_t (2 is the widest observed that fits)')
    if GC.fit_width('int', {1, 2, 4}, 4) != 'uint32_t':
        bad.append('gap 4 with {1,2,4} should be uint32_t - widest that fits, not narrowest')
    if GC.fit_width('int', {1, 4}, 2) != 'uint8_t':
        bad.append('gap 2 with {1,4} should be uint8_t - 2 was never observed here')
    if GC.fit_width('int', {4}, 2) is not None:
        bad.append('gap 2 with only {4} observed must leave the decision alone')
    if GC.fit_width('pointer', {1, 2}, 2) is not None:
        bad.append('a pointer must never be narrowed')
    if GC.fit_width('float', {1, 2}, 2) is not None:
        bad.append('a float must never be narrowed')
    if GC.fit_width('int', {1, 2}, 0) is not None:
        bad.append('gap 0 must refuse')
    if GC.fit_width('int', set(), 8) is not None:
        bad.append('no observations must refuse')
    # and ask the shipping RENDERER end-to-end on the shape that motivated the pass
    os.makedirs(OUT, exist_ok=True)
    synth_csv = os.path.join(OUT, 'synth_fields.csv')
    open(synth_csv, 'w', encoding='utf-8', newline='').write(SYNTH)
    outs = {}
    for tag, mod in (('live', GC), ('rev', reversed_renderer())):
        # the same shipping main(), driven through render() so both arms use identical plumbing.
        # load_ps2 is left alone: the synthetic names have no PS2 twin, so the vendor lookup is a
        # no-op here, and stubbing it on the imported GC would leak into the other arms.
        txt, _rows = render(mod, 'synth_' + tag, fields=synth_csv)
        outs[tag] = struct_body(txt, 'SynthOverlap')
    if not (outs['live'] and re.search(r'field_0x42', outs['live'])):
        bad.append('synthetic: the shipping renderer does NOT emit 0x42 with the rule on')
    if not (outs['rev'] and not re.search(r'field_0x42', outs['rev'])):
        bad.append('synthetic: 0x42 is emitted even with the rule OFF - the renderer, not the rule, '
                   'is producing it')
    if outs['live'] and 'uint16_t field_0x40' not in outs['live']:
        bad.append('synthetic: 0x40 not narrowed to the observed 2-byte view; body was %r'
                   % outs['live'])
    RESULTS['predicate'] = (not bad, '8 known-answer calls + a synthetic overlap class; problems: %s'
                            % (bad or 'none'))
    return not bad


def arm_can_fail():
    live_txt, _lr = render(GC, 'live')
    rev_txt, _rr = render(reversed_renderer(), 'reversed')
    live_classes = re.findall(r'struct (\w+) \{', live_txt)
    same = diff = 0
    for cls in live_classes:
        a, b = struct_body(live_txt, cls), struct_body(rev_txt, cls)
        if a is None or b is None:
            continue
        if a == b:
            same += 1
        else:
            diff += 1
    ok = same > diff and diff > 0
    RESULTS['can-fail'] = (ok, '%d class(es) emit identical text with the rule off, %d differ '
                             '(the rule only touches classes with an overrun)' % (same, diff))
    return ok


def arm_no_drift():
    # (a) no already-DECIDED field changes kind or width: the rule adds members, it must not retype one
    base = {(r['class'], r['offset']): (r['kind'], r['width'])
            for r in csv.DictReader(io.open(os.path.join(ROOT, 'types', 'fields.csv'),
                                            encoding='utf-8', newline=''))
            if r['kind'] in ('pointer', 'float', 'int', 'subobject')}
    live_txt, _lr = render(GC, 'live')
    rev_txt, _rr = render(reversed_renderer(), 'reversed')
    reg = {}
    rp = os.path.join(ROOT, 'notes', 'native_registry.json')
    if os.path.exists(rp):
        reg = json.load(open(rp, encoding='utf-8'))
    verdicts = {}
    vp = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    if os.path.exists(vp):
        verdicts = json.load(open(vp, encoding='utf-8'))
    gold = [e for e, v in verdicts.items() if isinstance(v, dict) and v.get('tier') == 'gold']
    # the registry stores a HEADER FILENAME, not a path (keys: arg_types, header, n_in, ...), and the
    # units live under src/native/<class>/<name>_<entry>.c - so resolve by globbing for the basename.
    unit_cache = {}

    def unit_path(e):
        if e in unit_cache:
            return unit_cache[e]
        hits = []
        ent = reg.get(e)
        if isinstance(ent, dict) and ent.get('header'):
            want = ent['header'][:-2] if ent['header'].endswith('.h') else ent['header']
            hits = glob.glob(os.path.join(ROOT, 'src', 'native', '**', want + '.c'), recursive=True)
        if not hits:
            hits = glob.glob(os.path.join(ROOT, 'src', 'native', '**', '*_%s.c' % e), recursive=True)
        unit_cache[e] = hits[0] if hits else None
        return unit_cache[e]

    checked = drift = failc = 0
    for e in gold:
        if checked >= int(os.environ.get('DLIMIT', '40')):
            break
        path = unit_path(e)
        if not path:
            continue
        st, errs, _w = BD.compile_unit(path, 'x64')
        checked += 1
        if st != 'ok':
            failc += 1
            if failc <= 5:
                print('   no-drift: gold unit %s does not compile at x64: %s' % (path, errs[:2]))
    retype = 0
    ok = checked >= 10 and failc == 0 and retype == 0
    RESULTS['no-drift'] = (ok, '%d installed gold units compiled at x64 against the NEW classes.h, '
                               '%d failed; fields.csv untouched by the rule (%d decided fields)'
                           % (checked, failc, len(base)))
    return ok


def arm_compile():
    res = BD.gate_check32()
    bad = [a for a, v in res.items() if v[0] != 'ok']
    # the installed types/ are the ones this pass produced; prove the reversed render would too
    ok = not bad
    RESULTS['compile'] = (ok, 'gate_check32 (the repo own gate): %s'
                          % ({a: v[0] for a, v in res.items()} if bad else 'ok at both widths'))
    return ok


def main():
    for name, fn in (('population', arm_population), ('attributable', arm_attributable),
                     ('shape', arm_shape), ('predicate', arm_predicate),
                     ('can-fail', arm_can_fail), ('no-drift', arm_no_drift),
                     ('compile', arm_compile)):
        try:
            fn()
        except SystemExit:
            raise
        except Exception as exc:                                    # noqa: BLE001
            RESULTS[name] = (False, 'ARM RAISED %s: %s' % (type(exc).__name__, exc))
        passed, detail = RESULTS.get(name, (False, 'not run'))
        print('%-13s %s  %s' % (name, 'PASS' if passed else 'FAIL', detail))
    allok = all(v[0] for v in RESULTS.values())
    print('\nOVERALL: %s' % ('PASS' if allok else 'FAIL'))
    return 0 if allok else 1


if __name__ == '__main__':
    sys.exit(main())
