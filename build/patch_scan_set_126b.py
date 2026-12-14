"""PASS 126 fix: scan for references in the sources the CHUNK compiles, not only the extras.

The predicate arm caught it on synthetic data. link_closure() decided "the chunk references this installed unit"
by scanning `_texts(compiled + added)` - and `compiled` is the EXTRA sources, because the entries' own units are
deliberately not in it (the shim cow_<entry>.c #includes them). So a name referenced ONLY by the row's own unit -
which is exactly the case the rule exists for - was never seen as referenced, and the unit was not admitted. The
control said `admitted [], expected exactly callee_e2.c`.

Fix: the reference scan reads the extra sources, the entries' own unit sources, and the shims. Admission still
excludes the entries' own .c (that exclusion fixed the LNK2005 round), so scanning them changes only what counts
as a need, never what gets compiled twice.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = ["own_paths, shims = [], []",
           "srcs = _texts(compiled + added + own_paths + shims)",
           "the entries' own units and their shims"]

HUNKS = [
    ("""    own = set()                        # the entries' own units: the shim already includes them
    own_names = set()
""",
     """    own = set()                        # the entries' own units: the shim already includes them
    own_names = set()
    own_paths, shims = [], []          # ...but they still COUNT as references (see the scan below)
"""),
    ("""        for p in native_files_for(e):
            if p.endswith('.c'):
                own.add(os.path.basename(p))
                nm = (reg.get(e) or {}).get('name')
                if nm:
                    own_names.add(nm)
                seen.add(p)            # never admitted as an extra source, whatever the graph says
""",
     """        for p in native_files_for(e):
            if p.endswith('.c'):
                own.add(os.path.basename(p))
                own_paths.append(p)
                nm = (reg.get(e) or {}).get('name')
                if nm:
                    own_names.add(nm)
                seen.add(p)            # never admitted as an extra source, whatever the graph says
        _shim126 = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if os.path.exists(_shim126):
            shims.append(_shim126)
"""),
    ("""        srcs = _texts(compiled + added)
""",
     """        # the chunk compiles the entries through their shims, so `compiled` alone does not show what the CHUNK
        # needs - the pass-126 predicate caught it admitting nothing when the row's own unit called the callee.
        # Scanning the entries' own units and their shims changes only what counts as a need; admission still
        # refuses the entries' own sources, so nothing gets compiled twice.
        srcs = _texts(compiled + added + own_paths + shims)
"""),
    ("""    _registry_candidates126 = dict(_cand)
""", """    _registry_candidates126 = dict(_cand)   # kept for the diagnostic below
"""),
    ("""any copied unit the
    chunk really calls.""",
     """any copied unit the
    chunk really calls (references are read from the extra sources AND the entries' own units and their shims)."""
     ),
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
        bak = TARGET + '.bak126b'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak126b')
            return 0
        print('no .bak126b')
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
    open(TARGET + '.bak126b', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/judge_native.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
