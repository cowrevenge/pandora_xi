"""Pass 254: put the COMPOSITION CHECK on the board.

WHY: the goal asks for a composition check every 10 passes, and the board carried no line for it - so the cadence
was invisible and the check slipped 17 passes (last run 236). A number that is not on the board is a number that
gets forgotten; that is the whole reason the board spec says every number is recounted on every run and shows
NOT MEASURED rather than an old value.

The line reports, from the artefacts that actually exist on disk (never from a remembered figure):
  * which pass last ran it, from build/composition<NNN>_results.json (the newest by name), and its date;
  * how many rows it sampled, how many are gold under BOTH arms, which rows FAIL with the real callee, and
    how many rows had a reference stub actually fire (the pass-254 finding: with PNX_REF_STUBS and
    PNX_STUB_SEAM222 both off, only 4 of 43 exercised a stub - a fact the check taught us and the board should
    keep honest);
  * 'NOT MEASURED' when there is no results file, and no crash when any of it is unreadable.

Known answers asserted inside the patch script after the write, against the real tree: pass 254, 43 rows, the
two failures named, and the fired count present. py_compile first, restore the .bak on any failure.
"""
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'status.py')
BAK = TARGET + '.bak254'

FUNC = '''

def composition_254(root=None):
    """The composition-check line, recounted from the artefacts on disk. None if never measured.

    The goal runs this check every 10 passes (take gold callers whose callees are all gold, rejudge them with
    the REAL callee in place of the reference stub). Until pass 254 the board had no line for it, which is how
    it went 17 passes without running. Nothing here is carried forward: it reads the newest
    build/composition<NNN>_results.json and notes/COMPOSITION.csv on this run, and says NOT MEASURED if they
    are not there.
    """
    import json as _json
    import time as _time
    root = root or ROOT
    bdir = os.path.join(root, 'build')
    try:
        cands = [f for f in os.listdir(bdir)
                 if re.fullmatch(r'composition(\\d+)_results\\.json', f)]
    except OSError:
        return None
    if not cands:
        return None
    name = sorted(cands)[-1]
    mnum = re.fullmatch(r'composition(\\d+)_results\\.json', name)
    num = mnum.group(1) if mnum else '?'
    try:
        d = _json.load(open(os.path.join(bdir, name), encoding='utf-8', errors='replace'))
    except Exception:                                                 # noqa: BLE001
        return None
    if not isinstance(d, dict) or not d:
        return None
    both, fails, fired = 0, [], 0
    for e, v in d.items():
        v = v or {}
        st, rl = v.get('stub') or {}, v.get('real') or {}
        if (st.get('tier') == 'gold') and (rl.get('tier') == 'gold'):
            both += 1
        if rl.get('tier') != 'gold':
            fails.append(e)
        if st.get('stubbed'):
            fired += 1
    try:
        when = _time.strftime('%Y-%m-%d', _time.localtime(
            os.path.getmtime(os.path.join(bdir, name))))
    except OSError:
        when = '?'
    return ('Composition check (goal: every 10 passes): last run pass %s at %s | rows %d | gold under BOTH '
            'arms %d | FAILURES with the real callee %d%s | reference stub actually fired %d/%d'
            % (num, when, len(d), both, len(fails),
               (' [%s]' % ','.join(sorted(fails)[:6])) if fails else '', fired, len(d)))

'''

A_OLD = """        ap('Last pass: pass %s%s | class: %s | group taken: %s | rule changed: %s | %s native, %s gold, '"""
A_NEW = """        _comp254 = None
        try:
            _comp254 = composition_254(ROOT)
        except Exception:                                             # noqa: BLE001
            _comp254 = None                                           # a board line never breaks a build
        if _comp254 is None:
            ap('Composition check (goal: every 10 passes): NOT MEASURED (no '
               'build/composition<NNN>_results.json - run build/composition254.py)')
        else:
            ap(_comp254)
        ap('Last pass: pass %s%s | class: %s | group taken: %s | rule changed: %s | %s native, %s gold, '"""

HUNKS = [(A_OLD, A_NEW, 1)]
MARKERS = ['def composition_254(', 'Composition check (goal: every 10 passes)']
# insert the helper once, above the function that prints it (module level, not inside the giant body)
INSERT_BEFORE = "\ndef main("


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    args = sys.argv[1:]
    t = read()
    if '--revert' in args:
        if not os.path.isfile(BAK):
            print('no backup at %s' % BAK)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted status.py from %s' % os.path.basename(BAK))
        return 0
    for before, _after, count in HUNKS:
        got = t.count(before)
        assert got == count, 'anchor found %d times, want %d: %r' % (got, count, before[:90])
    for mk in MARKERS:
        assert mk not in t, 'already applied: %s' % mk
    assert t.count(INSERT_BEFORE) >= 1, 'no module-level place to put the helper'
    new = t.replace(INSERT_BEFORE, FUNC + INSERT_BEFORE, 1)
    for before, after, _c in HUNKS:
        new = new.replace(before, after, 1)
    for mk in MARKERS:
        assert mk in new, 'marker NOT written: %s' % mk
    assert new.count('def composition_254(') == 1, 'helper duplicated'
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        write(t)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('written + py_compile clean (%d hunk, helper at module level, backup %s)'
          % (len(HUNKS), os.path.basename(BAK)))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for _m in ('status',):
        sys.modules.pop(_m, None)
    import status as ST
    line = ST.composition_254(ROOT)
    print('  line: %s' % line)
    checks = [
        ('the line exists', bool(line)),
        ('it names pass 254', 'pass 254' in (line or '')),
        ('it counts the 43 sampled rows', 'rows 43' in (line or '')),
        ('it names BOTH composition failures',
         '10003040' in (line or '') and '10112380' in (line or '')),
        ('it reports how many stubs FIRED (the honest Phase 1 number)', 'fired' in (line or '')),
        ('it cannot lie about a missing file (no fake number)', 'NOT MEASURED' not in (line or '')),
    ]
    bad = [nm for nm, ok in checks if not ok]
    for nm, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', nm))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored status.py: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS')
    return 0


if __name__ == '__main__':
    sys.exit(main())
