"""Move the pass-42 controls compile scratch OUT of src/native and pass its include path explicitly."""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
PATH = os.path.join(ROOT, 'build', 'control_bridge_raw_42.py')

B1 = "        _dir = os.path.join(NATIVE, '_ctrl42')"
A1 = "        _dir = os.path.join(ROOT, 'build', 'ctrl42')"
B2 = "                state, errs, _w = BD.compile_unit(p, arch)"
A2 = "                state, errs, _w = BD.compile_unit(p, arch, extra=['-I', _dir])"


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if A1 in text and A2 in text:
        print('already applied')
        return 0
    for _b, _a in ((B1, A1), (B2, A2)):
        if text.count(_b) != 1:
            print('anchor count %d for %r' % (text.count(_b), _b))
            return 1
    out = text.replace(B1, A1, 1).replace(B2, A2, 1)
    for m in ("os.path.join(ROOT, 'build', 'ctrl42')", "extra=['-I', _dir]"):
        if m not in out:
            print('MARKER MISSING before write: %r' % m)
            return 1
    try:
        compile(out, PATH, 'exec')
    except SyntaxError as exc:
        print('does not parse: %s' % exc)
        return 1
    io.open(PATH, 'w', encoding='utf-8', newline='').write(out)
    print('scratch now under build/ctrl42 with an explicit -I')
    return 0


if __name__ == '__main__':
    sys.exit(main())
