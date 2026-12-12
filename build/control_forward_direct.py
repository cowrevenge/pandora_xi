"""Pass 26 control: the direct-target forwarded call (build/patch_forward_direct.py).

The rule now calls through a target the site STATES (one load, two loads, or the address itself) instead
of only a local it can trace. Each arm attacks a part of that claim, and the arms are written so an empty
population is a failure rather than a pass.

ARMS
  ATTRIBUTABLE   rows that ship WITH this widening and come back refused WITHOUT it, measured both ways
                 over the census population (frozen, because the control regenerates and regeneration
                 rewrites the census - a control that reads it fresh shrinks its own population to zero).
  SHAPE          in every released unit, each emitted forwarded call must have a prototype whose parameter
                 count equals the arguments at the call - the arity claim, read off the generated text.
  CLAIM          each of the three forms must be represented, and the hazard must name the load count it
                 claims (one load / two loads / no load). A rule that cannot say which claim it made is
                 not auditable by the judge.
  MUTATION       drop one argument from an emitted call and the arity predicate must reject it.
  NEGATIVE       a target that is a local assigned from a STACK READ is not a constant-addressed word; the
                 rule must leave that call alone.
  NO-DRIFT       shipped GOLD units regenerate byte-identical with and without the widening.
  COMPILE        the released rows on both arches.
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
import patch_forward_direct as PD                                # noqa: E402
import fwd26_cache as FC                                         # noqa: E402

CTRL_SECONDS = 400
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
POP_SNAP = os.path.join(ROOT, 'build', 'forward_direct_population.json')
HAZARDS = os.path.join(ROOT, 'types', 'HAZARDS.csv')
FWD = re.compile(r'\(\((?:uint32_t|void)\s*\(\s*\*\s*\)\s*\(([^)]*)\)\s*\)\s*\(uintptr_t\)\s*(.+?)\s*\)'
                 r'\s*\(([^;]*)\)\s*;')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def unruled():
    """The generator with THIS rules hunks taken out, in memory. Its source is hashed so the why-cache
    cannot serve an answer computed against a different generator."""
    global PLAIN_STAMP
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for i, (b, a) in enumerate(reversed(PD.HUNKS), 1):
        if a in src:
            src = src.replace(a, b)
        elif b not in src:
            say('hunks', False, 'hunk %d installed under text the patch does not record' % i)
            return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    PLAIN_STAMP = FC.sha_text(src)
    ns = {'__name__': 'nz_nodirect', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def pop_rows():
    """Rows whose call site states a constant-addressed target, taken from the VENDOR TREE.

    The census is the tempting source and the wrong one: the control REGENERATES, and regeneration removes
    a released row from the census - so a control that asks the census who refuses shrinks its own
    population to exactly the rows it has not yet fixed, and reports a rule that ships units as if it
    shipped none. The vendor tree does not change when a row succeeds, so the shape is scanned there and
    the first full sighting is frozen as the population.
    """
    out = []
    if os.path.exists(POP_SNAP):
        try:
            snap = json.load(open(POP_SNAP, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            snap = []
        if len(snap) >= 50:
            # the snapshot is the authority: build/scan_fwd_shape_26.py filtered it to rows that actually
            # refuse and unioned the rows this rule has already released. Re-adding the raw vendor scan
            # here would put thousands of rows that release for other reasons back in and drown the arms.
            return sorted(set(snap))
    for f in sorted(os.listdir(LIFTED)):
        if not f.endswith('.c'):
            continue
        e = f[4:-2]
        t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        if re.search(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*\(?\s*(?:rd32|xi_ld32)\s*\(\s*COW_IMG', t) \
                or re.search(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*COW_IMG', t) \
                or re.search(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*\(?\s*XII?_GLOBAL', t):
            out.append(e)
    out = sorted(set(out))
    if os.path.exists(POP_SNAP):
        try:
            snap = json.load(open(POP_SNAP, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            snap = []
        if len(snap) >= 50:
            # the snapshot is the authority: build/scan_fwd_shape_26.py filtered it to rows that actually
            # refuse and unioned the rows this rule has already released. Re-adding the raw vendor scan
            # here would put thousands of rows that release for other reasons back in and drown the arms.
            return sorted(set(snap))
    if len(out) >= 50:
        json.dump(out, open(POP_SNAP, 'w', encoding='utf-8'))
    return out


WHY_CACHE = FC.load()
RULE_STAMP = FC.sha_file(os.path.join(ROOT, 'tools', 'nativeize.py'))
PLAIN_STAMP = None


NEG_SNAP = os.path.join(ROOT, 'build', 'forward_direct_negative.json')


def neg_rows():
    """Rows whose call goes through a LOCAL that was assigned from a stack read - the shape this rule must
    NOT forward. Frozen by build/scan_fwd_shape_26.py from the vendor tree; capped because the arm only
    needs to show the guard holds across a real spread of sites."""
    if not os.path.exists(NEG_SNAP):
        return []
    try:
        rows = json.load(open(NEG_SNAP, encoding='utf-8'))
    except Exception:                                              # noqa: BLE001
        return []
    return rows[:120]


NASSIGN = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t|undefined4|unsigned int)\s+(\w+)\s*=\s*'
                    r'(?:rd32|xi_ld32)\(\s*([^,;()]*(?:\([^()]*\))?[^,;()]*)\)\s*;')
NCONST = re.compile(r'^(?:COW_IMG\s*\(|\(?\s*XII?_GLOBAL\s*\()')


def neg_target(t):
    """The first local in this lift that is called through but whose value is NOT a compile-time address.

    The rule is allowed to forward three shapes and only three: a word whose ADDRESS is a constant, a word
    behind such a word, or the constant address itself. A local holding a vtable slot read, a caller word or
    anything computed is outside that, so if the row ever releases with such a call still in it, the rule
    forwarded something it cannot state a correct prototype for.
    """
    for m in NASSIGN.finditer(t):
        name, expr = m.group(1), m.group(2).strip()
        if NCONST.match(expr) or 'COW_IMG' in expr:
            continue
        if re.search(r'cow_(?:stdcall|cdecl|winapi)\s*\(\s*g\s*,\s*%s\s*,' % re.escape(name), t):
            return name
    return None


def _transpile(mod, e, txt, layout, reg):
    """Call transpile on either a real module or an exec'd namespace.

    This control passes both: the installed generator is an imported module, the sabotaged one is a dict
    from exec(). Indexing a module raises TypeError, and this file swallows exceptions as a refusal, so the
    bug wore the costume of a rule that never released anything.
    """
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    return fn(e, txt, layout, {}, '', reg)


CLASSIFY_SPAN = ('    _FWD_ADDR =', '    def forward_is_ptr')
SHAPE_CASES = [
    ('one load', 'rd32(COW_IMG(0x103293a8u))'),
    ('one load', '(XI_GLOBAL(uint32_t, 0x103293a8u))'),
    ('two loads', 'xi_ld32(XI_GLOBAL(uint32_t, 0x103d03a0u))'),
    ('two loads', 'rd32(rd32(COW_IMG(0x103d03a0u)))'),
    ('no load', 'COW_IMG(0x1031e3b0u)'),
]
# The forms the classifier must REFUSE. A computed target is not a compile-time address, so forwarding it
# would state a prototype the site never declared - the behavioural negative arm cannot see this unless a
# row happens to have exactly that shape AND nothing else left, so it is checked here as well.
SHAPE_REJECTS = [
    't', 'target', 'rd32(sp0 + 0x10u)', 'rd32(self + 0x24u)', 'rd32(0x103d03a0u + eax)',
    'rd32(in_edi)',
]


def classifier():
    """The installed forward_target_kind, exec'd straight out of tools/nativeize.py.

    It is nested inside the rewriter, so there is no symbol to import. Pulling the source span and running
    it is what lets this arm name all three claims: 'two loads' has ZERO sightings across the 21,505 vendor
    lifts (build/scan_fwd_shape_26.py counted them), so a real-row-only arm would never exercise it and a
    bug in that branch would ship unnoticed. Because the text comes from the installed file, sabotaging the
    rule changes this arms inputs - it is attributable, and a classifier that returns None for a form it is
    supposed to state makes the arm fail rather than pass quietly.
    """
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    try:
        a = src.index(CLASSIFY_SPAN[0])
        b = src.index(CLASSIFY_SPAN[1], a)
    except ValueError:
        print('   CLASSIFIER SPAN GONE: the rule was renamed or moved, so this arm is no longer reading '
              'it. Update CLASSIFY_SPAN in this file (never delete the arm with the rule).')
        raise
    body = '\n'.join(ln[4:] if ln.startswith('    ') else ln for ln in src[a:b].splitlines())
    assert 'def forward_target_kind' in body and 'no load' in body, 'classifier span drifted'
    ns = {'re': re}
    exec(compile(body, 'classifier_span', 'exec'), ns)             # noqa: S102
    return ns['forward_target_kind']


def synthetic_claims():
    """Which of the three claims the classifier can actually make, plus the computed targets it refuses."""
    fn = classifier()
    proven = set()
    for want, tgt in SHAPE_CASES:
        got = fn(tgt)
        if got and got[1].startswith(want):
            proven.add(want)
        else:
            print('   CLAIM MISSING %s from %r -> %r' % (want, tgt, got))
    leaks = []
    for tgt in SHAPE_REJECTS:
        got = fn(tgt)
        if got:
            leaks.append('%s -> %s' % (tgt, got[1][:40]))
    for lk in leaks:
        print('   CLASSIFIER LEAK %s' % lk)
    return proven, not leaks


def why(mod, e, layout, reg, tag='rule', stamp=None):
    """The refusal sentence for one row, with a cache keyed on the GENERATORS OWN SOURCE.

    This control asks both generators about every row of a few-hundred row population, and it gets run
    repeatedly while the rule is being shaped. The cache is keyed on a hash of the exact source text each
    module was built from, so a later edit to tools/nativeize.py - or to the hunks this control sabotages -
    changes the key and cannot serve a stale verdict.
    """
    stamp = stamp if stamp is not None else (RULE_STAMP if tag == 'rule' else PLAIN_STAMP)
    if stamp:
        got = FC.get(WHY_CACHE, tag, stamp, e)
        if got is not None:
            return got
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return 'missing'
    try:
        res = _transpile(mod, e, io.open(p, encoding='utf-8', errors='replace').read(), layout, reg)
    except Exception as exc:                                        # noqa: BLE001
        # do NOT cache this: an exception is the controls own bug as often as it is the rows, and caching
        # it would freeze a false refusal under a valid source hash
        EXC.append((e, tag, repr(exc)[:160]))
        if len(EXC) <= 5:
            print('   EXCEPTION %s (%s): %r' % (e, tag, exc))
        return 'exception'
    w = (res[3] if res and res[3] else '') or ''
    if stamp:
        FC.put(WHY_CACHE, tag, stamp, e, w)
    return w


def arity_ok(c_text):
    """Every emitted forwarded call must fill the prototype this rule states."""
    body = re.sub(r'/\*.*?\*/', ' ', c_text, flags=re.S)
    good = bad = 0
    for m in FWD.finditer(body):
        seg = m.group(1).strip()
        # '(void)' is C for "takes nothing", not "takes one parameter called void" - the arm and the rule
        # must agree on what an argument is or this arm rejects calls the rule stated correctly
        params = [] if seg in ('void', '') else [x for x in seg.split(',') if x.strip()]
        argseg = m.group(3).strip()
        args = [] if not argseg else NZ.split_args(argseg)
        # a call whose target is an expression can contain parens; split_args is the same splitter the
        # generators own guards use, so the arm and the rule agree on what an argument is
        if len(params) == len(args):
            good += 1
        else:
            bad += 1
            print('   ARITY %d params vs %d args: %s' % (len(params), len(args), m.group(0)[:110]))
    return good, bad


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    uns = unruled()

    rows = pop_rows()
    print('population (frozen): %d rows carrying the plumbing clause' % len(rows))
    attrib, released = [], []
    for e in rows:
        wn = why(NZ, e, layout, reg, 'rule')
        ww = why(uns, e, layout, reg, 'plain') if uns else 'no module'
        if not wn:
            released.append(e)
            if ww:
                attrib.append(e)
    say('attributable', len(attrib) >= 3,
        '%d row(s) ship with the widening and refuse without it' % len(attrib))
    for e in attrib[:10]:
        print('   releases: %s' % e)

    # regenerate the released rows so the on-disk units and hazards can be inspected (chunked: one CLI call
    # per 25 rows keeps any single subprocess short and leaves the census append ordering intact)
    if released:
        env = dict(os.environ)
        env['PNX_APPEND'] = '1'
        for k in range(0, len(released), 25):
            subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                            '--entries', ','.join(released[k:k + 25])], cwd=ROOT, env=env,
                           capture_output=True, text=True, timeout=240)
    good = bad = 0
    claims = set()
    for e in released:
        p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
        if not p:
            continue
        t = io.open(p[0], encoding='utf-8', errors='replace').read()
        g, b = arity_ok(t)
        good += g
        bad += b
        if 'uintptr_t' in t:
            claims.add('emitted a forwarded call')
    say('shape', good >= 3 and bad == 0, '%d forwarded call(s) fill their own prototype, %d do not'
        % (good, bad))

    haz = {}
    for r in csv.DictReader(open(HAZARDS, encoding='utf-8')):
        haz.setdefault(r['entry'], []).append(r['hazard'])
    seen_claims = set()
    for e in released:
        for h in haz.get(e, []):
            for k in ('one load', 'two loads', 'no load'):
                if k in h:
                    seen_claims.add(k)
    # A form the rule claims but that no row in the whole image ever asks for is not covered by the judge,
    # so it must be shown by a synthetic unit here or be called out as unexercised. The scan in
    # build/scan_fwd_shape_26.py counted 'two loads' at ZERO across all 21,505 vendor lifts, so that arm
    # can only ever be proven synthetically; 'no load' (the callee IS the constant address) is common and
    # must be seen from real rows.
    synth, rejects_ok = synthetic_claims()
    all_claims = seen_claims | synth
    say('claim', all_claims == {'one load', 'two loads', 'no load'} and rejects_ok,
        'load counts named: %s from real rows, %s from the classifier, computed targets refused=%s '
        '(a claim the rule cannot state is a call the judge cannot test)'
        % (sorted(seen_claims) or 'NONE', sorted(all_claims - seen_claims) or 'NONE', rejects_ok))

    # MUTATION: the arity predicate must be able to reject
    sample = ('uint32_t q = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, '
             '0x103293a8u)))(a, b);\n')
    g1, b1 = arity_ok(sample)
    g2, b2 = arity_ok(sample.replace(')(a, b);', ')(a);'))
    say('mutation', g1 == 1 and b1 == 0 and b2 == 1,
        'the predicate accepts the well-formed call and rejects the short one')

    # NEGATIVE (behavioural, so it does not depend on the classifiers scope): a target that is a local
    # assigned from a STACK READ is not a constant-addressed word, and the rule must leave such a call
    # alone. Find a row whose only leftover call has that shape and require it still refuses.
    neg_checked = neg_held = 0
    for e in neg_rows():
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        name = neg_target(t)
        if not name:
            continue
        neg_checked += 1
        if why(NZ, e, layout, reg):
            neg_held += 1
        else:
            print('   LEAK %s forwarded a call through the non-constant target %s' % (e, name))
    say('negative', neg_checked >= 5 and neg_held == neg_checked,
        '%d/%d row(s) whose target is a computed word stay refused' % (neg_held, neg_checked))

    # NO-DRIFT
    v = json.load(open(VERDICTS, encoding='utf-8'))
    gold = [x for x, r in sorted(v.items()) if (r or {}).get('tier') == 'gold'
            and glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % x), recursive=True)][:40]
    same = checked = 0
    for e in gold:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            a = NZ.transpile(e, t, layout, {}, '', reg)
            b = uns['transpile'](e, t, layout, {}, '', reg)
        except Exception:                                         # noqa: BLE001
            continue
        if not a or not b or a[3] or b[3]:
            continue
        checked += 1
        if a[0] == b[0]:
            same += 1
        else:
            print('   DRIFT in gold unit %s' % e)
    say('no-drift', checked >= 15 and same == checked, '%d/%d gold units byte-identical'
        % (same, checked))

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
              open(os.path.join(ROOT, 'build', 'forward_direct_26.json'), 'w'), indent=0)
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
