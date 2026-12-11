"""Which recorded hunk of a patch no longer matches the shipped generator?

A controls 'hunks' arm fails when neither the recorded before nor after text is in the file - normally
because a LATER patch edited inside the block this one recorded. Print the per-hunk verdict and the
first line of each side so the drift can be repaired against the shipped text instead of guessed.
"""
import importlib
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
GEN = os.path.join(ROOT, 'tools', 'nativeize.py')
src = io.open(GEN, encoding='utf-8').read()

for name in sys.argv[1:]:
    mod = importlib.import_module(name)
    hunks = getattr(mod, 'HUNKS', [])
    print('== %s: %d hunk(s)' % (name, len(hunks)))
    for i, (b, a) in enumerate(hunks, 1):
        nb, na = src.count(b), src.count(a)
        state = 'installed' if na == 1 else ('absent(applied-before?)' if nb == 1 else 'DRIFTED')
        print('   hunk %d: before=%d after=%d  %s' % (i, nb, na, state))
        if state == 'DRIFTED':
            print('      before[0]: %s' % b.strip().splitlines()[0][:100] if b.strip() else '      (empty)')
            print('      after [0]: %s' % a.strip().splitlines()[0][:100] if a.strip() else '      (empty)')
            first = a.strip().splitlines()[0] if a.strip() else b.strip().splitlines()[0]
            print('      present in src as a line? %s' % (first in src))
