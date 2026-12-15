"""Make the patch's B/A blocks raw strings (the file contains a literal double backslash)."""
import io

p = 'build/patch_linkclosure191c.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace("\nB = '''", "\nB = r'''").replace("\nA = '''", "\nA = r'''")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('raw-ised:', "B = r'''" in s, "A = r'''" in s)
