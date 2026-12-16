"""Make the release's caller lookup survive a RENAME (pass 203 follow-up).

A rename orphans the caller's `#include "<stem>_<entry>.h"` line, and a stale caller still spells the OLD
function name - which is no longer in the callee's current name set, so a name-only lookup misses exactly the
rows that need fixing (measured: 41 'file not found' after the pass-203 renames). Match the include by ENTRY as
well, and keep HEAD's spelling as an alias.
"""
import io
import py_compile

P = 'build/reship_184.py'
t = io.open(P, encoding='utf-8', newline='').read()
NL = '\r\n' if '\r\n' in t else '\n'

OLD = ("    calltok = re.compile(r'(?<![\\w])([A-Za-z_]\\w*)\\s*\\(')" + NL
       + "    out = []" + NL)
NEW = ("    calltok = re.compile(r'(?<![\\w])([A-Za-z_]\\w*)\\s*\\(')" + NL
       + "    # a rename also orphans the caller's `#include \"<stem>_<entry>.h\"` line, and a stale caller still"
       + NL
       + "    # spells the OLD function name - which is no longer in `nset`, so a name-only lookup misses exactly"
       + NL
       + "    # the rows that need it (measured: 41 'file not found' after the pass-203 renames). Match include by"
       + NL
       + "    # ENTRY too, and keep HEAD's spelling as an alias." + NL
       + "    incl = re.compile(r'#include\\s+\"[^\"]*_(%s)\\.h\"' % '|'.join(sorted(entries)))" + NL
       + "    out = []" + NL)
assert t.count(OLD) == 1, 'anchor count %d' % t.count(OLD)
t = t.replace(OLD, NEW, 1)

OLD2 = "        if set(calltok.findall(text)) & nset:" + NL
NEW2 = "        if (set(calltok.findall(text)) & nset) or incl.search(text):" + NL
assert t.count(OLD2) == 1, 'second anchor count %d' % t.count(OLD2)
t = t.replace(OLD2, NEW2, 1)

# HEAD's spelling as an alias, so a caller that still calls the previous name is found
OLD3 = ("        rec = REG.get(t) or {}" + NL
        + "        if rec.get('name'):" + NL
        + "            nset.add(rec['name'])" + NL)
NEW3 = ("        rec = REG.get(t) or {}" + NL
        + "        if rec.get('name'):" + NL
        + "            nset.add(rec['name'])" + NL
        + "        hrec = REG_HEAD.get(t) or {}" + NL
        + "        if hrec.get('name'):" + NL
        + "            nset.add(hrec['name'])" + NL
        + "        if hrec.get('header'):" + NL
        + "            nset.add(re.sub(r'\\.h$', '', hrec['header']))" + NL)
assert t.count(OLD3) == 1, 'third anchor count %d' % t.count(OLD3)
t = t.replace(OLD3, NEW3, 1)

OLD4 = "REG = json.load(open(REGPATH, encoding='utf-8'))" + NL
NEW4 = ("REG = json.load(open(REGPATH, encoding='utf-8'))" + NL
        + "import subprocess as _sp203" + NL
        + "try:" + NL
        + "    REG_HEAD = json.loads(_sp203.run(['git', 'show', 'HEAD:notes/native_registry.json']," + NL
        + "                               cwd=ROOT, capture_output=True, text=True," + NL
        + "                               encoding='utf-8').stdout or '{}')" + NL
        + "except Exception:" + NL
        + "    REG_HEAD = {}" + NL)
assert t.count(OLD4) == 1, 'fourth anchor count %d' % t.count(OLD4)
t = t.replace(OLD4, NEW4, 1)

io.open(P, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(P, doraise=True)
print('reship_184 caller lookup now matches include-by-entry and HEAD aliases; py_compile clean')
