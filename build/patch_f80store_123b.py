"""Pass 123b: make the late 80-bit claims ACTUAL hazards.

The ordinary path flushes `hazards` into UNIT_HAZARDS at nativeize.py:7087 - and the pass-118 load claim, and
the pass-123 store claim I just added, both append AFTER that, right before the final assembly. So the claim was
a comment in search of a hazard: the text proved the crossing, the code said so in a sentence, and nothing
recorded it. The control caught it by doing exactly what it is for (asserting hazard and text agree in both
directions), and it indicts pass 118 as well as pass 123 - which is the first time this leg has had a control
fail on an EARLIER pass rather than the one under test.

Fix: a local `_note123` that appends to BOTH lists, used by the two late claims. No other claim changes path.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak123b'

H1_BEFORE = """    # PASS 118: record the 80-bit crossing HERE, where the text that is about to become a file proves it.
"""
H1_AFTER = """    def _note123(_t):
        # The flush of `hazards` into UNIT_HAZARDS happened ABOVE (nativeize.py:7087), so a claim recorded at
        # the final assembly - which is where pass 118 deliberately moved it, so the text proves it - reaches
        # the hazard table only if it is put in BOTH lists. Without this it is a comment, not a hazard.
        hazards.append(_t)
        UNIT_HAZARDS.append((entry, cls, _t))

    # PASS 118: record the 80-bit crossing HERE, where the text that is about to become a file proves it.
"""

H2_BEFORE = """    if 'xi_ld80(' in native_body:
        hazards.append(
"""
H2_AFTER = """    if 'xi_ld80(' in native_body:
        _note123(
"""

H3_BEFORE = """    if 'xi_st80(' in native_body:
        # PASS 123: recorded where the text proves it, not where the guard guessed it. The claim is the same
        # kind as the load's: the helper is this tree's transcription of the encoding the judged side uses,
        # and the store only got here because the destination was the sanctioned address form.
        hazards.append(
"""
H3_AFTER = """    if 'xi_st80(' in native_body:
        # PASS 123: recorded where the text proves it, not where the guard guessed it. The claim is the same
        # kind as the load's: the helper is this tree's transcription of the encoding the judged side uses,
        # and the store only got here because the destination was the sanctioned address form.
        _note123(
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = ['def _note123(_t):', 'UNIT_HAZARDS.append((entry, cls, _t))']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(p, s, crlf=False):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(s.replace('\n', '\r\n') if crlf else s)


def main():
    text, crlf = _read(TARGET)
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        bak, _ = _read(BAK)
        _write(TARGET, bak, crlf)
        print('reverted %s' % os.path.basename(TARGET))
        return 0
    if '_note123' in text:
        raise SystemExit('already applied')
    for before, _a, want in HUNKS:
        got = text.count(before)
        if got != want:
            raise SystemExit('anchor %d != %d: %r' % (got, want, before[:70]))
    out = text
    for before, after, _w in HUNKS:
        out = out.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in out:
            raise SystemExit('marker missing: %r' % mk[:60])
    bad = sorted({hex(ord(c)) for c in out if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control characters: %s' % bad)
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    _write(tmp, out)
    py_compile.compile(tmp, doraise=True)
    import subprocess
    g = subprocess.run([sys.executable, '-c',
                        'import importlib.util,sys;sys.path.insert(0,%r);'
                        'spec=importlib.util.spec_from_file_location("ig123b",%r);'
                        'm=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);'
                        'print("import ok")' % (os.path.join(ROOT, 'tools'), tmp)],
                       capture_output=True, text=True, timeout=300)
    if g.returncode != 0:
        raise SystemExit('import gate failed:\n%s\n%s' % (g.stdout, g.stderr))
    print(g.stdout.strip())
    shutil.copyfile(TARGET, BAK)
    _write(TARGET, out, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 123b (backup %s)' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    sys.exit(main())
