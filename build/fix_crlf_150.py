"""Patch the pass-150 controls to normalise CRLF when they read the station.

git re-materialises tools/nativeize.py with CRLF after a checkout, and every control that
compares the shipped text against the patch script's \\n-joined hunks silently fails to
find the rule. Fix the readers, not the comparison.
"""
import io

FILES = ['build/control_ceil150.py', 'build/canfail_150.py', 'build/drift6_150.py',
         'build/align_150.py', 'build/ceil_150c.py', 'build/harity_150.py']
OLD = "shipped = open(SRC, encoding='utf-8', newline='').read()"
NEW = ("shipped = open(SRC, encoding='utf-8', newline='').read()"
       ".replace(chr(13) + chr(10), chr(10))")
for p in FILES:
    try:
        s = io.open(p, encoding='utf-8').read()
    except Exception as ex:                                      # noqa: BLE001
        print('skip', p, ex)
        continue
    if OLD in s:
        io.open(p, 'w', encoding='utf-8', newline='').write(s.replace(OLD, NEW, 1))
        print('fixed', p)
    elif NEW.split('.')[0] in s and 'chr(13)' in s:
        print('already', p)
    else:
        print('NO ANCHOR', p)
