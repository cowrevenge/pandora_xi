# -*- coding: utf-8 -*-
"""HUNKS=[(before, after, count)] line patch for tools/nativeize.py: the machine-callee guard.

WHY (measured, not assumed): the REGWORD+ARGWORD release produced 233 units whose only compile error was
`call to undeclared function '<name>'`, and build/undeclared242.py resolved EVERY one of those 87 distinct
names to a registry row with kind='machine' - the pass-237 tier whose units live under src/native/machine/
and define `pnxm_u<e>_cow_fn_<e>(PnxMach*, ...)`. Nothing in the tree defines the plain C name, so a native
unit that turns a constant-address call into a typed call by name compiles only if it invents a prototype
(a guess) and then fails to link. tools/nativeize.py has no notion of `kind` at all, so it treats those rows
as installed callees.

THE GUARD: at the point where a call target is resolved to an installed callee, a registry row whose kind is
'machine' is NOT an installed callee. The row falls back to whatever path it took before (a raw call, which
the classifier already counts as 'raw call'), which is what HEAD's bytes do and what compiles. Switch
PNX_MCALLEE243=0 restores the old behaviour word for word.

Each `before` is quoted from the file and its occurrence count is asserted before anything is written; the
script writes, py_compiles, imports the module with the switch off to prove it still loads, and prints the
number of machine rows it would block.
"""
from __future__ import annotations

import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak243'

ANCHOR = "registry[e] = sig"

HUNKS = [
    (
        """def _header_path_225(name):""",
        """MCALLEE243 = (os.environ.get('PNX_MCALLEE243') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_MCALLEE_SEEN_243 = set()


def callee_record_243(registry, tgt):
    \"\"\"The registry record for a call target, or None when it may not be called by name.

    The machine tier (pass 237) files a unit as `pnxm_u<e>_cow_fn_<e>(PnxMach*, ...)` under
    src/native/machine/; the plain C name the vendor lift uses is defined by NOTHING in this tree, so a
    native caller that converts a constant-address call into a typed by-name call has no declaration to
    compile against and no symbol to link. Until the machine-callee CROSSING lane lands, a machine row is
    simply not an installed callee: the caller keeps the shape the station gave it at HEAD. Fail closed - an
    unreadable or record-less target is also 'not installed'.
    \"\"\"
    try:
        rec = registry.get('%08x' % int(tgt))
    except Exception:
        return None
    if rec is None:
        return None
    if MCALLEE243 and (rec.get('kind') or '') == 'machine':
        _MCALLEE_SEEN_243.add('%08x' % int(tgt))
        return None
    return rec


def _header_path_225(name):""",
        1,
    ),
    # every place a call target is resolved to an installed callee (three direct/bridge/tail sites, the
    # pass-184 thunk redirect, and the register-input lookup). The strings are copied from the file; the
    # first version of this script guessed 12- and 20-space indents and every assert would have fired.
    ("""        ent = registry.get('%08x' % tgt)""",
     """        ent = callee_record_243(registry, tgt)""",
     3),
    ("""                _e184 = registry.get('%08x' % _t184)""",
     """                _e184 = callee_record_243(registry, _t184)""",
     1),
    ("""                    _ent55 = registry.get('%08x' % addr)""",
     """                    _ent55 = callee_record_243(registry, addr)""",
     1),
]


def _read():
    with io.open(TARGET, encoding='utf-8', newline='') as fh:
        t = fh.read()
    crlf = '\r\n' in t
    return (t.replace('\r\n', '\n') if crlf else t), crlf


def _write(t, crlf):
    if crlf:
        t = t.replace('\n', '\r\n')
    with io.open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main() -> int:
    revert = '--revert' in sys.argv
    t, crlf = _read()
    if revert:
        if os.path.isfile(BAK):
            with io.open(BAK, encoding='utf-8', newline='') as fh:
                _write(fh.read().replace('\r\n', '\n'), crlf)
            print('reverted from %s' % os.path.basename(BAK))
            return 0
        print('no backup to revert to')
        return 1
    if 'callee_record_243' in t:
        print('already applied')
        return 0
    for before, _after, count in HUNKS:
        got = t.count(before)
        assert got == count, 'anchor x%d (want %d): %r' % (got, count, before[:70])
    if not os.path.isfile(BAK):
        with io.open(TARGET + '.pre243', 'w', encoding='utf-8', newline='') as fh:
            fh.write(t)
        os.replace(TARGET + '.pre243', BAK)
    for before, after, _count in HUNKS:
        t = t.replace(before, after)
    assert t.count('callee_record_243(') >= 6, t.count('callee_record_243(')
    _write(t, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode != 0:
        print('PY_COMPILE FAILED:\n' + (r.stderr or '')[-2000:])
        with io.open(BAK, encoding='utf-8', newline='') as fh:
            _write(fh.read().replace('\r\n', '\n'), crlf)
        return 1
    # import gate + the known answer the release needs: a machine row must not resolve as a callee
    probe = os.path.join(ROOT, 'tools', 'nativeize_off243.py')
    with io.open(probe, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(t)
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        os.environ['PNX_MCALLEE243'] = '0'
        import importlib.util
        spec = importlib.util.spec_from_file_location('nz_off243', probe)
        m_off = importlib.util.module_from_spec(spec)
        sys.modules['nz_off243'] = m_off
        spec.loader.exec_module(m_off)
        os.environ.pop('PNX_MCALLEE243', None)
        spec2 = importlib.util.spec_from_file_location('nz_on243', TARGET)
        m_on = importlib.util.module_from_spec(spec2)
        sys.modules['nz_on243'] = m_on
        spec2.loader.exec_module(m_on)
        reg = m_on.load_registry() if hasattr(m_on, 'load_registry') else m_on.registry()
        mach = [e for e, rec in reg.items() if (rec or {}).get('kind') == 'machine']
        assert mach, 'no machine rows in the registry - the guard would be untested'
        e0 = mach[0]
        assert m_off.callee_record_243(reg, int(e0, 16)) is not None, 'OFF still blocks machine callees'
        assert m_on.callee_record_243(reg, int(e0, 16)) is None, 'ON does not block machine callees'
        assert m_on.callee_record_243(reg, int('10001000', 16)) is not None, 'ON blocks a normal callee'
        print('guard fires; machine rows in the registry: %d ; known answers PASS' % len(mach))
    finally:
        if os.path.isfile(probe):
            os.remove(probe)
    print('applied %d hunks (%d changed lines)' % (len(HUNKS), sum(len(a.splitlines()) - len(b.splitlines())
                                                                    for b, a, _c in HUNKS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
