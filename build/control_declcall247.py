"""Pass 247 control: the declared-parameter shim alignment, gated in process before a release.

OFF is PNX_DECLCALL247=0 (the rule must be able to be absent) and, separately, `git show
HEAD:tools/nativeize.py` imported as a second module - the kit lesson from pass 245: when a patch replaces
region of a station, 'OFF equals the pre-patch station' has to be measured, not assumed. ON is the default.
Both drive the SHIPPING transpile, because install/reship skip already-installed rows and a control that
re-enters the release path renders nothing.

Arms:
 1 population   the 389 rows build/shimcell246.py named; ask the shipping detector how many still disagree
 2 attributable every row whose shim text moved is explained by the rule's own record (DECLCALL_LAST):
                a mover with no record is an unexplained move, which is the failure mode that has misled me
                six times now
 3 shape        for every moved row the emitted shim's call to that callee now hands the number of arguments
                the header declares - the thing the rule exists to fix, so this arm can fail it
 4 predicate    the rule says NO where it should: a row whose pairs already match the declaration keeps
                byte-identical bytes, and switch-OFF changes nothing
 5 can-fail     150 installed rows NOT in the population render identical shim text ON vs OFF
 6 no-drift     no gold row's shim may move without being named here (the verdict fingerprint covers the
                shim, so a moved shim means the row must be re-proved - count them, do not hide them)
 7 compile      30 rows rendered ON and OFF, compiled x64 AND x86 through the release gate's own shape; an
                ON-only failure is attributable to the rule
"""
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
CELLS = os.path.join(ROOT, 'build', 'shimcell246.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NAT = os.path.join(ROOT, 'src', 'native')
SAMPLE = int(os.environ.get('SAMPLE', '30'))
CANFAIL = int(os.environ.get('CANFAIL', '150'))


def log(m):
    print('%s %s' % (time.strftime('%H:%M:%S'), m), flush=True)


def load(tag, path, env):
    import importlib.util
    for k in ('PNX_DECLCALL247',):
        os.environ.pop(k, None)
    os.environ.update(env)
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


def main():
    ok = True
    off = load('nz_d247off', os.path.join(ROOT, 'tools', 'nativeize.py'), {'PNX_DECLCALL247': '0'})
    on = load('nz_d247on', os.path.join(ROOT, 'tools', 'nativeize.py'), {})
    head_txt = subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:tools/nativeize.py'],
                              capture_output=True, text=True, encoding='utf-8').stdout
    if 'declcall247' in head_txt:
        log('HEAD already has the rule - commit order is wrong, this control cannot discriminate')
        return 1
    head_path = os.path.join(ROOT, 'tools', 'nativeize_head247.py')
    open(head_path, 'w', encoding='utf-8', newline='').write(head_txt)
    head = load('nz_d247head', head_path, {})
    # tag the arms: the lib is cached, so which setting is active has to travel with the module that renders
    off.arm247 = 'off'
    on.arm247 = 'on'
    head.arm247 = 'head'
    import build as BD                                       # noqa: E402
    import price_callees_52 as P52                           # noqa: E402
    import declcall247 as DC                                 # noqa: E402
    layout, names_o, oracle = P52.ctx()
    reg = on.load_registry()

    # the two indexes the reverted pass-246 module used to own; built here so this control does not depend
    # on a rule that is no longer wired in
    def _count_args(text, i):
        depth, j = 0, i
        while j < len(text):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    inner, d, n = text[i + 1:j], 0, 0
                    if inner.strip():
                        n = 1
                    for ch in inner:
                        if ch in '([{':
                            d += 1
                        elif ch in ')]}':
                            d -= 1
                        elif ch == ',' and d == 0:
                            n += 1
                    return n
            j += 1
        return None

    nidx = {}
    for _e, _r in reg.items():
        _nm = (_r or {}).get('name')
        if _nm:
            nidx.setdefault(_nm, _e)
    HDRS = {}
    for base, _d, fs in os.walk(NAT):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.h$', f)
            if m:
                HDRS.setdefault(m.group(1), os.path.join(base, f))
    decl = {}
    for nm, e in nidx.items():
        p = HDRS.get(e)
        if not p:
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        mm = re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), t)
        if mm:
            decl[nm] = _count_args(t, mm.end() - 1)
    log('indexes: %d callee names, %d declared parameter counts' % (len(nidx), len(decl)))
    store = json.load(open(STORE, encoding='utf-8'))
    cells = json.load(open(CELLS, encoding='utf-8')) if os.path.isfile(CELLS) else {}
    pop = sorted({e for v in cells.values() for e in v})
    log('arm1 population: %d rows named by build/shimcell246.py (%d callees)' % (len(pop), len(cells)))

    def render(mod, e, want_shim=False):
        """Returns (native, header, shim) - arm 2/3 compare the SHIM, arm 7 must compile the unit against
        its own HEADER. The first version reused want_shim's tuple for both and wrote the shim text into
        <stem>.h, so clang died on the shim's `#include "cow.h"` and arm 7 failed 40/40 under BOTH arms:
        an arm that cannot fire reports a number that means nothing."""
        p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return None
        t = open(p, encoding='utf-8', errors='replace').read()
        # the switch is read at CALL time by design (the lib is imported once and cached), so each arm must
        # set it around its own render or both arms measure the same setting
        os.environ['PNX_DECLCALL247'] = '0' if getattr(mod, 'arm247', 'on') == 'off' else '1'
        DC.reset_247()
        try:
            del mod.UNIT_HAZARDS[:]
            r = mod.transpile(e, t, layout, names_o, oracle.get(e, ''), reg)
        except Exception:                                     # noqa: BLE001
            return None
        if not isinstance(r, tuple) or not r or not isinstance(r[0], str):
            return None
        return (r[0],
                r[1] if len(r) > 1 and isinstance(r[1], str) else '',
                r[2] if len(r) > 2 and isinstance(r[2], str) else '')

    def call_arity(shim, fname):
        m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), shim or '')
        if not m:
            return None
        a = DC._top_level_args(shim, m.end() - 1) if hasattr(DC, '_top_level_args') else None
        if a is None:
            depth, j = 0, m.end() - 1
            while j < len(shim):
                if shim[j] == '(':
                    depth += 1
                elif shim[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            inner = shim[m.end():j]
            d, n = 0, (1 if inner.strip() else 0)
            for ch in inner:
                if ch in '([{':
                    d += 1
                elif ch in ')]}':
                    d -= 1
                elif ch == ',' and d == 0:
                    n += 1
            return n
        return len([x for x in a if x.strip()])

    # ---- 2/3 over the population, and 6 the gold exposure -------------------
    movers, unexplained, wrong, gold_moved = [], [], [], []
    for e in pop[:SAMPLE]:
        pr = render(on, e, want_shim=True)
        rec = dict(DC.DECLCALL_LAST.get(e) or {})   # capture BEFORE the OFF render resets the record
        q = render(off, e, want_shim=True)
        if not pr or not q or pr[2] == q[2]:
            continue
        movers.append(e)
        if not rec:
            unexplained.append(e)
            continue
        fname = (reg.get(e) or {}).get('name')
        want_n = None
        for nm, ee in nidx.items():
            if ee == e:
                want_n = decl.get(nm)
                fname = nm
                break
        got_n = call_arity(pr[2], fname) if fname else None
        if want_n is not None and got_n is not None and got_n != want_n:
            wrong.append((e, fname, got_n, want_n))
        if (store.get(e) or {}).get('tier') == 'gold':
            gold_moved.append(e)
    log('arm2 attributable: %d/%d sampled rows moved their shim; %d movers have no record from the rule'
        % (len(movers), min(SAMPLE, len(pop)), len(unexplained)))
    if not movers:
        # 'no movers' means one of two very different things, and only the rule's own reason can tell them
        # apart: there was nothing to fix, or the rule is too narrow to fire. Record why it stood aside.
        why = {}
        for e in pop[:SAMPLE]:
            render(on, e, want_shim=True)
            w = (DC.DECLCALL_SKIP.get(e) or 'never consulted')
            why[w.split(':')[0][:52]] = why.get(w.split(':')[0][:52], 0) + 1
        log('     WHY the rule stood aside (first %d of the population): %s'
            % (min(SAMPLE, len(pop)), ', '.join('%s=%d' % (k, v) for k, v in
                                                sorted(why.items(), key=lambda kv: -kv[1])[:6])))
    for e in unexplained[:5]:
        log('     UNEXPLAINED %s' % e)
    log('arm3 shape: %d row(s) whose shim STILL hands the wrong number of arguments' % len(wrong))
    for e, nm, g_, w_ in wrong[:5]:
        log('     WRONG %s %s: %d vs declared %d' % (e, nm, g_, w_))
    ok = ok and not unexplained and not wrong
    if not movers:
        log('     NO movers: the arm cannot fire on this sample, so the release step re-checks shape '
            'against the whole population')
        ok = False
    log('arm6 no-drift: %d gold row(s) among the movers (their fingerprint covers the shim, so they must '
        'be re-proved, not quietly kept): %s' % (len(gold_moved), gold_moved[:6]))

    # ---- 4 predicate: the NO cases -----------------------------------------
    no_rows = [e for e, v in store.items() if v and (v.get('why') or '') in ('fault', 'eax')][:20]
    changed_no = []
    for e in no_rows:
        pr, q = render(on, e, want_shim=True), render(off, e, want_shim=True)
        if pr and q and pr[2] != q[2]:
            changed_no.append(e)
    # switch OFF must equal HEAD word for word
    diff_head = []
    for e in pop[:12]:
        a, b = render(off, e, want_shim=True), render(head, e, want_shim=True)
        if a and b and a[2] != b[2]:
            diff_head.append(e)
    log('arm4 predicate: %d/%d real-verdict rows changed shim text (should be 0 unless they were in the '
        'population); OFF differs from HEAD on %d of 12 (must be 0)'
        % (len(changed_no), len(no_rows), len(diff_head)))
    ok = ok and not diff_head and not changed_no

    # ---- 5 can-fail: rows outside the population ---------------------------
    outside = sorted({e for e in store if e not in set(pop)})[:CANFAIL]
    moved_out = []
    for e in outside:
        pr, q = render(on, e, want_shim=True), render(off, e, want_shim=True)
        if pr and q and pr[2] != q[2]:
            moved_out.append(e)
    log('arm5 can-fail: %d rows outside the population, %d moved their shim' % (len(outside), len(moved_out)))
    for e in moved_out[:5]:
        log('     MOVED %s %s' % (e, DC.DECLCALL_LAST.get(e)))
    ok = ok and not moved_out

    # ---- 7 compile both widths ---------------------------------------------
    gate = os.path.join(ROOT, 'build', 'gatedecl247')
    f_on = f_off = 0
    for e in (movers or pop)[:min(20, len(pop))]:
        for tag, mod in (('on', on), ('off', off)):
            pr = render(mod, e, want_shim=True)
            if not pr:
                continue
            txt = pr[0]
            d = os.path.join(gate, tag, e)
            os.makedirs(d, exist_ok=True)
            nm = (reg.get(e) or {}).get('name') or ('cow_%s' % e)
            stem = '%s_%s' % (nm, e)
            for h in re.findall(r'#include\s+"([\w.]+\.h)"', txt):
                if h == '%s.h' % stem:
                    continue
                src = os.path.join(NAT, 'include', h)
                if not os.path.isfile(src):
                    hit = [os.path.join(b, f) for b, _dd, fs in os.walk(NAT) if f == h]
                    src = hit[0] if hit else None
                if src:
                    open(os.path.join(d, h), 'w', encoding='utf-8').write(
                        open(src, encoding='utf-8', errors='replace').read())
            open(os.path.join(d, "%s.h" % stem), "w", encoding="utf-8").write(pr[1] or "")
            cp = os.path.join(d, '%s.c' % stem)
            open(cp, 'w', encoding='utf-8').write(txt)
            for arch in ('x64', 'x86'):
                try:
                    res = BD.compile_unit(cp, arch)
                    st = res[0] if isinstance(res, tuple) else res
                except Exception as exc:                      # noqa: BLE001
                    st, res = 'exc', repr(exc)[:120]
                if st != 'ok':
                    if tag == 'on':
                        f_on += 1
                    else:
                        f_off += 1
                    if tag == 'on' and f_on <= 3:
                        log('     COMPILE FAIL(on) %s %s: %s' % (e, arch, str(res)[:180]))
    log('arm7 compile: ON failures %d, OFF failures %d' % (f_on, f_off))
    ok = ok and f_on <= f_off
    if os.path.exists(head_path):
        os.remove(head_path)
    log('CONTROL %s' % ('PASS' if ok else 'FAIL'))
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
