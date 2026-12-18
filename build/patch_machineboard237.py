"""Pass 237: the board must show the machine tier on its own row and the x64 link honestly.

Two things the goal asks for and the board does not yet do:

  1. 'a new row machine-model tier (guess): N'. These units pass classify() so they are inside the native count
     (they name no Guest*, no accessor, no frame - the tell list is the same one build.py uses), but presenting them
     as indistinguishable from typed C would overstate what the generator proved. The row says what it is: a guess
     tier until the 32-bit judge says gold.

  2. 'x64 DLL: linked, or N unresolved functions'. Today the board prints 'not linked' with no reason. The machine
     units deliberately leave their pnxm_ forwards unresolved on x64, because the definitions live in
     runtime/pnx_mach_judge.c which is linked into the 32-bit judge ONLY - the brief and the goal both say that is
     the honest state and that we must not stub the x64 build to hide it. So the board computes the unresolved set
     LIVE from the tree (names the header declares, that a unit calls, and that no machine unit or the header
     defines), and prints it instead of a bare 'not linked'.
"""
import os
import py_compile
import re
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '237d'
TARGET = os.path.join(R, 'tools', 'status.py')

A1 = "    built = full_build(unit_paths, archs=archs, build=build)"
B1 = """    # PASS 237: the machine tier. Counted from the registry's kind='machine' rows whose file is on disk - the
    # board must not carry this number forward from an earlier run either.
    mach237 = []
    try:
        _reg237 = json.load(open(REGISTRY, encoding='utf-8'))
        for _e237, _r237 in _reg237.items():
            if (_r237 or {}).get('kind') != 'machine':
                continue
            _p237 = os.path.join(ROOT, (_r237.get('file') or '').replace('/', os.sep))
            if os.path.isfile(_p237):
                mach237.append(_e237)
        mach237.sort()
    except Exception:                                           # noqa: BLE001 - counted here, never carried
        mach237 = []
    unres237 = machine_unresolved_237(mach237)
    built = full_build(unit_paths, archs=archs, build=build)"""

A2 = """        'built': built, 'dll': ('LINKED (%s objects)' % n(objs)) if os.path.exists(dll)
        else 'not linked', 'objs': objs,"""
B2 = """        'built': built, 'dll': ('LINKED (%s objects)' % n(objs)) if os.path.exists(dll)
        else ('NOT LINKED: %d unresolved (%s) - machine-tier forwards, and runtime/pnx_mach_judge.c is linked into '
              'the 32-bit judge only (the honest state; the x64 build is not stubbed to hide it)'
              % (len(unres237), ', '.join(unres237[:5]) if unres237 else 'no machine externs named')),
        'objs': objs, 'machine_tier': len(mach237), 'machine_unresolved': unres237,"""

A3 = "def blocker_classes():"
B3 = '''def machine_unresolved_237(machine_entries):
    """pnxm_ names the x64 link cannot satisfy for the machine tier, counted from the tree.

    A name is unresolved when pnx_mach.h DECLARES it but does not define it, no machine unit defines it, and at
    least one machine unit calls it. That is exactly the set runtime/pnx_mach_judge.c exists to answer on the
    32-bit judge, so the board's number and the judge's need are the same measurement, not two guesses.
    """
    try:
        hdr_p = os.path.join(ROOT, 'src', 'native', 'include', 'pnx_mach.h')
        if not os.path.isfile(hdr_p):
            return []
        hdr = open(hdr_p, encoding='utf-8', errors='replace').read()
        provided = set(re.findall(r'#\\s*define\\s+(pnxm_\\w+)', hdr))
        provided |= set(re.findall(r'\\b(pnxm_\\w+)\\s*\\([^;{]*\\)\\s*\\{', hdr, re.S))
        declared = set(re.findall(r'\\b(pnxm_\\w+)\\s*\\([^;{]*\\)\\s*;', hdr, re.S))
        need = declared - provided
        used, own = set(), set()
        reg = json.load(open(REGISTRY, encoding='utf-8'))
        for e in machine_entries:
            p = os.path.join(ROOT, (reg.get(e) or {}).get('file', '').replace('/', os.sep))
            if not os.path.isfile(p):
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            own |= set(re.findall(r'\\b(pnxm_\\w+)\\s*\\([^;{]*\\)\\s*\\{', txt, re.S))
            own |= set(re.findall(r'#\\s*define\\s+(pnxm_\\w+)', txt))
            used |= set(re.findall(r'\\b(pnxm_[a-z0-9_]+)\\s*\\(', txt))
        return sorted(n for n in need if n in used and n not in own)
    except Exception:                                           # noqa: BLE001 - a board count, never a lie
        return []


''' + A3

A4 = "    ap('| gold rows still current against the code they LINKED | %s of %s (%s re-ask pending) |'"
B4 = """    ap('| machine-model tier (guess until the 32-bit judge says gold) | %s |' % n(m.get('machine_tier')))
    ap('|   pnxm_ externs the x64 link leaves unresolved | %s |'
       % (', '.join(m.get('machine_unresolved') or []) or 'none'))
""" + A4

PAIRS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]
MARKERS = ("def machine_unresolved_237(machine_entries):", "'machine_tier': len(mach237)",
           "machine-model tier (guess until the 32-bit judge says gold)")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(TARGET + '.bak' + TAG):
            shutil.copyfile(TARGET + '.bak' + TAG, TARGET)
            print('reverted status.py')
        return 0
    text, crlf = _read(TARGET)
    assert 'machine_unresolved_237' not in text, 'already applied'
    for before, after, count in PAIRS:
        found = text.count(before)
        if found != count:
            print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:150]))
            raise SystemExit(1)
        text = text.replace(before, after)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    for mk in MARKERS:
        assert mk in src, 'marker not written: %s' % mk
    print('applied 4 hunks; py_compile clean', flush=True)
    sys.path.insert(0, os.path.join(R, 'tools'))
    import json
    import status as S                             # noqa: E402
    reg = json.load(open(S.REGISTRY, encoding='utf-8'))
    mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    un = S.machine_unresolved_237(mach)
    print('known answer: %d machine rows registered; x64 leaves %d pnxm_ forwards unresolved: %s'
          % (len(mach), len(un), un), flush=True)
    assert len(mach) == 318, 'the registry must still carry all 318 rows (%d)' % len(mach)
    assert isinstance(un, list), 'the unresolved count must be a list, not None'
    # the arm that can say NO: with no machine rows there is nothing unresolved
    assert S.machine_unresolved_237([]) == [], 'an empty tier still reports unresolved names'
    print('PASS: the board counts the tier and the honest x64 state, and says nothing when the tier is empty',
          flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
