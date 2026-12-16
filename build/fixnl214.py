"""Make build/patch_objvar214.py newline-safe: mine_fields.py is CRLF, so a multi-line '\n' anchor never matches.
Read to '\n', match and splice, write back in the file's OWN line endings. (This is the standing _read/_write
lesson from the station patch scripts, re-earned on a second file.)"""
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'patch_objvar214.py')
t = io.open(P, encoding='utf-8', newline='').read()

OLD_READ = """def main():
    revert = '--revert' in sys.argv
    text = io.open(TARGET, encoding='utf-8', newline='').read()
"""
NEW_READ = """def _read():
    # mine_fields.py is CRLF. Every anchor in this script is written with '\\n', so matching has to happen on a
    # normalised copy and the file's own line endings have to be restored on the way out - otherwise a multi-line
    # anchor is 'found 0 time(s)' and the pass looks like the code moved.
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    crlf = '\\r\\n' in raw
    return raw.replace('\\r\\n', '\\n'), crlf


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\\n', '\\r\\n') if crlf else text)


def main():
    revert = '--revert' in sys.argv
    text, crlf = _read()
"""
assert t.count(OLD_READ) == 1, t.count(OLD_READ)
t = t.replace(OLD_READ, NEW_READ, 1)

# every write of the target must go through _write
t = t.replace("""        io.open(TARGET, 'w', encoding='utf-8', newline='').write(
            io.open(BAK, encoding='utf-8', newline='').read())
        chk = io.open(TARGET, encoding='utf-8', newline='').read()""",
              """        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\\r\\n', '\\n'), crlf)
        chk, _c = _read()""", 1)
t = t.replace("""    io.open(BAK, 'w', encoding='utf-8', newline='').write(text)""",
              """    _write(text, crlf)          # the backup holds the file as it was, byte for byte
    io.open(BAK, 'w', encoding='utf-8', newline='').write(open(TARGET, encoding='utf-8', newline='').read())
    _write(text, crlf)""", 1)
t = t.replace("""    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    r = subprocess.run""", """    _write(text, crlf)
    r = subprocess.run""", 1)
t = t.replace("""        print('py_compile FAILED, restoring\\n', r.stderr[-1500:])
        _restore()""", """        print('py_compile FAILED, restoring\\n', r.stderr[-1500:])
        _restore(crlf)""", 1)
t = t.replace("""def _restore():
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(
        io.open(BAK, encoding='utf-8', newline='').read())""",
              """def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\\r\\n', '\\n'), crlf)""", 1)
t = t.replace("""        _restore()
        return 1
    if MF.OBJVAR_KIND in MF.SELF_ACC.pattern:""", """        _restore(crlf)
        return 1
    if MF.OBJVAR_KIND in MF.SELF_ACC.pattern:""", 1)
t = t.replace("""        print('the miner own self pattern would now claim objectvar rows; not applying')
        _restore()""", """        print('the miner own self pattern would now claim objectvar rows; not applying')
        _restore(crlf)""", 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('patch script made newline-safe')
