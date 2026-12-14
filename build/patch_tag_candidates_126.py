"""PASS 126 fix 4: a candidate must say whether it carries a path or an entry.

Lazy resolution stored the registry candidate as the ENTRY, which is a str - and the admission test asked
`isinstance(cand, str)` to decide whether it was already a path. Both are strings, so the entry was taken as a
path: the run printed `link_closure chose 9 extra source(s)` with the last one the bare text `10028bf0`, that
file is not in the tree, and the row still linked as error. Four words of typing discipline fix it: a registry
candidate is tagged ('entry', e) and only a tagged tuple is resolved through native_files_for().
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = ["by_name.setdefault(_nm126, ('entry', _e126))",
           "if isinstance(cand, tuple) and cand and cand[0] == 'entry':"]

HUNKS = [
    ("""            by_name.setdefault(_nm126, _e126)      # the ENTRY; the path is resolved only if admitted
""",
     """            by_name.setdefault(_nm126, ('entry', _e126))   # tagged: resolve only if admitted
"""),
    ("""            p126 = cand if isinstance(cand, str) else None
            if p126 is None:
                _hits = [q for q in native_files_for(cand) if q.endswith('.c')]
                p126 = _hits[0] if _hits else None
""",
     """            # a candidate is either a path (from the copy set) or a tagged ENTRY (from the registry); both
            # are strings, so the tag has to be checked, or the bare hex text is handed to the compiler as a
            # file name and the row keeps linking as error while the rule believes it admitted the unit
            if isinstance(cand, tuple) and cand and cand[0] == 'entry':
                _hits = [q for q in native_files_for(cand[1]) if q.endswith('.c')]
                p126 = _hits[0] if _hits else None
            else:
                p126 = cand if isinstance(cand, str) else None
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
        bak = TARGET + '.bak126e'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak126e')
            return 0
        print('no .bak126e')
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
    open(TARGET + '.bak126e', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
