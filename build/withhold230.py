r"""Withhold ONE row from the pass-230 promotion, so the un-renderable caller 10011a00 keeps building.

Measured (build/widened230.py): the release widened 53 published parameter lists, and exactly ONE of those rows is
named by a caller the station cannot re-render - 10011a00 (Frame_Render), refused with 'guest plumbing left after
rewrite: vendor helper call (not modelled)', which calls 1000a1d0 with 4 arguments while 1000a1d0's header now
declares 6. The other 52 widened rows are fine because their callers were re-rendered by the release's own caller
closure.

The rule being withheld is the promotion of a VOID unit to a uint32_t return, so withholding is done by making the
promotion itself consult a named withhold list (PNX_VOIDRET230_WITHHOLD / build/voidret_withheld.json) - a
withhold that only restores files would be undone by the next render, which is the mistake pass 225's CRT-name
withhold had to be fixed for. Then the row's unit, header and registry record are restored from HEAD and the
restored name/header are PRINTED (a restore that does not say what it restored has silently undone work before).
"""
import json
import os
import subprocess
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
HERE = os.path.join(ROOT, 'build')
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak230w'
WITHHELD = ['1000a1d0']
LISTFILE = os.path.join(HERE, 'voidret_withheld.json')

OLD = ("def voidret_promote230(txt, entry, native_body, ret_kind):\n"
       "    \"\"\"(name or None). The whole admission test, in one place so the rule and the control cannot drift.\"\"\"\n"
       "    if not VOIDRET230 or (ret_kind or 'void') != 'void':\n"
       "        return None\n")
NEW = ("VOIDRET_WITHHELD230 = None\n"
       "\n"
       "\n"
       "def voidret_withheld230():\n"
       "    \"\"\"Entries the promotion must NOT touch, read once per process.\n"
       "\n"
       "    A withhold has to live IN the rule, not only in the release: restoring a file that the station will\n"
       "    happily re-promote on the next render is not a withhold (pass 225 learned that with the CRT names).\n"
       "    Sources: the env list PNX_VOIDRET230_WITHHOLD and build/voidret_withheld.json.\n"
       "    \"\"\"\n"
       "    global VOIDRET_WITHHELD230\n"
       "    if VOIDRET_WITHHELD230 is None:\n"
       "        s = set(x.strip() for x in (os.environ.get('PNX_VOIDRET230_WITHHOLD') or '').split(',')\n"
       "                if x.strip())\n"
       "        try:\n"
       "            s |= set(json.load(open(os.path.join(ROOT, 'build', 'voidret_withheld.json'),\n"
       "                                   encoding='utf-8')))\n"
       "        except Exception:                                    # noqa: BLE001\n"
       "            pass\n"
       "        VOIDRET_WITHHELD230 = s\n"
       "    return VOIDRET_WITHHELD230\n"
       "\n"
       "\n"
       "def voidret_promote230(txt, entry, native_body, ret_kind):\n"
       "    \"\"\"(name or None). The whole admission test, in one place so the rule and the control cannot drift.\"\"\"\n"
       "    if not VOIDRET230 or (ret_kind or 'void') != 'void':\n"
       "        return None\n"
       "    if str(entry) in voidret_withheld230():\n"
       "        return None             # withheld: an installed caller cannot be re-rendered to match a wider call\n")


def _read(p):
    return open(p, encoding='utf-8', newline='').read().replace('\r\n', '\n')


def _write(p, t):
    open(p, 'w', encoding='utf-8', newline='\n').write(t)


def main():
    if '--revert' in sys.argv[1:]:
        if os.path.isfile(BAK):
            subprocess.run(['git', 'checkout', 'HEAD', '--', 'tools/nativeize.py'], cwd=ROOT)
            print('reverted the withhold hunk (restored from git; your .bak is at', BAK, ')')
        return 0
    txt = _read(TARGET)
    if 'voidret_withheld230(' in txt:
        print('withhold already applied')
    else:
        n = txt.count(OLD)
        if n != 1:
            print('ANCHOR MISSING (%d)' % n)
            return 1
        if os.path.isfile(BAK):
            os.remove(BAK)
        subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT, capture_output=True)
        _write(BAK, _read(TARGET))            # snapshot the current (rule-applied) file
        _write(TARGET, txt.replace(OLD, NEW, 1))
        try:
            import py_compile
            py_compile.compile(TARGET, doraise=True)
        except Exception as exc:                                  # noqa: BLE001
            _write(TARGET, _read(BAK))
            print('py_compile failed, restored:\n%s' % exc)
            return 1
    json.dump(sorted(set(WITHHELD)), open(LISTFILE, 'w', encoding='utf-8'), indent=0)
    print('withhold list:', WITHHELD)
    # restore the withheld row's files and registry record from HEAD, and PRINT what was restored
    paths = []
    for e in WITHHELD:
        for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
            for f in fs:
                if f.endswith('_%s.c' % e) or f.endswith('_%s.h' % e):
                    paths.append(os.path.relpath(os.path.join(dp, f), ROOT).replace('\\', '/'))
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    head_reg = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                         capture_output=True, text=True, encoding='utf-8').stdout)
    for e in WITHHELD:
        if e in head_reg:
            reg[e] = head_reg[e]
    json.dump(reg, open(os.path.join(ROOT, 'notes', 'native_registry.json'), 'w', encoding='utf-8'), indent=1)
    if paths:
        subprocess.run(['git', 'checkout', 'HEAD', '--'] + paths, cwd=ROOT)
    for e in WITHHELD:
        r = head_reg.get(e) or {}
        print('  restored: %s name=%s header=%s params=%d ret=%s'
              % (e, r.get('name'), r.get('header'), len(r.get('arg_types') or []), r.get('ret')))
    print('restored files:', paths)
    print('now re-run the fixed-point proof (whole tree, both arches) before trusting this')
    return 0


if __name__ == '__main__':
    sys.exit(main())
