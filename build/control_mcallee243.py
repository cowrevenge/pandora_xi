# -*- coding: utf-8 -*-
"""Control for the machine-callee guard (PNX_MCALLEE243). See the module docstring in the file body."""
from __future__ import annotations

import importlib.util
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(os.environ.get('COW_VENDOR_WORKING') or
                      r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything', 'src', 'lifted')
HEAD_COPY = os.path.join(ROOT, 'tools', 'nativeize_head243.py')
POP = os.path.join(HERE, 'restorecallers242.json')
SAMPLE = int(os.environ.get('SAMPLE', '45'))


def load(path, tag, env):
    for k in ('PNX_MCALLEE243',):
        os.environ.pop(k, None)
    os.environ.update(env or {})
    spec = importlib.util.spec_from_file_location(tag, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[tag] = m
    spec.loader.exec_module(m)
    return m


def main() -> int:
    ok = True
    txt = subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:tools/nativeize.py'],
                         capture_output=True, text=True, encoding='utf-8', errors='replace').stdout
    with open(HEAD_COPY, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(txt)
    off = load(HEAD_COPY, 'nz_off243', {'PNX_MCALLEE243': '0'})
    on = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_on243', {})
    import csv as _csv
    layout = on.load_layout()
    names = {}
    with open(os.path.join(on.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', errors='replace', newline='') as fh:
        for row in _csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    reg = on.load_registry()
    mach = {e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine'}
    print('machine rows: %d ; layout: %d ; names: %d'
          % (len(mach), len(layout) if hasattr(layout, '__len__') else -1, len(names)))
    mach_addr = re.compile('|'.join(r'0x0*%s(?![0-9a-f])|COW_ADDR_LIFT_%s|(?<![\w])f_%s\b'
                                    % (e, e.upper(), e) for e in sorted(mach)), re.I)

    pop = json.load(open(POP, encoding='utf-8')) if os.path.isfile(POP) else {}
    callers = [e for e in (pop.get('restored') or [])
               if os.path.isfile(os.path.join(LIFTED, 'cow_%s.c' % e))]
    print('arm 1 population: %d rows the compiler proved call a machine callee' % len(callers))
    if not callers:
        print('   no population; the control cannot fire')
        return 1

    def render(mod, e, record=False):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return None, 'no vendor lift'
        t = open(p, encoding='utf-8', errors='replace').read()
        seen = getattr(mod, '_MCALLEE_SEEN_243', None)
        if seen is not None and record:
            seen.clear()
        try:
            r = mod.transpile(e, t, layout, names, '', mod.load_registry())
        except Exception as exc:
            return None, 'blew up %r' % (exc,)
        if seen is not None and record:
            render.blocked = set(seen)
        return (r[0] if r and r[0] else None), (r[3] if r and len(r) > 3 else '')


    render.blocked = set()

    mach_name_re = re.compile(r'(?<![\w.])(' + '|'.join(re.escape((reg[x] or {}).get('name'))
                                                  for x in sorted(mach) if (reg[x] or {}).get('name'))
                              + r')\s*\(')

    def calls_machine(e, off_text=None, on_text=None):
        """Did the guard have anything to do with this row?

        Asking only the VENDOR text is the wrong question - build/why243.py showed two rows whose vendor text
        names no machine address but whose renders differ exactly at a call the OFF arm emits as
        `(YmTask_GetDepthScale_step_empty_b(), 0u)` and the ON arm keeps as a raw cast to 0x10072e00 (a
        machine row). So the proof lives in the RENDERED text: OFF calls a machine row's C name, or ON carries
        a raw-address cast to a machine entry.
        """
        for t in (off_text, on_text):
            if not t:
                continue
            if mach_name_re.search(t):
                return True
            for m in re.finditer(r'\(\s*\(uint32_t \*\(\w*\)\)\s*\(uintptr_t\)\s*0x([0-9a-fA-F]{6,8})u?\s*\)', t):
                if ('000000' + m.group(2).lower())[-8:] in mach:
                    return True
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        return bool(mach_addr.search(open(p, encoding='utf-8', errors='replace').read())) if os.path.isfile(p) else False

    movers = identical = unexplained = refused_on = 0
    for e in callers[:SAMPLE]:
        t_off, _w0 = render(off, e)
        t_on, _w1 = render(on, e, record=True)
        # THE authority is the guard's own record of what it blocked, not my text guess (which missed the
        # indirect/thunk spellings twice: 10011970 and 10016300 both blocked a machine callee my regex did not
        # see). A move with an empty blocked set is unexplained.
        cm = bool(render.blocked) or calls_machine(e, t_off, t_on)
        if render.blocked:
            print('      %s blocked machine targets: %s' % (e, sorted(render.blocked)[:4]))
        if t_off == t_on:
            identical += 1
        else:
            movers += 1
            if not cm:
                unexplained += 1
                print('   UNEXPLAINED move %s (no machine address in its vendor text)' % e)
        if t_on is None and t_off is not None:
            refused_on += 1
    print('arm 2 attributable: %d movers (%d unexplained), %d identical, %d refuse ON'
          % (movers, unexplained, identical, refused_on))
    if movers == 0 or unexplained:
        ok = False

    others = [e for e, rec in sorted(reg.items())
              if (rec or {}).get('kind') != 'machine' and not calls_machine(e)
              and os.path.isfile(os.path.join(LIFTED, 'cow_%s.c' % e))][:SAMPLE]
    cf_bad = 0
    for e in others:
        t_off, _a = render(off, e)
        t_on, _b = render(on, e)
        if t_off != t_on:
            cf_bad += 1
            print('   can-fail moved a row outside the population: %s' % e)
    print('arm 4 can-fail: %d rows outside the population, %d moved (want 0)' % (len(others), cf_bad))
    if cf_bad:
        ok = False

    e0 = sorted(mach)[0]
    nat = [e for e, rec in reg.items() if (rec or {}).get('kind') != 'machine'][:1][0]
    # OFF is HEAD, which HAS no guard at all - asking it for callee_record_243 raised AttributeError and killed
    # the control after arms 1/2/4 had passed. 'OFF allows a machine callee' is shown by its absence plus the
    # dict lookup the old code performed.
    can_no = (on.callee_record_243(reg, int(e0, 16)) is None
              and on.callee_record_243(reg, int(nat, 16)) is not None
              and not hasattr(off, 'callee_record_243')
              and reg.get(e0) is not None)
    print('arm 3 predicate: %s' % ('PASS' if can_no else 'FAIL'))
    if not can_no:
        ok = False

    import build as BD
    tmp = os.path.join(HERE, 'mc243_compile')
    if os.path.isdir(tmp):
        shutil.rmtree(tmp)
    os.makedirs(tmp)
    hdr = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            if fn.endswith('.h'):
                hdr[fn] = os.path.join(dp, fn)
    shipped = comp_bad = 0
    for e in callers[:15]:
        t_on, _w = render(on, e)
        if not t_on:
            continue
        shipped += 1
        tells = BD.classify(t_on)
        if tells:
            comp_bad += 1
            print('   classify not native for %s: %s' % (e, tells[:3]))
    print('arm 6: %d rows the ON arm ships; %d of them not classify-clean (raw call is ALLOWED here - the'
          ' guard keeps the pre-release shape, so a tell is expected, not a defect)' % (shipped, comp_bad))

    print('\nCONTROL: %s' % ('PASS' if ok else 'FAIL'))
    try:
        os.remove(HEAD_COPY)
    except OSError:
        pass
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
