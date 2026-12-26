#!/usr/bin/env python
"""The board. Every pass starts and ends here.

Three numbers, kept separate on purpose (the user's rule: judged and compiled are two numbers):
  native   units in src/native that are typed C - no Guest*, no rd32/wr32, no sp0 slots
  compiled those that compile for x64 with zero errors and zero pointer-width warnings
  judged   those the 32-bit native judge proved equal to the original

Usage:
  python tools/build.py                 # board: classify + build x64 + build x86, print the 3 numbers
  python tools/build.py --arch x64      # just compile, show diagnostics
  python tools/build.py --link          # also try to link the x64 DLL and count linker errors
"""
import argparse
import collections
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
TYPES = os.path.join(ROOT, 'types')
CHECK32 = os.path.join(TYPES, 'check32.c')
BUILD = os.path.join(ROOT, 'build', 'board')
BOARD = os.path.join(BUILD, 'board.json')

CLANG = os.environ.get('COW_CLANG') or r'C:\Program Files\LLVM\bin\clang.exe'

# a native unit may #include a callee's header, and callees are filed under their own class
# directory; -I src/native alone does not reach those subdirectories
NATIVE_DIRS = [NATIVE, os.path.join(NATIVE, 'include')]
if os.path.isdir(NATIVE):
    NATIVE_DIRS += [os.path.join(NATIVE, d) for d in sorted(os.listdir(NATIVE))
                    if os.path.isdir(os.path.join(NATIVE, d))]
BASE = ['-std=c11', '-O0', '-g0', '-fno-caret-diagnostics', '-Wno-unknown-pragmas',
        '-I', TYPES] + sum([['-I', d] for d in NATIVE_DIRS], [])
# The pointer-width family. These are ERRORS, not warnings: "zero pointer-width warnings" is a
# gate, and a gate that only prints is not a gate. Everything else stays a warning so the two
# counts can be reported separately.
PTRW = ['-Wpointer-to-int-cast', '-Wint-to-pointer-cast', '-Wcast-function-type',
        '-Wsizeof-pointer-memaccess', '-Wpointer-arith', '-Waddress-of-packed-member',
        '-Wstring-compare', '-Wsizeof-array-argument']
# '-Wfoo' -> '-Werror=foo'. The first version sliced three characters and asked clang for
# '-Werror=oofoo', which clang reports as an UNKNOWN WARNING OPTION - a warning, not an error - so
# the pointer-width family was never actually promoted and 'zero pointer-width warnings' was a
# count of a gate that was not closed. Derive the name, and assert it round-trips.
PTRW_AS_ERROR = []
for _w in PTRW:
    _name = _w[2:] if _w.startswith('-W') else _w
    assert _name and not _name.startswith('W'), _w
    PTRW_AS_ERROR.append('-Werror=' + _name)
ARCH = {'x64': ['-target', 'x86_64-pc-windows-msvc', '-m64',
                # M1 audit 2026-12-24: the x64 product MUST define RT_GUEST_WINDOW (the vendor's
                # own 64-bit build does - xi_native.h:33). Without it XI_GLOBAL/XI_PTR treat guest
                # addresses as host addresses, so every lifted unit derefs raw 0x10xxxxxx and the
                # standalone DLL cannot boot in a 64-bit host (proved: host64 VEH caught an AV at
                # the UNREBASED 0x104568FC for XI_GLOBAL(0x104568fc)). The x86 judge lane already
                # passes /DRT_GUEST_WINDOW on its own command line; x64 was the silent half.
                '-DRT_GUEST_WINDOW'],
        'x86': ['-target', 'i386-pc-windows-msvc', '-m32']}

GUEST_TELLS = [
    (r'\bGuest\s*\*', 'Guest*'),
    (r'\brd(?:8|16|32|rdf32|rdf64)\s*\(', 'rd*'),
    (r'\bwr(?:8|16|32|64|f32|f64)\s*\(', 'wr*'),
    (r'\bCow[A-Z]\w*\b', 'guest typedef'),
    (r'\bsp0\b', 'sp0 slot'),
    (r'\bCOW_IMG\s*\(', 'COW_IMG'),
    (r'\bg->', 'g->'),
    # the lift's two base macros: RD is the image relocation delta and WR its write twin. A unit the
    # compiler cannot read must never be counted native typed C because nobody thought to ask.
    (r'(?<![\w.])RD(?![\w])', 'RD (image relocation delta)'),
    (r'(?<![\w.])WR(?![\w])', 'WR (image relocation delta, write)'),
    (r'\bcow_(?:this)?call|\bcow_bridge_|\bcow_(?:this)?(?:this)?(?:cdecl|stdcall|fastcall)'
    r'|\bcow_call_regs|\bcow_call_va', 'guest call'),
    (r'\bCOW_AT\s*\(|\bCOW_BLOCK_ENTRY\b', 'block entry'),
]


def units():
    """Every native unit on disk: (path, relname, text)."""
    out = []
    for dirpath, _dirs, files in os.walk(NATIVE):
        for fn in sorted(files):
            if fn.endswith('.c'):
                p = os.path.join(dirpath, fn)
                out.append((p, os.path.relpath(p, NATIVE).replace('\\', '/'),
                            open(p, encoding='utf-8', errors='replace').read()))
    return out


def classify(text):
    """Return the list of guest-shape tells that make this unit NOT native typed C."""
    hits = []
    body = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    for pat, label in GUEST_TELLS:
        if re.search(pat, body):
            hits.append(label)
    return hits


def compile_unit(path, arch, extra=None):
    exe = CLANG
    obj = os.path.join(BUILD, arch,
                       os.path.relpath(path, NATIVE).replace('\\', '/').replace('/', '_') + '.obj')
    os.makedirs(os.path.dirname(obj), exist_ok=True)
    cmd = [exe] + BASE + ARCH[arch] + PTRW + PTRW_AS_ERROR + (extra or []) + ['-c', path, '-o', obj]
    try:
        p = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    except subprocess.TimeoutExpired:
        return 'timeout', [], []
    out = (p.stdout or '') + (p.stderr or '')
    errs = [l for l in out.splitlines() if re.search(r'\berror:', l)]
    warns = [l for l in out.splitlines() if re.search(r'\bwarning:', l)]
    if p.returncode == 124:
        return 'timeout', errs, warns
    return ('ok' if p.returncode == 0 else 'fail'), errs, warns


SUPPORT = [os.path.join(ROOT, 'runtime', 'xi_image.c'),
           # GCALL PASS: pnx_gcall for the standalone DLL (the judge links runtime/pnx_gcall_judge.c)
           os.path.join(ROOT, 'runtime', 'pnx_gcall.c'),
           # M1 audit 2026-12-24: the campaign-green rsp contained these two and the current list
           # did not - a relink without them fails on every pnx_tail_* seam (defined in
           # pnx_tail_dll.c) and every pnxm_*_impl installable (defined in pnxm_product.c, whose
           # header says the standalone x64 DLL links it). They must ride the list, not memory.
           os.path.join(ROOT, 'runtime', 'pnx_tail_dll.c'),
           os.path.join(ROOT, 'runtime', 'pnxm_product.c'),
           # the variables of the true 64-bit units (tools/type64)
           os.path.join(ROOT, 'types', 'globals64.c')]


def support_objs(arch):
    """Objects the standalone link needs that are NOT units (runtime/xi_image.c and friends).

    A native unit may read XI_BASE / XI_RD, which are declared extern in xi_native.h because the judge
    harness's own runtime defines them. Our DLL links only our objects, so it needs its own definitions;
    they live outside src/native so the board never counts them as functions of FFXiMain. A file that
    fails to compile contributes nothing, so the linker error comes back rather than the DLL going
    quietly false-LINKED.
    """
    out = []
    for src in SUPPORT:
        if not os.path.exists(src):
            continue
        obj = os.path.join(BUILD, arch,
                           'support_' + os.path.basename(src).replace('.c', '.obj'))
        os.makedirs(os.path.dirname(obj), exist_ok=True)
        need = (not os.path.exists(obj)
                or os.path.getmtime(obj) < os.path.getmtime(src))
        if need:
            cmd = [CLANG] + BASE + ARCH[arch] + ['-c', src, '-o', obj]
            try:
                p = subprocess.run(cmd, capture_output=True, text=True, timeout=120)
            except subprocess.TimeoutExpired:
                continue
            if p.returncode != 0 or not os.path.exists(obj):
                print('[support] %s failed to compile: %s'
                      % (os.path.basename(src),
                         ((p.stdout or '') + (p.stderr or ''))[-300:]))
                continue
        out.append(obj)
    return out


def board(do_link=False):
    us = units()
    stats = collections.Counter()
    native_list, guest_list, failed = [], [], []
    per_arch = {}
    for arch in ('x64', 'x86'):
        ok = 0
        for path, rel, text in us:
            if classify(text):
                continue
            state, errs, warns = compile_unit(path, arch)
            if state == 'ok':
                ok += 1
            else:
                failed.append((arch, rel, (errs or warns)[:3]))
        per_arch[arch] = ok

    for path, rel, text in us:
        tells = classify(text)
        if tells:
            guest_list.append((rel, tells))
        else:
            native_list.append(rel)
    linked = 0
    link_errs = []
    if do_link and native_list:
        objs = [os.path.join(BUILD, 'x64', n.replace('/', '_') + '.obj') for n in native_list]
        objs = [o for o in objs if os.path.exists(o)]
        # the DLL's own image facts (runtime/xi_image.c): without them a unit that reads XI_RD links
        # against a symbol nobody defines
        objs += [o for o in support_objs('x64') if os.path.exists(o)]
        dll = os.path.join(BUILD, 'pandora_xi_x64.dll')
        # At 1,200 objects the command line exceeds the Windows limit (WinError 206, filename or
        # extension is too long) and the link never even starts. Pass them through a response file.
        rsp = os.path.join(BUILD, 'link_x64.rsp')
        with open(rsp, 'w', encoding='utf-8') as fh:
            # backslashes are escape characters inside a response file, so the paths go in with
            # forward slashes (clang/lld accept them on Windows)
            fh.write('\n'.join('"%s"' % o.replace('\\', '/') for o in objs))
            fh.write('\n')
        cmd = [CLANG] + ARCH['x64'] + ['-shared', '@' + rsp, '-o', dll]
        try:
            p = subprocess.run(cmd, capture_output=True, text=True, timeout=600)
            out = (p.stdout or '') + (p.stderr or '')
            link_errs = [l for l in out.splitlines() if re.search(r'\berror:|unresolved|LNK', l)]
            linked = 1 if p.returncode == 0 and os.path.exists(dll) else 0
        except subprocess.TimeoutExpired:
            link_errs = ['link timeout']

    res = {
        'units_total': len(us),
        'native': len(native_list),
        'guest_shaped': len(guest_list),
        'compiled_x64': per_arch.get('x64', 0),
        'compiled_x86': per_arch.get('x86', 0),
        'judged': _judged_count(),
        'dll_linked': linked,
        'link_errors': len(link_errs),
    }
    os.makedirs(BUILD, exist_ok=True)
    json.dump({'board': res, 'failures': [f[:2] for f in failed][:60],
               'link_errs': link_errs[:20]}, open(BOARD, 'w'), indent=1)
    gold_n, trusted_n = _judged_labels()
    print('units on disk  : %d' % res['units_total'])
    print('native typed C : %d   (guest-shaped still: %d)' % (res['native'], res['guest_shaped']))
    print('compiled x64   : %d   (zero errors + zero pointer-width warnings)' % res['compiled_x64'])
    print('compiled x86   : %d' % res['compiled_x86'])
    print('judged (32-bit GUEST harness, sabotage-controlled) : %d   [uncontrolled gold: %d]'
          % (trusted_n, gold_n - trusted_n))
    print('  REMINDER: judged-gold above is equivalence to the 32-bit original, NOT proof the'
          ' x64 build is right. See docs/GOAL_VS_THEIRS.md.')
    if do_link:
        print('x64 DLL        : %s   (%d linker errors)' % ('LINKED' if linked else 'not linked',
                                                            len(link_errs)))
    for arch, rel, sample in failed[:12]:
        print('  FAIL %s %s' % (arch, rel))
        for l in sample:
            print('       ' + l[:150])
    return res


def _judged_count():
    p = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    if not os.path.exists(p):
        return 0
    try:
        d = json.load(open(p, encoding='utf-8'))
    except (OSError, ValueError):
        return 0
    return sum(1 for v in d.values()
               if v.get('tier') == 'gold' and v.get('verified'))


def _judged_labels():
    """Two words that must never be merged into one (docs/GOAL_VS_THEIRS.md):
       judged  = proven equal to the ORIGINAL under the 32-bit GUEST harness
       x64     = compiles as real 64-bit code with zero pointer-width warnings
    A unit can be one, both, or neither. Gold under the guest harness does NOT prove the x64
    build is right - it proves the rewrite still matches the 32-bit binary it came from."""
    p = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    gold = trusted = 0
    if os.path.exists(p):
        try:
            d = json.load(open(p, encoding='utf-8'))
        except (OSError, ValueError):
            d = {}
        for v in d.values():
            if isinstance(v, dict) and v.get('tier') == 'gold':
                gold += 1
                if v.get('verified'):
                    trusted += 1
    return gold, trusted


def gate_check32():
    """STEP1's done-when, as two distinct claims (they are not the same test):
       -m32 : types/check32.c must COMPILE, which proves every offsetof/sizeof claim about the
              original 32-bit binary holds.
       -m64 : types/classes.h must COMPILE (no asserts - the 32-bit layout is the claim, so
              asserting it at 64 bits would only test the host). This is where pointer-width
              problems surface, so warnings are counted, not silenced.
    """
    res = {}
    tu = os.path.join(BUILD, 'classes_only.c')
    os.makedirs(BUILD, exist_ok=True)
    open(tu, 'w', encoding='utf-8').write('#include "classes.h"\n')
    for arch, src, want in (('x86', CHECK32, 'asserts'), ('x64', tu, 'compiles')):
        obj = os.path.join(BUILD, 'gate_%s.obj' % arch)
        cmd = ([CLANG] + ['-std=c11', '-g0', '-fno-caret-diagnostics', '-I', TYPES]
               + ARCH[arch] + ['-c', src, '-o', obj])
        try:
            p = subprocess.run(cmd, capture_output=True, text=True, timeout=300)
        except subprocess.TimeoutExpired:
            res[arch] = ('timeout', ['timeout'], 0)
            continue
        out = ((p.stdout or '') + (p.stderr or '')).strip()
        errs = [l for l in out.splitlines() if 'error:' in l]
        warns = [l for l in out.splitlines() if 'warning:' in l]
        res[arch] = ('ok' if p.returncode == 0 else 'fail', errs[:12], len(warns))
        print('gate %s (%s) : %s   %d errors, %d warnings'
              % (arch, want, res[arch][0], len(errs), len(warns)))
        for l in res[arch][1][:6]:
            print('   ' + l[:190])
    return res


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--arch', choices=('x64', 'x86'))
    ap.add_argument('--link', action='store_true')
    ap.add_argument('--one', help='compile a single file and show its diagnostics')
    ap.add_argument('--gate', action='store_true', help='compile types/check32.c for both widths')
    args = ap.parse_args()
    if not os.path.exists(CLANG):
        print('clang not found at %s (set COW_CLANG)' % CLANG)
        return 2
    if args.gate:
        r = gate_check32()
        return 0 if all(s == 'ok' for s, _e, _w in r.values()) else 1
    if args.one:
        arch = args.arch or 'x64'
        state, errs, warns = compile_unit(os.path.abspath(args.one), arch)
        print('%s: %s (%d errors, %d warnings)' % (arch, state, len(errs), len(warns)))
        for l in (errs + warns)[:40]:
            print('   ' + l[:200])
        return 0 if state == 'ok' else 1
    board(do_link=args.link)
    return 0


if __name__ == '__main__':
    sys.exit(main())
