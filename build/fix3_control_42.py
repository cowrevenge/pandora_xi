"""Fourth splice on build/control_bridge_raw_42.py: the compile arm must supply the units OWN header.

tools/build.py BASE passes -I for TYPES and for every class directory under src/native, so a generated units
callee headers already resolve from anywhere. The one that does not is the header for the unit ITSELF
(`#include "Sky_wraps_d3d_state_cache_10044210.h"`): the control generated that unit in memory and never
installed it, so the file the first line asks for exists only as the second element of the transpile tuple.

So write both: the .c and, for each quoted include that no installed directory provides, that headers text -
into the same directory, so clang resolves it the way it resolves a real installed unit. Anything still missing
is reported UNMEASURED (not silently skipped).
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'build', 'control_bridge_raw_42.py')
BACKUP = PATH + '.bak4'

BEFORE = """        # compile where the units own headers are: the generated text includes a sibling header by plain
        # name, which only resolves inside an installed class directory
        _inc = re.search(r'#include\\s+"([A-Za-z0-9_]+\\.h)"', r[0] or '')
        _dir = None
        if _inc:
            for dp, _d, fs in os.walk(NATIVE):
                if _inc.group(1) in fs:
                    _dir = dp
                    break
        if not _dir:
            unmeasured.append(e)
            continue
        p = os.path.join(_dir, '_ctrl42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(r[0] or '')
"""
AFTER = """        # tools/build.py BASE already passes -I for every class directory, so callee headers resolve from
        # anywhere; what does NOT exist is this units own header, because the control generated the unit in
        # memory and never installed it. Write the .c and any missing header the transpile tuple carries.
        body = r[0] or ''
        head_txt = r[1] if len(r) > 1 else None
        want = re.findall(r'#include\\s+"([A-Za-z0-9_]+\\.h)"', body)
        present = set()
        for dp, _d, fs in os.walk(NATIVE):
            present.update(fs)
        missing = [h for h in want if h not in present]
        # its own header is the first missing one and the transpile tuple has its text
        if missing and not head_txt:
            unmeasured.append(e)
            continue
        _dir = os.path.join(NATIVE, '_ctrl42')
        if not os.path.isdir(_dir):
            os.makedirs(_dir)
        for h in missing:
            io.open(os.path.join(_dir, h), 'w', encoding='utf-8').write(head_txt or '')
            break                                    # only the units own header is ours to invent
        p = os.path.join(_dir, '_ctrl42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(body)
"""

REVERT = '--revert' in sys.argv


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if REVERT:
        if os.path.exists(BACKUP):
            os.replace(BACKUP, PATH)
            print('reverted')
            return 0
        print('no backup')
        return 1
    if AFTER in text:
        print('already applied')
        return 0
    if text.count(BEFORE) != 1:
        print('anchor found %d times (want 1)' % text.count(BEFORE))
        return 1
    out = text.replace(BEFORE, AFTER, 1)
    for m in ("_dir = os.path.join(NATIVE, '_ctrl42')", 'head_txt = r[1] if len(r) > 1 else None'):
        if m not in out:
            print('MARKER MISSING before write: %r' % m)
            return 1
    try:
        compile(out, PATH, 'exec')
    except SyntaxError as exc:
        print('does not parse: %s' % exc)
        return 1
    if not os.path.exists(BACKUP):
        io.open(BACKUP, 'w', encoding='utf-8', newline='').write(text)
    io.open(PATH, 'w', encoding='utf-8', newline='').write(out)
    print('compile arm now supplies the generated units own header')
    return 0


if __name__ == '__main__':
    sys.exit(main())
