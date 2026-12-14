"""PASS 148: fix the rule's own defect - the bitwise test must be scoped to the enclosing LINE, not a
character window that crosses into the neighbouring line (it wrapped a plain `eax = self->field_0x8;` because
the line above contained a `&`, which is a different claim and would be wrong for a float use sitting next to
an integer one)."""
import io
import py_compile

P = 'build/patch_floatbits_148.py'
t = io.open(P, encoding='utf-8').read()

OLD = """                # only where a bitwise operator touches it: that is the integer view of those bytes
                _seg = _whole[max(0, m.start() - 24):min(len(_whole), m.end() + 24)]
                if not re.search(r'[&|^]|~\\\\s*\\\\(?', _seg):"""
NEW = """                # only where a bitwise operator touches it: that is the integer view of those bytes.
                # Scoped to the ENCLOSING LINE: a character window leaked into the neighbouring line and
                # wrapped a plain `eax = self->field_0x8;` only because the line above had a `&` - a
                # different claim, and wrong for a float use sitting next to an integer one.
                _ls148 = _whole.rfind('\\n', 0, m.start()) + 1
                _le148 = _whole.find('\\n', m.end())
                _seg = _whole[_ls148:(_le148 if _le148 >= 0 else len(_whole))]
                if not re.search(r'[&|^]|~\\\\s*\\\\(?', _seg):"""

if OLD not in t:
    # fall back to a looser anchor so the fix is not lost to escaping
    import re as _re
    m = _re.search(r"[ ]{16}# only where a bitwise operator touches it: that is the integer view of those bytes\n"
                   r"[ ]{16}_seg = _whole\[max\(0, m\.start\(\) - 24\):min\(len\(_whole\), m\.end\(\) \+ 24\)\]\n",
                   t)
    if not m:
        raise SystemExit('anchor not found - inspect the file')
    t = t[:m.start()] + NEW + t[m.end():]
else:
    t = t.replace(OLD, NEW, 1)

io.open(P, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(P, doraise=True)
print('rule fixed to test the enclosing line; patch script compiles')
