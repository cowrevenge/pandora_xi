"""PASS 125b fix: the entries' own .c is compiled through the shim, not as an extra source.

The first version of link_closure() put native_files_for(e) into the compiled set. It does not belong there:
the chunk's cow_<e>.c #includes our unit's .c, so the function is already in cow_<e>.obj, and compiling the
same file again is LNK2005 'already defined' - which is exactly what the run reported for all three rows after
the unresolved externals went away. So:

  - the compiled base is callee_closure() only, as before this pass;
  - a copied unit is admitted only if its name is referenced and NOT already defined, where 'defined' now
    also counts the entries' own exported names (their bodies arrive with the shim).
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = ["own = set()                        # the entries' own units: the shim already includes them",
           "defined |= own_names"]

HUNKS = [
    ("""    reg = _registry() or {}
    base, seen = [], set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)
        for p in native_files_for(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)
    compiled = list(base)
""",
     """    reg = _registry() or {}
    base, seen = [], set()
    own = set()                        # the entries' own units: the shim already includes them
    own_names = set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)
        for p in native_files_for(e):
            if p.endswith('.c'):
                own.add(os.path.basename(p))
                nm = (reg.get(e) or {}).get('name')
                if nm:
                    own_names.add(nm)
                seen.add(p)            # never admitted as an extra source, whatever the graph says
    compiled = list(base)
"""),
    ("""        for p in compiled + added:
            m = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p))
            nm = (reg.get(m.group(1)) or {}).get('name') if m else None
            if nm:
                defined.add(nm)
""",
     """        for p in compiled + added:
            m = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p))
            nm = (reg.get(m.group(1)) or {}).get('name') if m else None
            if nm:
                defined.add(nm)
        # the chunk's own functions are defined by cow_<entry>.c, which #includes our unit: without this an
        # entry is admitted a second time as an extra source and the link dies on LNK2005 already defined
        defined |= own_names
"""),
    ("""        for nm, p in sorted(by_name.items()):
            if p in seen or nm not in referenced or nm in defined:
                continue
""",
     """        for nm, p in sorted(by_name.items()):
            if p in seen or nm not in referenced or nm in defined:
                continue
            if os.path.basename(p) in own:
                continue
"""),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        bak = TARGET + '.bak125c'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak125c')
            return 0
        print('no backup; use patch_linkclosure_125.py --revert to undo the whole pass')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    open(TARGET + '.bak125c', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
