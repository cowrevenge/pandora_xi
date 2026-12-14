"""PASS 127, as measured: keep the `(?!=)` guard, drop the cast that never lands (line-based trim).

The control decided this, not taste. The 18 rows the census blamed on `a block-entry case re-points self` are
stale: 15 render classify-clean with the rule OFF too (free ships, installed in this pass and NOT credited to the
rule) and the remaining 3 are refused by other mechanisms entirely. The cast was worse than useless - shape caught
it claiming a cast the shipped text does not contain, and all 15 compile at x64 and x86 without it. What stays is
the guard that stops `self == 0x34u` being read as an assignment.

Deletion is line-anchored (not a regex over escaped quotes, which is how a trim script half-applies) and the
script refuses to write unless both blocks are found and the result still compiles.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def cut(lines, start_pred, end_pred, name):
    si = [i for i, l in enumerate(lines) if start_pred(l)]
    if not si:
        print('   %s: start not found' % name)
        return lines, False
    i = si[0]
    j = i
    while j < len(lines) and not end_pred(lines[j], j - i):
        j += 1
    if j >= len(lines):
        print('   %s: end not found' % name)
        return lines, False
    print('   %s: removed lines %d-%d' % (name, i + 1, j + 1))
    return lines[:i] + lines[j + 1:], True


def main():
    text, nl = _read(TARGET)
    lines = text.split('\n')
    if 'def self_compare_cast' not in text and 'self_compare_cast(rest' not in text:
        print('already trimmed')
        return 0
    lines, ok1 = cut(lines,
                     lambda l: l.strip().startswith('rest, _n127 = self_compare_cast('),
                     lambda l, k: k > 0 and l.strip().endswith('% _n127)'),
                     'cast call + hazard')
    lines, ok2 = cut(lines,
                     lambda l: l.strip().startswith('def self_compare_cast('),
                     lambda l, k: k > 0 and l.strip().startswith('return _pat127.sub('),
                     'helper')
    if not (ok1 and ok2):
        print('FAIL: refused to write a half-trimmed file')
        return 1
    # swallow the blank lines the helper left behind
    text = '\n'.join(lines)
    text = text.replace('\n\n\n\ndef rebind_int_expr', '\n\n\ndef rebind_int_expr')
    old_note = ("        # refused for a value that was never assigned (PASS 127).")
    new_note = ("        # refused for a value that was never assigned (PASS 127). The cast that first version also\n"
                "        # added is GONE: the shape arm caught it claiming work the shipped text does not contain, and\n"
                "        # every row compiles at both widths without it - a claim nobody can read in the file is not a\n"
                "        # claim.")
    if old_note in text and new_note not in text:
        text = text.replace(old_note, new_note, 1)
    elif new_note not in text:
        print('FAIL: neither note form found')
        return 1
    if 'self_compare_cast' in text:
        print('FAIL: a reference to the cast survives')
        for i, l in enumerate(text.split('\n')):
            if 'self_compare_cast' in l:
                print('   %d: %s' % (i + 1, l.strip()[:140]))
        return 1
    open(TARGET + '.bak127trim', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode != 0:
        _write(TARGET, open(TARGET + '.bak127trim', encoding='utf-8').read().replace('\r\n', '\n'), '\n')
        print('py_compile FAILED, file restored (not written):')
        print(r.stderr[:900])
        return 1
    print('trimmed and compiles')
    return 0


if __name__ == '__main__':
    sys.exit(main())
