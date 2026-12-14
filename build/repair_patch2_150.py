"""Repair build/patch_ceil150.py (second attempt, simpler and verified).

The file has TWO _read/_write pairs and the trailing one sits AFTER
`if __name__ == '__main__': main()`, so a script run never sees it: it used the stale,
non-CRLF-normalising pair and every anchor silently failed, while an IMPORT saw the good
pair. Cut everything from the last `def _read(` to end of file, re-insert one good pair
immediately before main(), and leave the __main__ call last.
"""
import io
import re

P = 'build/patch_ceil150.py'
s = io.open(P, encoding='utf-8').read()

# 1. drop everything from the LAST def _read( to the end (that is the trailing pair plus
#    whatever followed it), then restore the __main__ call from the saved copy
m = list(re.finditer(r'\ndef _read\(', s))
assert m, 'no _read at all'
tail_start = m[-1].start()
saved = s
main_call = "if __name__ == '__main__':\n    main()\n"
head = s[:tail_start]
if main_call.split('\n')[0] not in head:
    # the __main__ call was after the trailing pair - take it from the original text
    k = saved.rfind("if __name__ == '__main__':")
    head = head.rstrip() + '\n\n' + saved[k:]
GOOD = '''

def _read():
    # CRLF is this repository's working-copy style, and git re-materialises the file that
    # way after a checkout, so an anchor written with chr(10) silently fails to match.
    # Normalise for matching and put the original back on the write.
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)

'''
# 2. remove any remaining _read/_write definitions, then insert the good pair before main
s2 = re.sub(r'\ndef _read\(\):\n(?:.*?\n)?\n\ndef _write\(t\):\n(?:.*?\n)?\n', '\n', head)
s2 = re.sub(r'\ndef _read\(\):\n.*?\ndef _write\(t\):\n.*?\n\n', '\n', s2, flags=re.S)
assert 'def _read(' not in s2, 'still %d _read left' % s2.count('def _read(')
assert s2.count('def main():') == 1
s2 = s2.replace('def main():', GOOD.lstrip('\n') + '\ndef main():', 1)
k = s2.rfind("if __name__ == '__main__':")
s2 = s2[:k].rstrip() + '\n\n' + s2[k:]
assert s2.count('def _read(') == 1 and s2.count('def _write(') == 1
assert s2.rfind('def _read(') < s2.rfind("if __name__ == '__main__':"), 'pair must precede the call'
io.open(P, 'w', encoding='utf-8', newline='').write(s2)
import py_compile                                                # noqa: E402
py_compile.compile(P, doraise=True)
print('repaired; py_compile clean')
for i, ln in enumerate(s2.splitlines(), 1):
    if re.match(r'^(def _read|def _write|def main|if __name__)', ln):
        print('   %4d| %s' % (i, ln))
