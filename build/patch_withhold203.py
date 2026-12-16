"""Add a per-row withhold list to the pass-203 rename rule (fail-safe, default empty).

Withholding a rename has a mirror case: rows already re-rendered now `#include` the NEW header, and if the callee
is put back to its old name those includes dangle. The release must be able to render a caller while telling the
station "do not rename THIS callee", which is what PNX_NAMECOLLIDE203_WITHHOLD=<entries> does. Empty by default,
so nothing about today's behaviour changes.
"""
import io
import py_compile

P = 'tools/nativeize.py'
t = io.open(P, encoding='utf-8', newline='').read()
NL = '\r\n' if '\r\n' in t else '\n'

OLD = ("    if (os.environ.get('PNX_NAMECOLLIDE203', '1').strip().lower()" + NL
       + "            not in ('0', 'off', 'no', 'false')" + NL
       + "            and orig_fn and fname == orig_fn):" + NL)
NEW = ("    if (os.environ.get('PNX_NAMECOLLIDE203', '1').strip().lower()" + NL
       + "            not in ('0', 'off', 'no', 'false')" + NL
       + "            and orig_fn and fname == orig_fn" + NL
       + "            and entry not in [x.strip() for x in" + NL
       + "                 os.environ.get('PNX_NAMECOLLIDE203_WITHHOLD', '').split(',') if x.strip()]):" + NL)
assert t.count(OLD) == 1, 'anchor count %d' % t.count(OLD)
t = t.replace(OLD, NEW, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(P, doraise=True)
print('pass-203 rule now honours PNX_NAMECOLLIDE203_WITHHOLD; py_compile clean')
