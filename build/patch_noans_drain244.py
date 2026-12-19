"""Pass 244: the drain's gold protection must use the SAME no-answer predicate.

build/drain230.py:53 `_noanswer_239(rec)` is the guard that stops a machinery failure replacing a real
verdict (pass 239).  It reads `why in NO_ANSWER`, so once build/queue32.py starts re-asking the
`compile:<diag>` family (lift_proof.py:1451 books those, and they are not a name any set can hold), a
row that comes back C1083 would be treated as an ANSWER and overwrite a still-valid gold record.
Both sides of the merge must ask the question the same way, which is what this hunk does: it delegates
to queue32's predicate and keeps the old behaviour as the fallback if the import ever fails.

Usage: python build\\patch_noans_drain244.py           apply
       python build\\patch_noans_drain244.py --revert
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'build', 'drain230.py')
BAK = TARGET + '.bak244noans'

BEFORE = """    rec = rec or {}
    why = rec.get('why')
    if why in NO_ANSWER:
        return True
    # a record with no reason at all and an error tier is the prover giving up, not a judgement
    return rec.get('tier') in ('error', 'nocompile') and not why"""

AFTER = """    rec = rec or {}
    why = rec.get('why')
    if why in NO_ANSWER:
        return True
    # PASS 244: the drain now re-asks the `compile:<diag>` family that lift_proof.py:1451 books, so this
    # guard has to recognise it too or a C1083 re-ask would replace a still-valid gold record as if it
    # were an answer.  ONE predicate, owned by queue32 (the file that also decides what to ask); the
    # old two tests stay below as the fallback so a failed import cannot silently widen the guard.
    try:
        import queue32 as _Q244
        if _Q244.is_noanswer_rec(rec):
            return True
    except Exception:                                       # noqa: BLE001 - fall back, never widen
        pass
    if str(why or '').startswith('compile:'):
        return True
    # a record with no reason at all and an error tier is the prover giving up, not a judgement
    return rec.get('tier') in ('error', 'nocompile') and not why"""

MARKERS = ('PASS 244: the drain now re-asks', '_Q244.is_noanswer_rec(rec)')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        print('reverted; markers still present: %s' % any(m in _read() for m in MARKERS))
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    n = text.count(BEFORE)
    if n != 1:
        print('ANCHOR found %d time(s), wanted 1 - refusing' % n)
        return 1
    new = text.replace(BEFORE, AFTER)
    if not all(m in new for m in MARKERS):
        print('MARKERS missing - refusing')
        return 1
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied: %d -> %d lines, py_compile clean'
          % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
