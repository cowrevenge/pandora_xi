"""Shrink the pass-255 control's arm samples to env-driven sizes (a run that never returns is not an arm)."""
import io
import os
import py_compile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'build', 'control_pasteanchor255.py')
t = io.open(p, encoding='utf-8', newline='').read()
pairs = [("untouched = untouched[:12]", "untouched = untouched[:CF_N]"),
         ("gold_out = gold_out[:12]", "gold_out = gold_out[:GOLD_OUT_N]")]
for a, b in pairs:
    assert t.count(a) == 1, 'anchor count %d for %r' % (t.count(a), a)
    t = t.replace(a, b)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('arm samples are env-driven now (SAMPLE_N/CF_N/GOLD_OUT_N); compiles clean')
