r"""Pass 225: the header index must not be a per-process cache when a release is WRITING the tree.

WHY. `callee_params()` (and four sibling lookups) read a callee's declared parameter names from the header we
generated for it, through `_header_index()`, which walks src/native ONCE per process and never looks again. A
release that RENAMES a unit - which is exactly what pass 224's CRT-name rule asks for - writes
`fn_103149e0_103149e0.h` and points the registry at it, and then, in the SAME process, renders that callee's
callers. Their lookup asks for a file name the cache has never seen, gets None, and the caller dies with:

    callee 0x103149e0 reads/writes machine registers (n_in 2, n_outs 1): the registry declares register effects
    for it but no parameter list, so the declared positions cannot be named

Measured in build/why225.py: seven real callers of the renamed rows render FINE with PNX_CRTNAME224 off and REFUSE
with it on, while the callee's record is otherwise byte-identical (same n_in/n_outs/arg_types, only `name` and
`header` moved). That is the wall pass 205 hit and why its release was reverted: 152 caller rows kept stale files,
57 of them started to `#include` a header that no longer existed, and the whole-tree build - the fixed-point proof -
failed. Nothing about the callers was hard; the station was blind to files it had just written.

THE RULE (fail-open to correctness, bounded):
  - invalidate_header_index() lets a writer say 'the tree moved'; reship/install call it after every row they write.
  - `_header_path_225()` also SELF-HEALS: on a name the cache has NEVER held, it rebuilds the index and looks again.
    A name the cache knows but whose file is gone still returns None - that is a genuine dangling include and a
    release must notice it. The repair is capped (PNX_HEADER_HEAL_LIMIT, default 64 rescans per write generation)
    so a pathological loop cannot spend the pass walking 21k files forever.
Switch PNX_HEADER_INDEX225=0 restores today's behaviour word for word (a plain `_header_index().get(name)`).

Usage: python build\patch_hdrindex225.py [--apply] [--revert] [--status]
"""
import io
import os
import py_compile
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak225'

OLD_INDEX = (
    "_NATIVE_HEADERS = None\n"
    "\n"
    "\n"
    "def _header_index():\n"
    "    \"\"\"file name -> path, for the headers we generated (built once per process).\"\"\"\n"
    "    global _NATIVE_HEADERS\n"
    "    if _NATIVE_HEADERS is None:\n"
    "        _NATIVE_HEADERS = {}\n"
    "        for dirpath, _d, files in os.walk(NATIVE):\n"
    "            for fn in files:\n"
    "                if fn.endswith('.h'):\n"
    "                    _NATIVE_HEADERS[fn] = os.path.join(dirpath, fn)\n"
    "    return _NATIVE_HEADERS\n"
)

NEW_INDEX = (
    "_NATIVE_HEADERS = None\n"
    "_HEADER_RES225 = None          # rescans left in this write generation (None = not yet spent from)\n"
    "_HEADER_RESCANS225 = 0         # how often this process had to repair its own cache (a control reads it)\n"
    "HEADER_HEAL_LIMIT225 = int(os.environ.get('PNX_HEADER_HEAL_LIMIT', '64'))\n"
    "STALE_HEAL225 = (os.environ.get('PNX_HEADER_INDEX225') or '1').strip().lower() in ('1', 'on', 'yes', 'true')\n"
    "\n"
    "\n"
    "def invalidate_header_index():\n"
    "    \"\"\"PASS 225: forget the cached header index. A release that renames a unit writes a header the cache has\n"
    "    never seen while the registry already points at it, so every later lookup in the same process reports 'no\n"
    "    parameter list' and the caller refuses - which is what stopped pass 205's release reaching a fixed point.\n"
    "    Writers call this; the reader below also self-heals so a tool that forgets cannot be silently wrong.\n"
    "    \"\"\"\n"
    "    global _NATIVE_HEADERS, _HEADER_RES225\n"
    "    _NATIVE_HEADERS = None\n"
    "    _HEADER_RES225 = None\n"
    "\n"
    "\n"
    "def _header_index():\n"
    "    \"\"\"file name -> path, for the headers we generated (rebuilt when the tree moves under it, PASS 225).\"\"\"\n"
    "    global _NATIVE_HEADERS\n"
    "    if _NATIVE_HEADERS is None:\n"
    "        _NATIVE_HEADERS = {}\n"
    "        for dirpath, _d, files in os.walk(NATIVE):\n"
    "            for fn in files:\n"
    "                if fn.endswith('.h'):\n"
    "                    _NATIVE_HEADERS[fn] = os.path.join(dirpath, fn)\n"
    "    return _NATIVE_HEADERS\n"
    "\n"
    "\n"
    "def _header_path_225(name):\n"
    "    \"\"\"The path of a generated header, or None. THE FIX for the blind cache: on a name the index has NEVER\n"
    "    held, rebuild it and look again. A name it knows whose file is gone still returns None - that is a real\n"
    "    dangling include and a release has to notice it. Bounded by PNX_HEADER_HEAL_LIMIT per write generation.\n"
    "    \"\"\"\n"
    "    global _NATIVE_HEADERS, _HEADER_RES225, _HEADER_RESCANS225\n"
    "    if not name:\n"
    "        return None\n"
    "    idx = _header_index()\n"
    "    if STALE_HEAL225 and name not in idx:\n"
    "        if _HEADER_RES225 is None:\n"
    "            _HEADER_RES225 = HEADER_HEAL_LIMIT225\n"
    "        if _HEADER_RES225 > 0:\n"
    "            _HEADER_RES225 -= 1\n"
    "            _HEADER_RESCANS225 += 1\n"
    "            _NATIVE_HEADERS = None\n"
    "            idx = _header_index()\n"
    "    p = idx.get(name)\n"
    "    return p if (p and os.path.exists(p)) else None\n"
)

HUNKS = [
    (OLD_INDEX, NEW_INDEX, 1),
    ("    p = _header_index().get(header_name or '')\n",
     "    p = _header_path_225(header_name or '')\n", 2),
    ("    p = _header_index().get(callee.get('header') or '')\n",
     "    p = _header_path_225(callee.get('header') or '')\n", 3),
]

MARKERS = [
    "def invalidate_header_index():",
    "def _header_path_225(name):",
    "STALE_HEAL225 = (os.environ.get('PNX_HEADER_INDEX225') or '1')",
    "p = _header_path_225(header_name or '')",
    "p = _header_path_225(callee.get('header') or '')",
]


def _read():
    t = io.open(TARGET, encoding='utf-8', newline='').read()
    return t.replace('\r\n', '\n')


def _write(t):
    io.open(TARGET, 'w', encoding='utf-8', newline='\r\n').write(t)


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no .bak225 to revert')
            return 1
        shutil.copyfile(BAK, TARGET)
        t = _read()
        for m in MARKERS:
            if m in t:
                print('  REVERT INCOMPLETE: marker still present: %s' % m[:60])
                return 1
        print('reverted tools/nativeize.py from .bak225; markers gone')
        for other in ('PNX_SHIMORDER202', 'PNX_NAMECOLLIDE203', 'PNX_CRTNAME224', 'PNX_BRIDGE_ENTRY_ALIGN'):
            print('  later rule still present: %s -> %s' % (other, 'yes' if other in t else 'NO'))
        return 0

    t = _read()
    if '--status' in sys.argv:
        for m in MARKERS:
            print('  %-6s %s' % ('IN' if m in t else 'out', m[:72]))
        return 0

    already = all(m in t for m in MARKERS)
    if already and '--force' not in sys.argv:
        print('already applied (all %d markers present)' % len(MARKERS))
        return 0

    for i, (before, after, count) in enumerate(HUNKS):
        found = t.count(before)
        if found != count:
            print('hunk %d anchor found %d time(s), want %d - the file is not what I think'
                  % (i, found, count))
            print('  anchor starts: %r' % before[:70])
            return 1
    if not os.path.exists(BAK):
        shutil.copyfile(TARGET, BAK)
        print('backed up -> tools/nativeize.py.bak225')
    for (before, after, count) in HUNKS:
        t = t.replace(before, after)
    for m in MARKERS:
        if m not in t:
            print('MARKER MISSING after patching: %s' % m[:70])
            return 1
    _write(t)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as ex:                                        # noqa: BLE002
        print('py_compile FAILED (%r) - restoring' % ex)
        shutil.copyfile(BAK, TARGET)
        return 1

    # IMPORT GATE + KNOWN ANSWERS, on the text that is now on disk. The point is the ORDER: the cache is built
    # against a tree WITHOUT the new header, the header is created AFTER that, and a stale cache would never see
    # it. Nothing in src/native is touched - the module global NATIVE is pointed at a temp tree.
    probe = os.path.join(ROOT, 'build', '_hdr225_tree')
    try:
        shutil.rmtree(probe)
    except OSError:
        pass
    os.makedirs(probe, exist_ok=True)
    newname = 'zz_heal_new_225.h'
    gonefile = 'zz_heal_gone_225.h'
    open(os.path.join(probe, gonefile), 'w', encoding='utf-8').write('uint32_t gone(Guest *g);\n')
    code = (
        "import os, sys\n"
        "sys.path.insert(0, os.path.join(r'%s', 'tools'))\n"
        "import nativeize as NZ\n"
        "NZ.NATIVE = r'%s'\n"
        "NZ._NATIVE_HEADERS = None\n"
        "NZ._HEADER_RES225 = None\n"
        "NZ._HEADER_RESCANS225 = 0\n"
        "gone0 = NZ._header_path_225('%s')      # warms the cache; the late header does not exist yet\n"
        "assert gone0, 'the warm-up lookup could not see a file that exists'\n"
        "open(os.path.join(r'%s', '%s'), 'w').write('uint32_t late(Guest *g);\\n')   # the release writes one\n"
        "late = NZ._header_path_225('%s')\n"
        "never = NZ._header_path_225('no_such_header_at_all_225.h')\n"
        "os.remove(os.path.join(r'%s', '%s'))   # and a rename deletes the old one\n"
        "gone = NZ._header_path_225('%s')\n"
        "print('KNOWN ANSWER sees-a-header-written-after-the-cache-was-built:', bool(late))\n"
        "print('KNOWN ANSWER still-says-no-to-a-name-that-never-existed:', never is None)\n"
        "print('KNOWN ANSWER still-says-no-to-a-deleted-file-it-had-cached:', gone is None)\n"
        "print('rescans:', NZ._HEADER_RESCANS225, 'limit:', NZ.HEADER_HEAL_LIMIT225, 'switch:', NZ.STALE_HEAL225)\n"
        % (ROOT, probe, gonefile, probe, newname, newname, probe, gonefile, gonefile)
    )
    r = subprocess.run([sys.executable, '-c', code], cwd=ROOT, capture_output=True, text=True)
    print(r.stdout.strip())
    need = ('sees-a-header-written-after-the-cache-was-built: True',
            'still-says-no-to-a-name-that-never-existed: True',
            'still-says-no-to-a-deleted-file-it-had-cached: True')
    if r.returncode != 0 or any(k not in r.stdout for k in need):
        print('IMPORT/KNOWN-ANSWER GATE FAILED - restoring')
        print(r.stderr[-1500:])
        shutil.copyfile(BAK, TARGET)
        return 1
    try:
        shutil.rmtree(probe)
    except OSError:
        pass
    print('APPLIED: header index self-heals and writers can invalidate; py_compile clean, known answers hold')
    if '--keep-off' in sys.argv:
        shutil.copyfile(BAK, TARGET)
        print('(--keep-off: restored to HEAD behaviour for measurement)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
