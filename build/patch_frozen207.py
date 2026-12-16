"""PASS 207: the release must never re-render a FROZEN row (build/ent207withheld.json).

Why this belongs in build/reship_184.py and not in my caller list: the release's caller closure decides for
itself who to re-render, so subtracting the frozen set from the list I hand it is not enough - the closure
re-added them, their headers widened again, and the frozen rows that call them went back to `too few arguments`
(measured: 10125360 and 1015ef60 failing for the second time after a restore that had already fixed them).

A frozen row is one the station REFUSES elsewhere in the tree: its installed text is load-bearing for another
row that cannot be re-rendered, so it must not move until that refusal is fixed. The guard therefore drops a
frozen entry from the queue AND from the closure, and prints what it dropped so the release never silently
moves one.

usage: python build/patch_frozen207.py [--revert]
"""
import os
import py_compile
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(HERE, 'reship_184.py')
BAK = HERE + '/reship_184.py.bak207frozen'
MARKERS = ['FROZEN207', 'ent207withheld.json']

BEFORE = ("def dangling_entries():\r\n")
AFTER = ("# PASS 207: rows the tree cannot afford to move. A frozen row's installed text is load-bearing for a\r\n"
         "# station-REFUSED caller, so re-rendering it (which re-derives its signature) breaks a row that cannot\r\n"
         "# be repaired by rendering. The release's caller closure decides for itself who to re-render, so the\r\n"
         "# guard has to live HERE and not in the list I hand the script.\r\n"
         "FROZEN207 = set()\r\n"
         "for _f207 in (os.environ.get('PNX_FROZEN_FILE') or os.path.join(HERE, 'ent207withheld.json'),):\r\n"
         "    if _f207 and os.path.isfile(_f207):\r\n"
         "        try:\r\n"
         "            FROZEN207 |= {x for x in json.load(open(_f207, encoding='utf-8')) if x}\r\n"
         "        except Exception:\r\n"
         "            pass\r\n"
         "if os.environ.get('PNX_FROZEN', '').strip():\r\n"
         "    FROZEN207 |= {x.strip() for x in os.environ['PNX_FROZEN'].split(',') if x.strip()}\r\n"
         "if os.environ.get('PNX_FROZEN207_DEBUG', '').strip().lower() in ('1', 'on', 'yes', 'true'):\r\n"
         "    print('frozen: %d entries %s' % (len(FROZEN207), sorted(FROZEN207)), flush=True)\r\n"
         "\r\n"
         "\r\n"
         "def dangling_entries():\r\n")

# the queue: drop frozen rows before the rounds start
Q_BEFORE = ("QUEUE = list(ENTRIES)\r\n")
Q_AFTER = ("QUEUE = [e for e in ENTRIES if e not in FROZEN207]\r\n"
           "if len(QUEUE) != len(ENTRIES):\r\n"
           "    print('  frozen: dropped %d asked row(s) the tree cannot afford to re-render' % (len(ENTRIES) - len(QUEUE)),\r\n"
           "          flush=True)\r\n")

# the closure: drop frozen rows from what it wants to re-render
C_BEFORE = ("        _dang206 = [x for x in dangling_entries() if RENDER_COUNT.get(x, 0) < RENDER_MAX]\r\n")
C_AFTER = ("        _dang206 = [x for x in dangling_entries() if RENDER_COUNT.get(x, 0) < RENDER_MAX]\r\n"
           "        nxt = [x for x in nxt if x not in FROZEN207]        # PASS 207: never move a frozen row\r\n")



def _nl(text, block):
    """make a block use the target's own line endings (reship_184.py is LF; nativeize.py is CRLF)."""
    want = '\r\n' if '\r\n' in text else '\n'
    return block.replace('\r\n', '\n').replace('\n', want)


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        chk = open(TARGET, encoding='utf-8', newline='').read()
        print('reverted; still present after revert:')
        for m in MARKERS:
            print('   %-30r -> %s' % (m, m in chk))
        for keep in ('dangling_entries', '_dang206', 'ROUNDS < 20'):
            print('   pass-206 feature %-18s survived -> %s' % (keep, keep in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%r present); nothing written' % m)
            return 0
    for i, (b, a) in enumerate([(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]):
        b = _nl(text, b)
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want 1)' % (i, n))
        if n != 1:
            print('ABORT - nothing written')
            return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/reship_184.py.bak207frozen')
    new = text
    for b, a in [(Q_BEFORE, Q_AFTER), (C_BEFORE, C_AFTER), (BEFORE, AFTER)]:
        new = new.replace(_nl(text, b), _nl(text, a), 1)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED on the written text, restored:\n%s' % exc)
        return 1
    print('applied the frozen guard (%d -> %d chars), py_compile clean' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
