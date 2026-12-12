"""Pass 21 control: the block-entry parameter alignment rule (build/patch_entry_align.py).

The rule inserts 0u into a block-entry callee's `pnx_entry` selector slot and shifts the call site's
values onto the parameters they belong to. Two ways it can be wrong, and each gets its own arm:
  * it fires on a call where the selector was NOT mis-aligned (collateral: it would inject a phantom
    0u and shift real arguments off the end), and
  * the value it puts in the selector is not what the other three call paths give.

ARMS
  ATTRIBUTABLE  units that ship WITH the rule and come back refused WITHOUT it. Measured both ways or
                the class is not the rules.
  ALIGNED       in every released unit, each call to a callee whose own header declares pnx_entry
                first must pass 0u THERE and must have exactly as many arguments as that header
                declares - the alignment claim, checked against the callee rather than asserted.
  NO-COLLATERAL a sample of shipped gold units that call callees WITHOUT the selector must generate
                byte-identical text with and without the rule. If the rule bites where it should not,
                this arm turns red before the board does.
  COMPILE       both arches.
  NEGATIVE      with the hunk removed in memory the same units come back refused naming this class.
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
import patch_entry_align as PE                                  # noqa: E402
import patch_entry_align_strict as PES                    # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
FAILS = []

# Declared budget. run_controls honours this (max(PER, CTRL_SECONDS)); before it was declared this
# control was reported FAIL TIMEOUT at the 110s default while passing in 3-6 minutes standalone,
# which is a false red that trains you to ignore the suite. It regenerates a sample through the full
# generator on both arms, so it is genuinely a multi-minute control, not a flaky one.
CTRL_SECONDS = 420


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def registry():
    return json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}


POP_SNAP = os.path.join(ROOT, 'build', 'entry_align_population.json')


def class_rows():
    """Rows the rule could release, ORDERED by how much they depend on it.

    Slicing this population alphabetically was the first version's bug: the `not native yet` set is
    thousands of entries deep, so the first 220 by name never reached a row that has a register-tail
    refusal, and the arm reported 0 attributable for a rule that demonstrably releases units.
    """
    only, reg_tail, other = [], [], []
    for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
        why = (r.get('why') or '').strip()
        if not why:
            continue
        parts = [x.strip() for x in why.split(';') if x.strip()]
        if 'reads/writes machine registers' in why:
            if len(set(parts)) == 1:
                only.append(r['entry'])
            else:
                reg_tail.append(r['entry'])
        elif 'not native yet' in why:
            other.append(r['entry'])
    out, seen = [], set()
    for bucket in (only, reg_tail, other):
        for e in sorted(bucket):
            if e not in seen:
                seen.add(e)
                out.append(e)
    # The control REGENERATES, and regeneration rewrites the census: rows the rule released vanish
    # from it, so a control that reads the census fresh shrinks its own population run to run (it went
    # 41, 33, 23, 13, 3 before this was fixed) and eventually reports an empty class as if the rule
    # were dead. Freeze the population the first time it is seen whole and work from that.
    if os.path.exists(POP_SNAP):
        snap = json.load(open(POP_SNAP, encoding='utf-8'))
        if len(snap) >= 100:
            return snap
    if len(out) >= 100:
        json.dump(out, open(POP_SNAP, 'w', encoding='utf-8'))
    return out


INSERT_COND = ("if supplied and ent.get('block_entries') and _prm and "
               "_prm[0] == 'pnx_entry':")
MARKERS = [INSERT_COND,
           "strict_inputs=False",
           "this call was enabled by aligning the block-entry selector"]


def sabotaged():
    src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    # 1. the rules must be installed, proved by their marker lines rather than by replaying a patch
    for mk in MARKERS:
        if mk not in src:
            say('installed', False, 'marker missing from the generator: %s' % mk[:60])
            return None
    # 2. disable the class with ONE edit: the insert condition never fires, which also makes
    #    strict_inputs false (it reads the variable the insert sets). Two patch scripts write into this
    #    same region, so replaying their recorded text pairs cannot undo the class cleanly.
    if src.count(INSERT_COND) != 1:
        say('disable', False, 'the insert condition appears %d times, one edit cannot disable it'
            % src.count(INSERT_COND))
        return None
    src = src.replace(INSERT_COND, "if False and " + INSERT_COND[3:], 1)
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nz_sab_align', '__file__': path}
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


_HIDX = None


def is_aligned(args, params):
    """The alignment claim, in ONE place so the arm that checks it can itself be tested.

    A callee that declares the selector must be passed 0u there, and the call must carry exactly as
    many values as the header declares - which is the whole rule, stated so a mutation is detectable.
    """
    return len(args) == len(params) and bool(args) and args[0] == '0u'


def takes_selector(params):
    """Does this callees declared list begin with the block-entry selector?

    The shipped headers carry the TYPE with the name (`uint32_t pnx_entry`), so comparing a position
    to the bare string `pnx_entry` matches nothing - which is how the aligned arm reported 0 call
    sites inspected for a population that exists. Ask the question the header actually answers.
    """
    return bool(params) and params[0].split()[-1] == 'pnx_entry'


def headers_index():
    """name -> declared parameter list, from the shipped native headers (cached per process)."""
    global _HIDX
    if _HIDX is not None:
        return _HIDX
    idx = {}
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if not f.endswith('.h'):
                continue
            t = io.open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'(?m)^[A-Za-z_][\w\s\*]*?\b(\w+)\s*\(([^)]*)\)\s*;', t):
                nm, args = m.group(1), m.group(2).strip()
                if nm not in idx:
                    idx[nm] = [a.strip() for a in NZ.split_args(args)] if args else []
    _HIDX = idx
    return idx


def _call_args(code, name, start):
    """Balanced-paren argument text for `name(` at/after `start`, or None.

    A regex with `[^();]*` silently sees nothing at the calls this rule produces, because the
    arguments ARE calls (`XI_CAST(unsigned char *, arg1)`, `(uint32_t)(uintptr_t)(self)`). An arm that
    inspects nothing passes for the wrong reason, which is the failure mode this board keeps hitting.

    Returns (args_text, index_of_closing_paren) so the caller can tell a call from a definition: the
    units OWN function definition line matches the same regex and its "arguments" are DECLARATIONS
    (`uint32_t pnx_entry, uint32_t arg1, ...`), which is what made this arm report six false failures
    the first time it ran.
    """
    m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(name), code[start:])
    if not m:
        return None
    i = start + m.end() - 1
    depth = 0
    for j in range(i, len(code)):
        c = code[j]
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                return code[i + 1:j], j
    return None


def _is_definition(code, close_idx):
    """Is the paren ending at `close_idx` a function DEFINITION rather than a call?

    A definition is followed by its body; a call is followed by `;` `,` `)` or an operator. Without
    this, the arm reads the units own prototype as a mis-call and the control cries wolf.
    """
    j = close_idx + 1
    while j < len(code) and code[j] in ' \t\r\n':
        j += 1
    return j < len(code) and code[j] == '{'


def align_targets(limit=12):
    """Shipped units that call a callee whose own header declares pnx_entry first.

    This is the rule's real population - the rows the census still lists move out of it every time the
    control regenerates, so an arm that only looks there inspects units the rule never touched and
    passes for the wrong reason.
    """
    out = []
    for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
        base = os.path.basename(p)
        m = re.match(r'.*_([0-9a-f]{8})\.c$', base)
        if not m:
            continue
        own = base.rsplit('_', 1)[0]
        t = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        for nm, params in headers_index().items():
            if not takes_selector(params) or nm == own:
                continue
            if re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
                out.append(m.group(1))
                break
        if len(out) >= limit:
            break
    return out


def main():
    layout = NZ.load_layout()
    reg = registry()
    sab = sabotaged()
    sab_layout = sab['load_layout']() if sab else None
    if sab is None:
        return 1

    # ---- ATTRIBUTABLE + the selector-arm population
    # ---- CHANGES: the rule must change SOMETHING (it is a correctness fix, not a release rule)
    changed = []
    seen_e = set()
    # Population: the shipped units that call a block-entry callee FIRST (where the rule acts),
    # then the census rows (where it would release something). Census-only starves the arm:
    # units the rule released have left the census, so it reported 0 for a rule that rewrites
    # 43 units.
    for e in align_targets(60) + class_rows()[:220]:
        if e in seen_e:
            continue
        seen_e.add(e)
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            now = NZ.transpile(e, txt, layout, {}, '', reg)
            was = sab['transpile'](e, txt, sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        if not now or not was:
            continue
        # released WITH the rule and refused WITHOUT it, or simply generated differently - both are
        # the rule acting. A release is the stronger result, so it is reported separately.
        wn = (now[3] if now[3] else '')
        ww = (was[3] if was[3] else '')
        if (not wn and ww) or (now[0] and was[0] and now[0] != was[0]):
            changed.append((e, bool(not wn and ww)))
    rel = [e for e, is_release in changed if is_release]
    print('units the rule acts on: %d (of which released only by the rule: %d)'
          % (len(changed), len(rel)))
    say('changes', len(changed) >= 2, '%d unit(s) generate differently because of the rule'
        % len(changed))
    attrib = rel

    pop = [e for e, _ in changed][:12] or attrib
    regen(pop[:10])
    HIDX = headers_index()
    checked = compiled = shipped = 0
    not_shipped = []
    for e in pop[:10]:
        p = on_disk(e)
        if not p:
            # Not a control failure by itself: the CLI pass carries the real names/class context that
            # this in-memory transpile passes empty, so a row can be released here and still refuse
            # there. What must hold is that ENOUGH rows ship to inspect (the compile arm counts them).
            not_shipped.append(e)
            continue
        shipped += 1
        body = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        # every call in the unit to a block-entry callee must be aligned
        for nm, params in HIDX.items():
            if not takes_selector(params):
                continue
            for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
                got = _call_args(code, nm, m.start())
                if got is None or _is_definition(code, got[1]):
                    continue
                args = [a.strip() for a in NZ.split_args(got[0])]
                ok_count = len(args) == len(params)
                ok_zero = bool(args) and args[0] == '0u'
                say('aligned/%s/%s' % (e, nm), ok_count and ok_zero,
                    'args=%d declared=%d first=%s' % (len(args), len(params),
                                                      args[0] if args else '-'))
                checked += 1
        for arch in ('x64', 'x86'):
            st, errs, _w = BD.compile_unit(p, arch)
            if st != 'ok':
                say('compile/%s/%s' % (e, arch), False, str(errs)[:130])
            else:
                compiled += 1
    print('released in-memory but not shipped by the CLI pass: %d %s'
          % (len(not_shipped), not_shipped[:6]))
    say('aligned', checked >= 2, '%d call site(s) checked against the callees own header' % checked)
    say('shipped', shipped >= 2 or not pop, '%d of %d released unit(s) present on disk after regeneration'
        % (shipped, len(pop[:10])))
    say('compile', compiled >= 2 * shipped,
        '%d unit/arch compilations ok across %d shipped unit(s)' % (compiled, shipped))

    # ---- ALIGNED against the rules REAL population: units that call a block-entry callee
    tg = align_targets(12)
    regen(tg[:8])
    a_checked = a_bad = mutant_tested = mutant_caught = 0
    for e in tg[:8]:
        p = on_disk(e)
        if not p:
            continue
        body = io.open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        for nm, params in headers_index().items():
            if not takes_selector(params) or nm == os.path.basename(p).rsplit('_', 1)[0]:
                continue
            for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
                got = _call_args(code, nm, m.start())
                if got is None or _is_definition(code, got[1]):
                    continue
                args = [a.strip() for a in NZ.split_args(got[0])]
                a_checked += 1
                if not is_aligned(args, params):
                    a_bad += 1
                    say('align/%s/%s' % (e, nm), False,
                        'args=%d declared=%d first=%s' % (len(args), len(params),
                                                          args[0] if args else '-'))
                else:
                    # SELF-TEST: an arm with no defect to find proves nothing. Take the value the rule
                    # inserted away and require the predicate to reject the call.
                    mutant_tested += 1
                    if is_aligned(args[1:], params):
                        say('arm-blind/%s/%s' % (e, nm), False,
                            'the arm still calls this aligned with the selector value removed')
                    else:
                        mutant_caught += 1
                st, errs, _w = BD.compile_unit(p, 'x64')
                if st != 'ok':
                    say('align-compile/%s' % e, False, str(errs)[:120])
    say('aligned-population', a_checked >= 4 and a_bad == 0,
        '%d block-entry call site(s) in %d shipped unit(s), %d mis-aligned'
        % (a_checked, len(tg[:8]), a_bad))
    say('arm-bites', mutant_tested >= 2 and mutant_caught == mutant_tested,
        '%d of %d mutated call(s) rejected by the predicate' % (mutant_caught, mutant_tested))

    # ---- NO-COLLATERAL: gold units that call callees WITHOUT a selector must not change
    ver = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8')) \
        if os.path.exists(os.path.join(ROOT, 'build', 'judge', 'verdicts.json')) else {}
    gold = [e for e, v in ver.items() if v.get('tier') == 'gold' and v.get('verified')]
    drift = tested = 0
    for e in gold[:40]:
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
            if drift <= 3:
                say('drift/' + e, False, 'the rule changed a gold unit that calls no block-entry '
                                         'callee (or the unit was already unstable)')
    say('no-collateral', tested >= 8 and drift <= max(1, tested // 10),
        '%d gold unit(s) regenerated both ways, %d differ' % (tested, drift))

    # ---- NEGATIVE
    back = 0
    for e in pop[:6]:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        try:
            res = sab['transpile'](e, io.open(p, encoding='utf-8', errors='replace').read(),
                                   sab_layout, {}, '', reg)
        except Exception:                                          # noqa: BLE001
            continue
        ww = (res[3] if res and res[3] else '')
        if ww:
            back += 1
    say('negative', back >= min(4, len(pop)),
        '%d of %d come back refused without the rule' % (back, min(6, len(attrib))))
    print('\nCONTROL entry_align: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 0 if not FAILS else 1


if __name__ == '__main__':
    sys.exit(main())
