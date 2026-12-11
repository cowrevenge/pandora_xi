"""Generic repair: re-record drifted patch hunks from the shipped generator.

A patch records the text it wrote. When a LATER patch edits inside that block, the recorded after-text
no longer appears, and the controls 'hunks' arm can no longer prove the negative removes the rule it
claims to guard - the worst kind of green. Re-anchor each drifted hunk on its own first and last line
(which later edits do not touch) and take the shipped span between them as the new after-text. The
recorded before-text is kept: it is the sabotage.

Usage: python build/re_record_hunks.py patch_conv_reason:1,2 patch_x87_slot:1
"""
import importlib
import io
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
GEN = os.path.join(ROOT, 'tools', 'nativeize.py')
gen = io.open(GEN, encoding='utf-8').read()


def re_record(name, idxs):
    mod = importlib.import_module(name)
    hunks = [list(h) for h in mod.HUNKS]
    changed = []
    for i in idxs:
        before, after = hunks[i]
        lines = [l for l in after.splitlines() if l.strip()]
        if len(lines) < 2:
            print('  %s hunk %d: after-text is too short to re-anchor, skipping' % (name, i))
            continue
        first, last = lines[0], lines[-1]
        if gen.count(first) != 1:
            print('  %s hunk %d: first anchor appears %d times, refusing to guess'
                  % (name, i, gen.count(first)))
            continue
        if gen.count(last) < 1:
            print('  %s hunk %d: last anchor absent from the shipped file' % (name, i))
            continue
        i0 = gen.index(first)
        j0 = gen.find(last, i0)
        new_after = gen[i0:j0 + len(last) + 1]
        if new_after.count('\n') < 1:
            print('  %s hunk %d: span degenerate, refusing' % (name, i))
            continue
        hunks[i] = [before, new_after]
        changed.append(i)
        print('  %s hunk %d: re-recorded %d -> %d chars' % (name, i, len(after), len(new_after)))
    if not changed:
        return False
    p = os.path.join(ROOT, 'build', name + '.py')
    src = io.open(p, encoding='utf-8').read()
    m = re.search(r'(?m)^HUNKS = \[.*?^\]\n', src, re.S)
    if not m:
        print('  %s: no HUNKS assignment found' % name)
        return False
    src = src[:m.start()] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[m.end():]
    with io.open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(src)
    py_compile.compile(p, doraise=True)
    return True


def main():
    ok = True
    for spec in sys.argv[1:]:
        name, _, idxs = spec.partition(':')
        idxs = [int(x) - 1 for x in idxs.split(',') if x.strip()] if idxs else []
        ok &= re_record(name, idxs)
    print('DONE' if ok else 'INCOMPLETE')
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
