"""Re-record patch_entry_align.HUNKS from the shipped generator.

patch_entry_align_strict.py edited text INSIDE the block patch_entry_align.py recorded, so the
controls `after` no longer appears and sabotaged() reports "the rule is installed under text the patch
does not record" - the same nesting trap pass 19 hit with patch_reg_tail_covered. The fix is the same
one and it is mechanical: BEFORE comes from the pre-change file (git), AFTER comes from what is
actually shipped, so the control sabotages exactly what the tree contains.
"""
import io
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
SINCE = sys.argv[1] if len(sys.argv) > 1 else 'df14fa9'
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
PATCH = os.path.join(ROOT, 'build', 'patch_entry_align.py')

orig = subprocess.run(['git', 'show', '%s:tools/nativeize.py' % SINCE], capture_output=True,
                      text=True, cwd=ROOT, encoding='utf-8').stdout
cur = io.open(TARGET, encoding='utf-8').read()
if not orig or 'conv_args' not in orig:
    print('cannot read the pre-change file from %s' % SINCE)
    sys.exit(1)


def span(text, start_marker, end_marker):
    i = text.index(start_marker)
    j = text.index(end_marker, i) + len(end_marker)
    return text[i:j]


# region 1: the head of conv_args, where the selector is inserted
O1 = span(orig, '    def conv_args(ent, supplied, tgt, helper, regvals=None):', '        _out = []')
C1 = span(cur, '    def conv_args(ent, supplied, tgt, helper, regvals=None):', '        _out = []')
# region 2: the pool-covered pnx_entry branch
O2 = span(orig, "                if _pn == 'pnx_entry':", "% tgt)")
C2 = span(cur, "                if _pn == 'pnx_entry':", "% tgt)")

if O1 == C1 or O2 == C2:
    print('region unchanged - nothing to re-record (O1==C1: %s, O2==C2: %s)'
          % (O1 == C1, O2 == C2))
    sys.exit(1)

text = io.open(PATCH, encoding='utf-8').read()
i = text.index('HUNKS = [')
j = text.index('\n\n\ndef main', i)
new = ('HUNKS = [\n    (\n        %s,\n        %s,\n    ),\n    (\n        %s,\n        %s,\n    ),\n]'
       % (repr(O1), repr(C1), repr(O2), repr(C2)))
text = text[:i] + new + text[j:]
with io.open(PATCH, 'w', encoding='utf-8', newline='') as fh:
    fh.write(text)
subprocess.run([sys.executable, '-m', 'py_compile', PATCH], cwd=ROOT, check=True)
print('re-recorded 2 hunks from git %s -> shipped tree' % SINCE)
print('  region 1: %d -> %d chars' % (len(O1), len(C1)))
print('  region 2: %d -> %d chars' % (len(O2), len(C2)))
