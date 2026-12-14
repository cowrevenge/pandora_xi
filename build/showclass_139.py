"""PASS 139: show exactly what the union rule changed in one class, old vs committed."""
import difflib
import subprocess
import sys

CLS = sys.argv[1] if len(sys.argv) > 1 else 'CTkDrawMessageWindow'
off = subprocess.run(['git', 'show', 'HEAD:types/classes.h'], capture_output=True, text=True).stdout
on = open('types/classes.h', encoding='utf-8').read()


def body(t, cls):
    i = t.index('struct %s {' % cls)
    j = t.index('} PANDORA_PACKED', i)
    return t[i:j]


a, b = body(off, CLS).splitlines(), body(on, CLS).splitlines()
print('=== %s   (%d lines before -> %d after)' % (CLS, len(a), len(b)))
for line in difflib.unified_diff(a, b, lineterm='', n=1):
    print(line)
