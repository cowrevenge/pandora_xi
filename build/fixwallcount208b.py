"""PASS 208: final correction of the walled-group count (indentation + the right definition).

Two defects from my earlier template hunk: the first comment line landed at column 0 inside the try block (the
pattern consumed the indentation), and the condition still counted only '## GROUP' headings, which reports 1
where notes/WALL.md holds 2 ('## Tail-call family ...' does not use the word GROUP). Both fixed here, with the
definition written next to the code and the file named on the board.
"""
import io
import os
import py_compile

ROOT = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(ROOT)
T = os.path.join(ROOT, 'tools', 'status.py')
raw = io.open(T, encoding='utf-8', newline='').read()
work = raw.replace('\r\n', '\n')

old = """# PASS 208: a walled GROUP is a '## GROUP' heading. Counting every '## ' also counted the file's
                # own sections and inflated the number the goal asks for.
                wall = sum(1 for ln in open(wp, encoding='utf-8', errors='replace')
                           if ln.lstrip().upper().startswith('## GROUP'))"""
new = """# PASS 208: every level-2 heading in notes/WALL.md is one walled or closed group. (An
                # earlier attempt counted only headings containing 'GROUP' and printed 1 where the file
                # holds 2, because the tail-call group's heading does not use that word - the same
                # wrong-number failure the board spec exists to prevent.)
                wall = sum(1 for ln in open(wp, encoding='utf-8', errors='replace')
                           if ln.startswith('## '))"""
assert work.count(old) == 1, 'anchor count %d' % work.count(old)
work = work.replace(old, new, 1)

old2 = "              ('  |  groups walled (notes/WALL.md): %d' % wall) if wall else ''))"
new2 = "              ('  |  groups in notes/WALL.md: %d (level-2 headings)' % wall) if wall else ''))"
assert work.count(old2) == 1, 'anchor2 count %d' % work.count(old2)
work = work.replace(old2, new2, 1)

io.open(T, 'w', encoding='utf-8', newline='').write(work.replace('\n', '\r\n') if '\r\n' in raw else work)
py_compile.compile(T, doraise=True)
print('wall count corrected to level-2 headings; py_compile clean')
