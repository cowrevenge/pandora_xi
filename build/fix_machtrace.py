# -*- coding: utf-8 -*-
import io

p = r'build\machtrace243.py'
s = io.open(p, encoding='utf-8').read()
old = """    if os.path.isfile(LOG):
        os.remove(LOG)
    import judge_native as JN"""
new = """    # no os.remove(LOG): the starter redirects our stdout to <stem>.log and holds it open (Windows),
    # which turned a fresh run into PermissionError. Append instead; every line carries its own context.
    import judge_native as JN"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
