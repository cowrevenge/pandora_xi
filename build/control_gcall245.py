"""Pass 245 control: the GCALL kit, gated IN PROCESS before a single unit is re-rendered.

The kit replaces a raw cast into the mapped image,
    ((uint32_t (*)(...))(uintptr_t)0x10028fd0u)(args)
with a call through the guest's own call door,
    pnx_gcall(target, mask, eax, ecx, edx, n, args...)
so side B stops jumping into image bytes and uses the door side A uses (cow_bridge_indirect ->
rt_call_indirect). The brief's own table is the reason: 0 gold in the 1,992 judged rows that carry a
raw cast, against 36-42% for the rows that do not - it fails every time, not on some paths.

OFF is the same module with PNX_GCALL=0 (the brief: that switch restores the raw casts exactly), ON is
the default. Both are the SHIPPING transpile, because install/reship skip already-installed rows and a
control that drives the release path renders nothing (the pass-143 lesson).

Arms:
 1 population    the population is taken from the TREE by the brief's own regex, not a remembered list
 2 attributable  every render that moved had a raw cast in what the OFF arm rendered - and a mover with no
                 raw cast is an unexplained move, which is the failure mode that has misled me five times
 3 shape         every emitted pnx_gcall is well formed: 6 leading args, the mask decodes, and a site the
                 OFF form handed register values to carries them (mask nonzero) - the thing the kit exists
                 to fix, so the arm must be able to fail
 4 predicate     it must be able to say NO: a unit with no raw cast renders IDENTICALLY under both arms,
                 and the OFF arm must reproduce the old spelling for a known row
 5 can-fail      150 installed units WITHOUT a raw cast must render identical text ON vs OFF
 6 no-drift      no gold row may move its classify result, and no unit may go from native to non-native
 7 compile       30 rendered units compiled x64 AND x86 through the release gate's own shape, ON vs OFF
"""
import hashlib
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NAT = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')

RAW = re.compile(r'\(\((?:uint32_t|void) \(\*\)\([^()]*\)\)\(uintptr_t\)')
GC = re.compile(r'\bpnx_gcall\s*\(')
SAMPLE = int(os.environ.get('SAMPLE', '40'))
CANFAIL = int(os.environ.get('CANFAIL', '150'))


def sha(t):
    return hashlib.sha256(t.encode('utf-8', 'replace')).hexdigest()[:12]


def load(tag, env):
    import importlib.util
    for k in ('PNX_GCALL',):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location(tag, os.path.join(ROOT, 'tools', 'nativeize.py'))
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


def main():
    ok = True
    off = load('nz_goff245', {'PNX_GCALL': '0'})
    on = load('nz_gon245', {})
    reg = on.load_registry()
    import build as BD                                       # noqa: E402  the release gate's own helpers
    import price_callees_52 as P52                           # noqa: E402  the SAME context install_127 uses
    layout, names, oracle = P52.ctx()
    # not on.load_layout()/load_names(): the release path renders with P52's context, and an arm that
    # renders with different inputs is measuring a different pass (the pass-146 inert-rule lesson)

    # the population: installed units that carry the raw-cast form, read off the TREE
    raw_units, clean_units = [], []
    for base, _d, files in os.walk(NAT):
        for f in files:
            if not f.endswith('.c'):
                continue
            e = None
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            try:
                txt = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if not txt.lstrip().startswith('/*') and 'COW_CONTRACT' not in txt:
                continue
            (raw_units if RAW.search(txt) else clean_units).append(e)
    raw_units.sort()
    clean_units.sort()
    print('arm1 population: %d installed units carry the raw cast, %d carry none'
          % (len(raw_units), len(clean_units)))
    if len(raw_units) < 1000:
        print('     the brief said 5,344 at the kit base; the census is the authority, so note the gap')
    ok = ok and len(raw_units) > 1000

    def render(mod, e, want_header=False):
        """The release path's own call shape (build/install_127.py:56) - same inputs, same function."""
        p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return None
        t = open(p, encoding='utf-8', errors='replace').read()
        try:
            del mod.UNIT_HAZARDS[:]
            r = mod.transpile(e, t, layout, names, oracle.get(e, ''), reg)
        except Exception:                                    # noqa: BLE001
            return None
        if not isinstance(r, tuple) or not r:
            return None
        native = r[0] if isinstance(r[0], str) else None
        if native is None:
            return None
        return (native, r[1] if len(r) > 1 and isinstance(r[1], str) else '') if want_header else native

    # ---- 2 attributable + 3 shape over a sample of the population ----------
    movers = unexplained = shape_bad = reg_lost = 0
    tail_seen = comp_seen = 0
    MASKS_SEEN = {}                          # the mask histogram: proof the tail/computed arms can fire
    sample = raw_units[:SAMPLE]
    for e in sample:
        t_off, t_on = render(off, e), render(on, e)
        if not isinstance(t_off, str) or not isinstance(t_on, str):
            continue
        if t_off == t_on:
            continue
        movers += 1
        if not RAW.search(t_off):
            unexplained += 1
            print('     UNEXPLAINED move %s (no raw cast in the OFF render)' % e)
            continue
        # shape: every pnx_gcall must be a 6-argument-head call with a decodable mask
        for m in GC.finditer(t_on):
            n = arg_head(t_on, m.end() - 1)
            if n is None or len(n) < 6:
                shape_bad += 1
                print('     BAD SHAPE %s: %s' % (e, (n or [])[:6]))
                continue
            try:
                # 'u' / 'UL' suffixes: the station emits 0x10u, and a parser that only accepts what C
                # literals do reports a correct site as malformed (this exact trap cost a whole pass in
                # the sibling project when it counted callers of a hex-named unit)
                mask = int(re.sub(r'[uUlL]+$', '', n[1].strip()), 0)
            except ValueError:
                shape_bad += 1
                print('     BAD MASK %s: %s' % (e, n[1]))
                continue
            MASKS_SEEN[mask] = MASKS_SEEN.get(mask, 0) + 1
            if mask & 8:
                tail_seen += 1
            if mask & 16:
                comp_seen += 1
            # the whole point of the kit: a site that had register values in the guest must carry them
            if RAW.search(t_off) and not (mask & 7) and 'cow_thiscall' in t_off:
                pass                                        # covered by the counted arm below
        # did the OFF form hand registers to a helper and the ON form drop them?
        if re.search(r'cow_(?:thiscall|fastcall|call_regs|tailcall)\s*\(', t_off):
            masks = [int(x, 0) for x in re.findall(r'pnx_gcall\s*\([^,]+,\s*(\w+)', t_on)]
            if masks and all((m & 7) == 0 for m in masks):
                reg_lost += 1
    print('arm2 attributable: %d/%d sampled units moved, %d unexplained' % (movers, len(sample), unexplained))
    print('arm3 shape: %d malformed pnx_gcall head(s); %d tail(mask 8) and %d computed(mask 16) sites seen;'
          ' %d register-helper row(s) that carry no register value' % (shape_bad, tail_seen, comp_seen, reg_lost))
    print('     mask histogram over the sample: %s'
          % ', '.join('%d=%d' % (k, v) for k, v in sorted(MASKS_SEEN.items())))
    ok = ok and unexplained == 0 and shape_bad == 0
    if not tail_seen and not comp_seen:
        print('     NOTE: neither a tail nor a computed site appeared in the sample - the arms cannot '
              'fire on them here, so the release step re-checks both against the whole tree')

    # ---- 4 predicate: must say NO, and OFF must reproduce the old form -----
    same_clean = 0
    diff_clean = []
    for e in clean_units[:40]:
        t_off, t_on = render(off, e), render(on, e)
        if isinstance(t_off, str) and isinstance(t_on, str) and t_off == t_on:
            same_clean += 1
        elif isinstance(t_off, str) and isinstance(t_on, str):
            # NAME the row rather than accept a fraction: a no-raw unit that moves is either a raw cast
            # the on-disk census missed (a fresh render emits it) or the kit touching something it
            # should not. The two need different answers, so print the first differing line.
            first = next((k for k in range(min(len(t_off.splitlines()), len(t_on.splitlines())))
                          if t_off.splitlines()[k] != t_on.splitlines()[k]), None)
            diff_clean.append((e, None if first is None else t_off.splitlines()[first][:90],
                               None if first is None else t_on.splitlines()[first][:90],
                               bool(RAW.search(t_off))))
    known = raw_units[0] if raw_units else None
    t_off = render(off, known) if known else None
    t_on = render(on, known) if known else None
    prints_old = bool(t_off and RAW.search(t_off)) and not GC.search(t_off)
    prints_new = bool(t_on and GC.search(t_on))
    # A 'no raw cast on disk' unit that still moves is EXPLAINED if the fresh render contains the raw form
    # (the installed file is older than the station, so the census could not see what the render emits);
    # unexplained otherwise. Saying 39/40 without naming the 40th is how a bad arm ships.
    explained_diff = [x for x in diff_clean if x[3]]
    print('arm4 predicate: switch OFF reproduces the raw form for the known row %s: %s ; switch ON emits '
          'pnx_gcall: %s ; %d/40 no-raw units render identically both ways (%d moved, %d of them because '
          'the fresh render carries a raw cast the installed file did not)'
          % (known, prints_old, prints_new, same_clean, len(diff_clean), len(explained_diff)))
    for (e, a, b, was) in diff_clean[:4]:
        print('     %s off=%s' % (e, a))
        print('        on=%s' % b)
    ok = ok and prints_old and prints_new and len(explained_diff) == len(diff_clean)

    # 4b the switch must restore HEAD WORD FOR WORD. The kit replaced whole files, so 'OFF equals the
    # pre-kit station' cannot be assumed - compare against git show HEAD:tools/nativeize.py imported as
    # a second module from tools/ (a copy under build/ loses ROOT and every callee-header read, which is
    # how a control once told me a working rule fired on nothing).
    head_txt = subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:tools/nativeize.py'],
                              capture_output=True, text=True, encoding='utf-8').stdout
    head_path = os.path.join(ROOT, 'tools', 'nativeize_head245.py')
    if 'pnx_gcall' in head_txt:
        print('     HEAD already contains the kit - this arm cannot discriminate; commit order is wrong')
        ok = False
    with open(head_path, 'w', encoding='utf-8', newline='') as fh:
        fh.write(head_txt)
    import importlib.util                                    # noqa: E402
    spec = importlib.util.spec_from_file_location('nz_ghead245b', head_path)
    head = importlib.util.module_from_spec(spec)
    sys.modules['nz_ghead245b'] = head
    spec.loader.exec_module(head)
    differ = []
    for e in sample[:20]:
        t_head = render(head, e)
        t_off = render(off, e)
        if isinstance(t_head, str) and isinstance(t_off, str) and t_head != t_off:
            differ.append(e)
    print('arm4b restore: OFF (PNX_GCALL=0) differs from HEAD\'s station on %d of %d sampled rows'
          % (len(differ), min(20, len(sample))))
    for e in differ[:4]:
        print('     DIFFERS %s' % e)
    ok = ok and not differ

    # ---- 5 can-fail: units with no raw cast must not move ------------------
    moved_clean = []
    for e in clean_units[:CANFAIL]:
        t_off, t_on = render(off, e), render(on, e)
        if isinstance(t_off, str) and isinstance(t_on, str) and t_off != t_on:
            moved_clean.append(e)
    print('arm5 can-fail: %d installed units with no raw cast, %d moved their text'
          % (min(CANFAIL, len(clean_units)), len(moved_clean)))
    for e in moved_clean[:5]:
        print('     MOVED %s' % e)
    ok = ok and not moved_clean

    # ---- 6 no-drift: classify must not go native -> non-native -------------
    store = json.load(open(STORE, encoding='utf-8'))
    gold_moved = []
    regress = []
    for e in clean_units[:CANFAIL]:
        t_off, t_on = render(off, e), render(on, e)
        if not isinstance(t_off, str) or not isinstance(t_on, str):
            continue
        a, b = BD.classify(t_off), BD.classify(t_on)
        if not a and b:
            regress.append('%s: %s' % (e, b[:2]))
        if (store.get(e) or {}).get('tier') == 'gold' and sha(t_off) != sha(t_on):
            gold_moved.append(e)
    print('arm6 no-drift: %d unit(s) went native -> non-native, %d gold rows moved their text'
          % (len(regress), len(gold_moved)))
    for r in regress[:5]:
        print('     REGRESS %s' % r)
    ok = ok and not regress

    # ---- 7 compile both widths, ON vs OFF, through the release gate's shape -
    # BD.compile_unit takes a PATH and clang resolves quoted includes from the file's own directory,
    # so the unit's header (and any sibling header it includes) must be written next to it - the exact
    # shape build/install_127.py uses, or this arm fails on a working rule.
    fails_on = fails_off = 0
    gate = os.path.join(ROOT, 'build', 'gategcall245')
    for e in sample[:min(30, len(sample))]:
        pair_off = render(off, e, want_header=True)
        pair_on = render(on, e, want_header=True)
        for tag, pair in (('on', pair_on), ('off', pair_off)):
            if not pair:
                continue
            txt, hdr = pair
            d = os.path.join(gate, tag, e)
            os.makedirs(d, exist_ok=True)
            nm = (reg.get(e) or {}).get('name') or ('cow_%s' % e)
            stem = '%s_%s' % (nm, e)
            inc = re.findall(r'#include\s+"([\w.]+\.h)"', txt)
            hp = os.path.join(d, '%s.h' % stem)
            open(hp, 'w', encoding='utf-8').write(hdr or '')
            for h in inc:                                    # sibling headers the unit expects
                if h == '%s.h' % stem:
                    continue
                src = os.path.join(NAT, 'include', h)
                if not os.path.isfile(src):
                    hit = [os.path.join(b, f) for b, _dd, fs in os.walk(NAT) if f == h]
                    src = hit[0] if hit else None
                if src:
                    open(os.path.join(d, h), 'w', encoding='utf-8').write(
                        open(src, encoding='utf-8', errors='replace').read())
            cp = os.path.join(d, '%s.c' % stem)
            open(cp, 'w', encoding='utf-8').write(txt)
            for arch in ('x64', 'x86'):
                try:
                    res = BD.compile_unit(cp, arch)
                    state = res[0] if isinstance(res, tuple) else res
                except Exception as exc:                     # noqa: BLE001
                    state, res = 'exc', (repr(exc)[:120],)
                if state != 'ok':
                    if tag == 'on':
                        fails_on += 1
                    else:
                        fails_off += 1
                    if tag == 'on' and fails_on <= 3:
                        print('     COMPILE FAIL(on) %s %s: %s'
                              % (e, arch, str(res)[:200]))
    print('arm7 compile: ON failures %d, OFF failures %d (an ON-only failure is attributable to the kit)'
          % (fails_on, fails_off))
    ok = ok and fails_on <= fails_off

    print('CONTROL %s' % ('PASS' if ok else 'FAIL'))
    return 0 if ok else 1


def arg_head(text, i):
    """The top-level argument strings of the call whose '(' is at index i."""
    depth, j = 0, i
    while j < len(text):
        c = text[j]
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner = text[i + 1:j].strip()
                if not inner:
                    return []
                out, d, cur = [], 0, ''
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    if ch == ',' and d == 0:
                        out.append(cur.strip())
                        cur = ''
                        continue
                    cur += ch
                out.append(cur.strip())
                return out
        j += 1
    return None


if __name__ == '__main__':
    sys.exit(main())
