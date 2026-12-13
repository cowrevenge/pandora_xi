"""Derive build/harvest_51.py from build/harvest_50.py (same discipline, different class).

The two producers differ only in which census clause they re-ask and which files they remember it in. Copying
the file by hand is how two producers drift apart, so derive it: read pass 50's producer, substitute the
clause and the four state file names, and refuse to write unless every substitution actually applied and the
result compiles.

Pass 51's class is 'bridge target ... not native yet' (305 census rows). Pass 42 gave bridges a raw-address
fallback but refused a site whose values or register slots still carry guest plumbing (`_PLUMB` in
`bridge_raw_plan`); passes 49 and 50 rewrote a great deal of that text, so some of those sites are
admissible today and the census - which records only the LAST refusal - has never been asked again.
"""
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

SRC = 'build/harvest_50.py'
DST = 'build/harvest_51.py'

PAIRS = [
    ("\"\"\"Pass 50 producer: re-ask the 713 census rows that wait on cow_tailcall.",
     "\"\"\"Pass 51 producer: re-ask the census rows that wait on a BRIDGE TARGET (305 census rows).\n\n"
     "Pass 42 gave bridges a raw-address fallback but refused a site whose values or register slots still\n"
     "carry guest plumbing (`_PLUMB` in `bridge_raw_plan`). Passes 49 and 50 rewrote a great deal of that\n"
     "text - vtable slots, import words and tail calls are native now - so some of those sites are\n"
     "admissible today and the census, which records only the LAST refusal, has never been asked again."),
    ("released_50.json", "released_51.json"),
    ("asked_50.json", "asked_51.json"),
    ("PASS50_LISTED.csv", "PASS51_LISTED.csv"),
    ("harvest50.log", "harvest51.log"),
    ("CLAUSE = 'cow_tailcall'", "CLAUSE = 'bridge target'"),
    ("census rows naming cow_tailcall", "census rows naming a bridge target"),
]


def main():
    text = io.open(SRC, encoding='utf-8').read()
    missing = [old for old, _n in PAIRS if old not in text]
    if missing:
        print('REFUSING: these anchors are not in %s:\n  %s' % (SRC, '\n  '.join(m[:70] for m in missing)))
        return 1
    for old, new in PAIRS:
        text = text.replace(old, new)
    if 'cow_tailcall' in text:
        print('REFUSING: the old clause still appears somewhere in the derived file')
        return 1
    io.open(DST, 'w', encoding='utf-8', newline='\n').write(text)
    try:
        py_compile.compile(DST, doraise=True)
    except py_compile.PyCompileError as exc:
        os.remove(DST)
        print('py_compile FAILED, removed the derived file:\n%s' % exc)
        return 1
    print('wrote %s from %s (%d substitutions), py_compile clean' % (DST, SRC, len(PAIRS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
