"""Repair build/patch_ceil150.py: one _read/_write pair, defined BEFORE main().

The CRLF-aware pair was appended at the end of the file, which is AFTER
`if __name__ == '__main__': main()`, so running the script used the old pair (no CRLF
normalisation) while importing it used the new one - which is why build/why_150.py saw
count=1 for every hunk and `--apply` saw 0. A name first read before it is defined is a
different bug, but a name defined twice in a file you keep running is worse.
"""
import io
import re

P = 'build/patch_ceil150.py'
s = io.open(P, encoding='utf-8').read()

OLD_PAIR = """def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


"""
NEW_PAIR = """def _read():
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


"""
if OLD_PAIR in s:
    s = s.replace(OLD_PAIR, '', 1)
    print('removed the stale pair')
# remove the trailing new pair wherever it sits
m = re.search(r"\ndef _read\(\):\n(.*?)\n\ndef _write\(t\):\n(.*?)\n\n\n", s, re.S)
if m:
    s = s[:m.start()] + '\n' + s[m.end():]
    print('removed the trailing pair')
assert s.count('def _read(') == 0, 'expected no _read left, found %d' % s.count('def _read(')
# re-insert the good pair immediately before main()
anchor = 'def main():'
assert s.count(anchor) == 1
s = s.replace(anchor, NEW_PAIR + anchor, 1)
assert s.count('def _read(') == 1 and s.count('def _write(') == 1
# the __main__ call must be the last thing in the file
tail = s.rfind("if __name__ == '__main__':")
head = s[:tail]
call = s[tail:]
assert 'def _read' not in call, 'a definition still sits after the main() call'
s = head.rstrip() + '\n\n' + call
io.open(P, 'w', encoding='utf-8', newline='').write(s)
import py_compile                                                # noqa: E402
py_compile.compile(P, doraise=True)
print('repaired; py_compile clean; _read count=%d _write count=%d'
      % (s.count('def _read('), s.count('def _write(')))
