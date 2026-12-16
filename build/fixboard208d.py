"""PASS 208: the provenance line must not pass a commit sha through n() (which does int())."""
import io
import os
import py_compile

ROOT = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(ROOT)
T = os.path.join(ROOT, 'tools', 'status.py')
raw = io.open(T, encoding='utf-8', newline='').read()
work = raw.replace('\r\n', '\n')
old = """       'value an earlier board printed.' % (n(m.get('sha')) if m.get('sha') else 'unknown', m.get('now')))"""
new = """       'value an earlier board printed.' % (m.get('sha') or 'unknown', m.get('now')))"""
assert work.count(old) == 1, 'anchor %d' % work.count(old)
work = work.replace(old, new, 1)
io.open(T, 'w', encoding='utf-8', newline='').write(work.replace('\n', '\r\n') if '\r\n' in raw else work)
py_compile.compile(T, doraise=True)
print('provenance line fixed; py_compile clean')
