# -*- coding: utf-8 -*-
import io

p = r'build\fixloop242.py'
s = io.open(p, encoding='utf-8').read()
old = """    if os.path.isfile(LOG):
        os.remove(LOG)
    held, hwc = held_set()"""
new = """    # the starter redirects our stdout to <stem>.log and holds it open, so removing our own log name is a
    # PermissionError on Windows. Append instead - the round number stamps every line.
    held, hwc = held_set()"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
