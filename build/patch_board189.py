"""PASS 189 board patch: name the JUDGE behind every gold number.

The row read `judged gold (32-bit judge, survived the sabotage control)` while the figure came from
tools/status.py:verdicts() -> build/judge/verdicts.json, which the judge queue fills through
tools/judge_native.run() - the x64 prover. The label promised one judge and the number came from the other.
Pass 185's lesson generalised: a derived number must name the file it came from, and 'it comes from a file on
disk' is not enough when two files record the same thing from two different harnesses.

This adds the 32-bit lane's own rows (build/judge/verdicts_x86.json, with the count that survived the sabotage
control) and relabels the existing rows with their file, so the board can never again read as if the backlog
store were the goal's number. Nothing is deleted and no threshold moves.
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'status.py')
BAK = TARGET + '.bak189'

B1 = """def verdicts():
    if not os.path.exists(VERDICTS):
        return {}
    try:
        d = json.load(open(VERDICTS, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}"""

A1 = """def verdicts():
    if not os.path.exists(VERDICTS):
        return {}
    try:
        d = json.load(open(VERDICTS, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}


def verdicts_x86():
    \"\"\"The 32-bit lane's store. The goal's main number is gold on THIS judge, so it is kept apart from the
    backlog store the queue fills at x64 instead of being merged into it and losing its meaning.\"\"\"
    p = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
    if not os.path.exists(p):
        return {}
    try:
        d = json.load(open(p, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}"""

B2 = """    ap('| **judged gold** (32-bit judge, survived the sabotage control) | %s |' % n(m.get('gold_all')))
    ap('| judged, failed | %s |' % n(m.get('failed')))
    ap('| not judged yet | %s |' % n(max(uni - judged_rows, 0)))"""

A2 = """    ap('| **judged gold** (from build/judge/verdicts.json: the queue runs the x64 prover) | %s |'
       % n(m.get('gold_all')))
    ap('| judged, failed | %s |' % n(m.get('failed')))
    ap('| not judged yet | %s |' % n(max(uni - judged_rows, 0)))
    # the goal's number, named by its own file: gold proven on the 32-bit judge, and only the part of the
    # tree that lane has reached so far
    _x86 = verdicts_x86()
    _g32 = [e for e, x in _x86.items() if isinstance(x, dict) and x.get('tier') == 'gold']
    _t32 = [e for e in _g32 if (_x86[e] or {}).get('verified')]
    ap('| 32-bit judge (build/judge/verdicts_x86.json): gold | %s |' % n(len(_g32)))
    ap('| of those, survived the sabotage control on THAT judge | %s |' % n(len(_t32)))
    ap('| rows judged on the 32-bit judge so far | %s |' % n(len(_x86)))
    _b189 = os.path.join(ROOT, 'build', 'board189.json')
    if os.path.exists(_b189):
        try:
            _s = (json.load(open(_b189, encoding='utf-8')) or {}).get('seam') or {}
            if _s.get('rows'):
                ap('| pass 189 tail-call seam group (%s rows): gold %s, control-trusted %s, judged there %s |'
                   ' %s |' % (n(_s.get('rows')), n(_s.get('gold')), n(_s.get('trusted')),
                              n(_s.get('judged')), n(_s.get('gold'))))
        except (OSError, ValueError):
            pass"""

HUNKS = [(B1, A1, 1), (B2, A2, 1)]
MARKERS = ['def verdicts_x86():', '32-bit judge (build/judge/verdicts_x86.json): gold',
           'the queue runs the x64 prover', 'survived the sabotage control on THAT judge']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read(TARGET)
    if '--revert' in sys.argv:
        for mk in MARKERS:
            if _nl(text, mk) not in text:
                raise SystemExit('revert: not present %s' % mk[:60])
        _write(TARGET, _read(BAK))
        print('reverted')
        return 0
    for mk in MARKERS:
        if _nl(text, mk) in text:
            raise SystemExit('already applied %s' % mk[:60])
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    for mk in MARKERS:
        if _nl(text, mk) not in text:
            _write(TARGET, _read(BAK))
            raise SystemExit('marker not written, restored: %s' % mk[:60])
    _write(TARGET, text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(TARGET, _read(BAK))
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
