"""PASS 208: 'Last pass' must name the pass number of the commit it reports.

notes/last_pass.json carried 'pass' from an older record (it said 205 while the class string described pass
207), so the board would have labelled the commit wrongly. Prefer the recorded field only when it agrees with
the class string; otherwise derive the number from the class string, which is what the record is about.
"""
import io
import os
import py_compile

ROOT = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(ROOT)
T = os.path.join(ROOT, 'tools', 'status.py')
text = io.open(T, encoding='utf-8', newline='').read()
work = text.replace('\r\n', '\n')

old = "        _lp = m['last'].get('pass') or '(unlabelled)'"
new = (
    "        # the pass number must describe the commit being reported. notes/last_pass.json can carry an older\n"
    "        # 'pass' field than its own class string describes, so trust it only when it agrees, and otherwise\n"
    "        # take the number out of the class string (which is what the record is about).\n"
    "        _lp = m['last'].get('pass')\n"
    "        _cls208 = str(m['last'].get('class') or '')\n"
    "        _mm208 = re.search(r'pass\\s+(\\d+)', _cls208)\n"
    "        if _lp and _mm208 and str(_lp) != _mm208.group(1):\n"
    "            _lp = '%s (class says %s)' % (_lp, _mm208.group(1))\n"
    "        elif not _lp:\n"
    "            _lp = _mm208.group(1) if _mm208 else '(unlabelled)'\n"
)
assert work.count(old) == 1, 'anchor count %d' % work.count(old)
work = work.replace(old, new, 1)
io.open(T, 'w', encoding='utf-8', newline='').write(work.replace('\n', '\r\n') if '\r\n' in text else work)
py_compile.compile(T, doraise=True)
print('pass-number logic corrected; py_compile clean')
