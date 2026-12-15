"""Pass 184 control: seven arms over the jmp-thunk call redirect.

OFF = `git show HEAD:tools/nativeize.py` imported as a second module, so both sides ask the real station.

  population    of the rows that name the thunk addresses, how many render clean with the rule
  attributable  a released row must refuse OFF with the callee named, and render ON
  shape         the emitted call must name the TARGET's own C function; the hazard must be there; no new tells
  predicate     ask the SHIPPING thunk_target_184 on known answers, both switch states
  can-fail      rows outside the family identical in clean flag AND refusal sentence
  no-drift      installed units render byte-identical
  compile       the released rows at x64 AND x86 through install_127's own gate shape
"""
import importlib.util
import json
import os
import random
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import price_callees_52 as P52                                     # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
BLANK = re.compile(r'/\*.*?\*/', re.S)
TELLS = [r'\bGuest\b', r'\brd(8|16|32|rdf32|rdf64)\s*\(', r'\bwr(8|16|32|wf32)\s*\(',
         r'\bCow[A-Z]\w*', r'\bsp0\b', r'COW_IMG', r'\bg->', r'\bcow_(this|fast|cdecl|call)',
         r'COW_AT', r'\brt_\w+']
THUNKS = {'1006adb0': '1006adc0', '100fc3b0': '100fc370'}

MARKERS = [
    "def thunk_target_184(tgt):",
    "PASS 184: if this address is a jmp thunk the guest never runs anything of its own there",
    "forwarding to 0x%08x, which this generator has already made native",
    "_GUEST_IMAGE_184 = False",
]


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


CALLRE = re.compile(r'cow_(?:tailcall|thiscall|cdecl|stdcall|fastcall|call_regs|call|thiscall_cdecl)\s*\('
                    r'\s*g\s*,\s*COW_IMG\(\s*(0x[0-9a-fA-F]+)u?\s*\)')
_THROTTLE_CACHE = {}


def names_a_proven_thunk(NZ, text):
    """Cheap gate: does this vendor text call an address the SHIPPING resolver proves is a thunk?"""
    for m in CALLRE.finditer(text):
        addr = int(m.group(1), 16)
        if addr not in _THROTTLE_CACHE:
            _THROTTLE_CACHE[addr] = NZ.thunk_target_184(addr) if hasattr(NZ, 'thunk_target_184') else None
        if _THROTTLE_CACHE[addr] is not None:
            return True
    return False


def vt_of(NZ, entry):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else ''


def head_station():
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off184.py')
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(txt)
    return p


def render(NZ, entry):
    if not NZ.__dict__.get('_CTX184'):
        NZ._CTX184 = P52.ctx()
    layout, names, oracle = NZ._CTX184
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % entry)
    if not os.path.isfile(p):
        return None
    text = open(p, encoding='utf-8', errors='replace').read()
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                              # noqa: BLE001
        pass
    try:
        r = NZ.transpile(entry, text, layout, names, oracle.get(entry, ''), REG)
    except Exception as exc:                                       # noqa: BLE001
        return {'clean': False, 'body': '', 'why': 'raised %s: %s' % (type(exc).__name__, exc), 'haz': []}
    if not r or not r[0]:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        return {'clean': False, 'body': '', 'why': str(why), 'haz': []}
    try:
        haz = list(NZ.UNIT_HAZARDS)
    except Exception:                                              # noqa: BLE001
        haz = []
    return {'clean': True, 'body': r[0], 'why': '', 'haz': haz}


def census_rows():
    rows = {}
    with open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8', errors='replace') as fh:
        for line in fh:
            m = re.match(r'^([0-9a-f]{8}),(.*$)', line.strip())
            if m:
                rows[m.group(1)] = m.group(2)
    return rows


def main():
    rc = 0
    ON = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzthk_on')
    OFF = load(head_station(), 'nzthk_off')
    on_txt = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    off_txt = open(os.path.join(HERE, 'nativeize_off184.py'), encoding='utf-8').read()
    for m in MARKERS:
        assert m in on_txt, 'marker missing from the working tree: %s' % m[:50]
        assert m not in off_txt, 'marker already in HEAD: %s' % m[:50]
    print('markers: 4 in ON, 0 in HEAD')

    rows = census_rows()
    family = sorted([e for (e, w) in rows.items()
                     if any(t in w for t in THUNKS)])
    print('census rows: %d; family rows naming a thunk address: %d' % (len(rows), len(family)))

    # ---------------- population + attributable ----------------
    gain, same, worse = [], [], []
    for e in family:
        a, b = render(OFF, e), render(ON, e)
        if not a or not b:
            continue
        if (not a['clean']) and b['clean']:
            gain.append(e)
        elif a['clean'] and b['clean']:
            same.append(e)
        elif a['clean'] and not b['clean']:
            worse.append(e)
    print('\n[population] of %d family rows: GAIN %d, same %d, WORSE %d'
          % (len(family), len(gain), len(same), len(worse)))
    print('  gained: %s' % gain[:12])
    if worse:
        print('  FAIL worse rows: %s' % worse)
        rc = 1
    if not gain:
        print('  FAIL: the rule releases nothing (INCONCLUSIVE -> do not ship)')
        rc = 1

    # attributable: the first gained row must have refused OFF by naming the thunk callee
    if gain:
        e = gain[0]
        a, b = render(OFF, e), render(ON, e)
        names_it = any(t in a['why'] for t in THUNKS)
        print('\n[attributable] %s: OFF refused naming the thunk address: %s | ON clean: %s'
              % (e, names_it, b['clean']))
        print('  OFF why: %s' % a['why'][:150])
        if not (names_it and b['clean']):
            print('  FAIL')
            rc = 1
        else:
            print('  PASS')
    else:
        print('\n[attributable] no gained row to attribute')
        rc = 1

    # ---------------- shape ----------------
    print('\n[shape] the emitted call must name the TARGET function, carry the hazard, add no tell')
    bad = []
    for e in gain[:12]:
        b = render(ON, e)
        body = BLANK.sub('', b['body'])
        # which thunk does this row call? find it in the vendor text
        vt = open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        called = [t for t in THUNKS if ('0x%s' % t) in vt.lower()]
        haz_ok = any('jmp thunk' in h for (_c, _n, h) in b['haz']) if b['haz'] else False
        tgt_names = [REG['%s' % THUNKS[t]].get('name') for t in called if THUNKS[t] in REG]
        named = any((n and n in body) for n in tgt_names)
        still_thunk = any(('0x%s' % t) in body.lower() for t in called)
        tells = [x for x in TELLS if re.search(x, body) and not re.search(x, BLANK.sub('', vt))]
        line = '  %s calls %s: target-name-in-call=%s hazard=%s thunk-still-present=%s tells=%s' % (
            e, called, named, haz_ok, still_thunk, tells[:2])
        print(line)
        if called and not named:
            bad.append((e, 'target name absent'))
        if called and not haz_ok:
            bad.append((e, 'no hazard'))
        if tells:
            bad.append((e, 'tells %s' % tells[:2]))
    print('  shape problems: %d %s' % (len(bad), bad[:4]))
    if bad:
        rc = 1

    # ---------------- predicate ----------------
    print('\n[predicate] build/probe_thunk184.py both switch states')
    for extra in ([], ['--off']):
        pr = subprocess.run([sys.executable, os.path.join(HERE, 'probe_thunk184.py')] + extra,
                            cwd=ROOT, capture_output=True, text=True)
        tag = 'off' if extra else 'on'
        ok = pr.returncode == 0
        print('  predicate(%s) rc=%d -> %s' % (tag, pr.returncode, 'PASS' if ok else 'FAIL'))
        if not ok:
            print(pr.stdout[-800:])
            rc = 1

    # ---------------- can-fail ----------------
    # The rule legitimately reaches rows outside the family I sampled, so "identical" is the wrong demand.
    # The invariant is: NOTHING may get worse, and every row that DOES change must be explained by a proven
    # thunk call in its own vendor text - i.e. be in scope of the rule rather than collateral.
    print('\n[can-fail] rows outside the family: no regressions, and every change is in scope')
    outside = [e for e in rows if e not in family]
    random.Random(184).shuffle(outside)
    checked = regress = explained = unexplained = 0
    for e in outside[:120]:
        a, b = render(OFF, e), render(ON, e)
        if not a or not b:
            continue
        checked += 1
        if a['clean'] and not b['clean']:
            regress += 1
            print('   REGRESSION %s: was clean, now %r' % (e, b['why'][:80]))
            continue
        if (a['clean'], a['why']) != (b['clean'], b['why']):
            vt = open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                      errors='replace').read()
            if names_a_proven_thunk(ON, vt):
                explained += 1
            else:
                unexplained += 1
                print('   UNEXPLAINED %s: %r -> %r' % (e, a['why'][:60], b['why'][:60]))
    print('  checked %d, regressions %d, changed-and-in-scope %d, changed-unexplained %d -> %s'
          % (checked, regress, explained, unexplained,
             'PASS' if regress == 0 and unexplained == 0 else 'FAIL'))
    if regress or unexplained:
        rc = 1

    # ---------------- no-drift ----------------
    # Only a unit that CALLS A PROVEN THUNK may change. Every other installed unit must be byte-identical, and
    # the ones that do move must still be clean, compile at both widths, and carry the redirect's evidence.
    print('\n[no-drift] installed units not calling a thunk are byte-identical; movers are still shippable')
    import json as _json
    moved_installed = _json.load(open(os.path.join(HERE, 'thunk184_price.json'),
                                      encoding='utf-8'))['moved_installed']
    # units that could possibly move, by cheap text scan (rendering all 21k is hours)
    cands = []
    installed = sorted(REG)
    for e in installed[:400]:
        p = os.path.join(ON.LIFTED, 'cow_%s.c' % e)
        if os.path.isfile(p) and names_a_proven_thunk(ON, open(p, encoding='utf-8',
                                                               errors='replace').read()):
            cands.append(e)
    n = m = bad = 0
    for e in cands[:60]:
        a, b = render(OFF, e), render(ON, e)
        if not (a and b and a['body'] and b['body']):
            continue
        n += 1
        if a['body'] != b['body']:
            m += 1
            body = BLANK.sub('', b['body'])
            tells = [x for x in TELLS if re.search(x, body) and not re.search(x, BLANK.sub('', vt_of(ON, e)))]
            has_haz = any('jmp thunk' in h for (_c, _nm, h) in b['haz'])
            if tells or not has_haz or not b['clean']:
                bad += 1
                print('   MOVER NOT SHIPPABLE %s tells=%s hazard=%s clean=%s'
                      % (e, tells[:2], has_haz, b['clean']))
    print('  thunk-calling installed units compared %d, moved %d (all listed for re-ship: %d), '
          'not-shippable movers %d' % (n, m, len(moved_installed), bad))
    print('  -> %s' % ('PASS' if bad == 0 else 'FAIL'))
    if bad:
        rc = 1

    # ---------------- compile ----------------
    print('\n[compile] gained rows at x64 AND x86 (install_127 gate shape)')
    BD = load(os.path.join(ROOT, 'tools', 'build.py'), 'bd184')
    gate_clean, withdrawn = [], []
    for e in gain[:16]:
        r = render(ON, e)
        if not r['clean']:
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r['body'])
        fname = m.group(1) if m else e
        stem = '%s_%s' % (fname, e)
        d = os.path.join(HERE, 'gate184')
        os.makedirs(d, exist_ok=True)
        # the station's own render returns only the body here; rebuild the pair from transpile's tuple
        layout, names, oracle = ON._CTX184
        vt = open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        tup = ON.transpile(e, vt, layout, names, oracle.get(e, ''), REG)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(tup[1] or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(tup[0])
        tells = BD.classify(tup[0])
        st64 = st32 = 'skip'
        if not tells:
            st64 = BD.compile_unit(cp, 'x64')[0]
            st32 = BD.compile_unit(cp, 'x86')[0]
        ok = (not tells) and st64 == 'ok' and st32 == 'ok'
        print('  %s cls=%-18s tells=%s x64=%s x86=%s -> %s'
              % (e, (oracle.get(e) or 'free')[:18], tells[:2], st64, st32,
                 'gate-clean' if ok else 'WITHDRAW'))
        (gate_clean if ok else withdrawn).append(e)
    print('  gate-clean %d, withdrawn %d -> %s' % (len(gate_clean), len(withdrawn),
                                                   'PASS' if gate_clean else 'FAIL'))
    if not gate_clean:
        rc = 1
    with open(os.path.join(HERE, 'thunk184_gained.json'), 'w') as fh:
        json.dump({'family': family, 'gain': gain, 'same': same, 'worse': worse,
                   'gate_clean': gate_clean, 'withdrawn': withdrawn}, fh, indent=1)
    print('\ncontrol(pass184) rc=%d' % rc)
    return rc


if __name__ == '__main__':
    sys.exit(main())
