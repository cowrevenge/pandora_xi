#!/usr/bin/env python
"""The native judge: prove a rewritten unit against the ORIGINAL, using the vendor's own prover.

We do not write a new differential - we point the existing one (tools/cow/ghidra/lift_proof.py,
judge 1650084a7206) at a scratch tree that contains OUR shim + OUR native unit. The prover's side A
is the instrumented original, so a PASS here is the same claim the disassembly makes about its lifts.

Two rules from the disassembly that this honours:
  - the scratch tree must carry its own layout + generated bridges, or the build dies on
    `no lifted_bridges.c`;
  - --out points at OUR file. Their ledger (cow/lift_proof_all.json) is never written from here.

Usage: python tools/judge_native.py --entries 10160710,100d5430
       python tools/judge_native.py --all      # everything src/native currently holds
"""
import argparse
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
TREE = os.path.join(ROOT, 'build', 'judge_tree')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
PROVER = os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py')

VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')


_NATIVE_INDEX = None
_NATIVE_COUNT = -1


_REG = None


def _registry():
    global _REG
    if _REG is None:
        p = os.path.join(ROOT, 'notes', 'native_registry.json')
        try:
            _REG = json.load(open(p, encoding='utf-8'))
        except (OSError, ValueError):
            _REG = {}
    return _REG


def callee_closure(entry, depth=3, cap=24):
    """Generated files of the native units this unit calls, transitively and bounded.

    A call we rewrote into a real call is a link dependency the prover must satisfy. Depth and cap
    exist because a chain through the menu system would otherwise drag hundreds of units into one
    exe, and a row that needs that many callees is telling us something else.
    """
    reg = _registry()
    if not reg:
        return []
    by_name = {}
    for e, x in reg.items():
        nm = (x or {}).get('name')
        if nm:
            by_name.setdefault(nm, []).append(e)
    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    out, seen, frontier = [], {entry}, [entry]
    for _round in range(depth):
        nxt = []
        for e in frontier:
            for p in native_files_for(e):
                if not p.endswith('.c'):
                    continue
                try:
                    t = open(p, encoding='utf-8', errors='replace').read()
                except OSError:
                    continue
                for nm in call.findall(t):
                    for ce in by_name.get(nm, ()):
                        if ce in seen:
                            continue
                        seen.add(ce)
                        out.extend(native_files_for(ce))
                        nxt.append(ce)
                        if len(out) >= cap:
                            return out
        frontier = nxt
        if not frontier:
            break
    return out


def native_files_for(entry):
    """Every generated file belonging to one entry: <name>_<entry>.{c,h}.

    Indexed once per process. assemble() used to walk src/native per entry, which with 3,596 units
    made the copy dominate the judging time while the prover did 25 rows in seven seconds. The
    index is rebuilt if the number of files changes, so a regeneration in the same process cannot
    serve a stale list.
    """
    global _NATIVE_INDEX, _NATIVE_COUNT
    total = sum(len(f) for _d, _dd, f in os.walk(NATIVE))
    if _NATIVE_INDEX is None or total != _NATIVE_COUNT:
        _NATIVE_INDEX, _NATIVE_COUNT = {}, total
        for dirpath, _d, files in os.walk(NATIVE):
            for fn in files:
                m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
                if m:
                    _NATIVE_INDEX.setdefault(m.group(1), []).append(os.path.join(dirpath, fn))
    return _NATIVE_INDEX.get(entry, [])


def assemble(entries):
    """Build the scratch tree: shim + native sources + classes.h + xi_native.h + their layout/bridges."""
    shutil.rmtree(TREE, ignore_errors=True)
    os.makedirs(os.path.join(TREE, 'layout'), exist_ok=True)
    shutil.copytree(os.path.join(VENDOR_WORKING, 'layout'), os.path.join(TREE, 'layout'),
                    dirs_exist_ok=True)
    for f in ('lifted_bridges.c', 'lifted_bridges.h', 'lifted_addresses.h'):
        src = os.path.join(VENDOR_WORKING, 'build', 'cycle', 'rise_tree', f)
        if not os.path.exists(src):
            print('  ! missing generated file %s (run the vendor cycle, or set COW_VENDOR_WORKING)' % f)
            return False
        shutil.copy(src, TREE)
    shutil.copy(os.path.join(ROOT, 'types', 'classes.h'), TREE)
    shutil.copy(os.path.join(NATIVE, 'include', 'xi_native.h'), TREE)
    n = 0
    for e in entries:
        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            continue
        shutil.copy(shim, os.path.join(TREE, 'cow_%s.c' % e))
        # the unit may #include a native CALLEE's header (real calls are real now). The prover
        # compiles a flat tree, so a header that resolves on disk would still be 'file not found'
        # here, and the prover files that as nocompile for the whole chunk.
        want = []
        # a real call to another native unit is a real LINK dependency (LNK2019 otherwise). Copy
        # EVERY time, not only when the file is missing: the tree persists between runs, and a
        # callee that changed signature since (a parameter added by the register-tail rule, a type
        # corrected by the typing pass) would otherwise be judged against the OLD prototype - which
        # is how 191 rows came to be filed 'compile:C2197' (too many actual parameters) for calls
        # that match the header on disk. A stale copy of a file we generate is not a cache, it is a
        # wrong input.
        for path in callee_closure(e):
            shutil.copy(path, TREE)
        for path in native_files_for(e):
            shutil.copy(path, TREE)
            if path.endswith('.c'):
                for h in re.findall(r'#include\s+"([\w.]+\.h)"',
                                    open(path, encoding='utf-8', errors='replace').read()):
                    want.append(h)
        for _round in range(4):
            # every wanted header is copied on every run, not only the missing ones: the tree
            # persists, and a prototype from an earlier generation of the callee is a wrong input
            # (that staleness is what made 191 rows look like 'too many actual parameters')
            pend = [h for h in dict.fromkeys(want)]
            if not pend:
                break
            for h in pend:
                mh = re.search(r'_([0-9a-f]{8})\.h$', h)
                hit = native_files_for(mh.group(1)) if mh else []
                for p in hit:
                    # copy unconditionally (see callee_closure above): a header that survives from an
                    # earlier generation of the unit is a wrong input, not a cache hit
                    shutil.copy(p, TREE)
                    if p.endswith('.c'):
                        for h2 in re.findall(r'#include\s+"([\w.]+\.h)"',
                                             open(p, encoding='utf-8', errors='replace').read()):
                            if h2 not in want:
                                want.append(h2)
        n += 1
    # The vendor's generated lifted_addresses.h only names addresses its own lift run emitted. A
    # unit we rewrote can mention one it never lifted (it came from a different tree), and then the
    # prover files the row 'nocompile / C2065 undeclared identifier'. Our scratch copy is ours to
    # extend, and the value is the one the generator would have written; the vendor file is untouched.
    # This runs AFTER the unit files are copied - scanning before them is how the first version of
    # this fix found nothing to add and looked like a no-op.
    addr_h = os.path.join(TREE, 'lifted_addresses.h')
    if os.path.exists(addr_h):
        have = set(re.findall(r'#define\s+(COW_ADDR_LIFT_\w+)',
                              open(addr_h, encoding='utf-8').read()))
        want = set()
        for f in os.listdir(TREE):
            if f.endswith(('.c', '.h')):
                txt = open(os.path.join(TREE, f), encoding='utf-8', errors='replace').read()
                want.update(m for m in re.findall(r'\bCOW_ADDR_LIFT_(\w+)', txt)
                            if re.fullmatch(r'[0-9a-fA-F]{6,8}', m))
        add = sorted('COW_ADDR_LIFT_' + w for w in want if 'COW_ADDR_LIFT_' + w not in have)
        if add:
            with open(addr_h, 'a', encoding='utf-8') as fh:
                fh.write('\n/* appended by tools/judge_native.py: addresses our rewrote units '
                         'mention that this tree\'s lift run never emitted. Same spelling and '
                         'value the generator uses; the vendor file was not touched. */\n')
                for name in add:
                    fh.write('#define %-50s 0x%su\n'
                             % (name, name[len('COW_ADDR_LIFT_'):].lower()))
            print('  addresses: +%d COW_ADDR_LIFT_* names the vendor header lacked' % len(add))
    print('  tree: %d entries, %d files' % (n, len(os.listdir(TREE))))
    return n > 0


def run(entries):
    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    if not assemble(entries):
        return {}
    os.makedirs(os.path.dirname(VERDICTS), exist_ok=True)
    out = os.path.join(ROOT, 'build', 'judge', 'proof.json')
    env = dict(os.environ)
    env['COW_LIFT_SRC'] = TREE
    env['COW_LIFT_TAG'] = 'pnx'
    env['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx')
    # A real call to another native unit is a link dependency the prover only satisfies if the
    # callee's .c is in the set it compiles. assemble() copies it into the tree (so the header
    # resolves), but the prover builds its source list from the entries plus EXTRA_SRCS, so the
    # copy alone still links as LNK2019 'unresolved external'. Name them here.
    _extras, _seen = [], set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in _seen:
                _seen.add(p)
                _extras.append(p)
            if len(_extras) >= 300:
                break
        if len(_extras) >= 300:
            break
    if _extras:
        env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c,' + ','.join(_extras)
    cmd = [sys.executable, PROVER, '--entries', ','.join(entries),
           '--out', out, '--rerun']
    # how many units the prover links into one exe. A chunk is all-or-nothing for the link, so a
    # big chunk lets one broken row book 'compile_blocked' on its neighbours; a small one spends a
    # little more time and keeps a verdict attached to the row that earned it.
    _chunk = os.environ.get('JNCHUNK')
    if _chunk:
        cmd += ['--chunk', str(int(_chunk))]
    p = subprocess.run(cmd, cwd=VENDOR_WORKING, env=env, capture_output=True, text=True,
                       timeout=3600)
    txt = (p.stdout or '') + (p.stderr or '')
    for line in txt.splitlines():
        if re.search(r'TIERS|LIFT PROOF|error C|LNK\d+|no lifted_bridges', line):
            print('   ' + line.strip()[:160])
    verdicts = {}
    if os.path.exists(out):
        try:
            data = json.load(open(out, encoding='utf-8'))
        except (OSError, ValueError):
            data = {}
        for k, v in data.items():
            m = re.search(r'([0-9a-f]{8})', str(k))
            if not m or not isinstance(v, dict):
                continue
            verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                    'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                    'src': 'native'}
    old = {}
    if os.path.exists(VERDICTS):
        try:
            old = json.load(open(VERDICTS, encoding='utf-8'))
        except (OSError, ValueError):
            old = {}
    old.update(verdicts)
    json.dump(old, open(VERDICTS, 'w'), indent=1)
    tiers = {}
    for v in old.values():
        tiers[v.get('tier')] = tiers.get(v.get('tier'), 0) + 1
    print('  verdicts: %s  -> %s' % (tiers, os.path.relpath(VERDICTS, ROOT)))
    return verdicts


def _resolve(cmd, env):
    """Pin a tool command to the environment we are about to hand it.

    subprocess does not look up an executable in the `env` argument; the OS searches the parent PATH. The
    parent of this process has the x64 MSVC toolchain on PATH, so a command that says 'cl' runs the x64
    compiler even when env came from vcvarsall x86 - which is how the 32-bit judge harness managed to judge
    every row as nocompile while looking like it was building for x86. Their own build.run resolves against
    env['PATH'] for exactly this reason; this is the same trick for our two call sites.
    """
    path = (env or {}).get('PATH') or None
    exe = shutil.which(cmd[0], path=path)
    return [exe] + cmd[1:] if exe else cmd


def judge_x86(entries):
    """THE 32-BIT HARNESS. PLAN open item 1, done from our side so the vendor stays read only.

    lift_proof compiles and links for the 64-bit target (msvc_env x64, /DRT_GUEST_WINDOW,
    /MACHINE:X64). On that target a guest address is an offset into a reserved window and must be
    translated (+ rt_guest_base, which is what COW_IMG/RD do) - and a NATIVE unit has no COW_IMG,
    so self->field faults on the first instruction. Their own guest.h says the fix: on the 32-bit
    target GUEST_BASE is 0 and "guest addresses are host addresses, and the game's own pointers
    work unchanged".

    So: same prover, same side A, but their 32-bit flag set (build.CFLAGS, no RT_GUEST_WINDOW),
    msvc_env('x86'), the win32 loader/bridge on the link, and /MACHINE:X86. Nothing in the vendor
    is edited - this patches the imported module in OUR process.
    """
    if not os.path.isdir(VENDOR_WORKING):
        print('no vendor working clone at %s' % VENDOR_WORKING)
        return {}
    os.environ['COW_LIFT_SRC'] = TREE
    os.environ['COW_LIFT_TAG'] = 'pnx32'
    os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnx32')
    for p in (os.path.join(VENDOR_WORKING, 'tools'),
              os.path.join(VENDOR_WORKING, 'tools', 'cow'),
              os.path.join(VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if p not in sys.path:
            sys.path.insert(0, p)
    os.chdir(VENDOR_WORKING)
    try:
        import build as upstream
        import lift_proof as LP
    except Exception as e:                                  # noqa: BLE001 - report and bail
        print('  could not import their prover: %s' % e)
        return {}

    x86_env = upstream.msvc_env('x86')
    upstream.msvc_env = lambda arch='x86': x86_env          # the x64 call sites now get x86
    LP.upstream_CFLAGS = lambda: list(upstream.CFLAGS)      # no /DRT_GUEST_WINDOW

    def _cl(env, srcs, objdir, includes):
        os.makedirs(objdir, exist_ok=True)
        cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
                '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
               + list(upstream.CFLAGS)
               + ['/I', 'runtime\\win32']
               # layout/calls.c includes a header that lives in runtime/portable (gthread.h). The x64 path
               # gets it because their own build passes it; this command line is OURS, so it has to name it
               # too or the whole 32-bit chunk dies as compile_blocked on one missing include.
               + ['/I', 'runtime\\portable']
               + sum([['/I', d] for d in includes], []) + srcs + ['/Fo%s\\' % objdir])
        # CreateProcess searches the PARENT PATH, not env['PATH'] - their build.py says so in run() and
        # resolves the tool there. Without this we asked for x86 and got the x64 cl, which shows up as the
        # compiler refusing __asm and CONTEXT.Eip on the vendors own win32 sources.
        cmd = _resolve(cmd, env)
        p = subprocess.run(cmd, cwd=VENDOR_WORKING, capture_output=True, text=True,
                           encoding='utf-8', errors='replace', env=env)
        return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode

    def _link(env, objs, exe):
        os.makedirs(os.path.dirname(exe), exist_ok=True)
        args = ['/nologo', '/OUT:%s' % exe, '/MACHINE:X86', '/BASE:0x00400000',
                '/DYNAMICBASE:NO', 'synchronization.lib'] + list(objs)
        rsp = exe.replace('.exe', '.rsp')
        with open(rsp, 'w', encoding='utf-8') as fh:
            for x in args:
                fh.write(('"%s"' % x if ' ' in x else x) + '\n')
        p = subprocess.run(_resolve(['link', '@%s' % rsp], env), cwd=VENDOR_WORKING,
                           capture_output=True, text=True, encoding='utf-8', errors='replace',
                           env=env)
        return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode

    LP._cl, LP._link = _cl, _link
    # Their translated-image object cache is a module-level constant (IMG_DIR = build/lift/img) and is
    # documented as shared "because the image is the same for everybody". The SOURCE is; the OBJECTS are not.
    # Those objects were built for x64, so a 32-bit link died with LNK1112 'module machine type x64 conflicts
    # with target machine type x86' before a single row could be judged. COW_LIFT_BUILD moves BUILD_DIR, not
    # IMG_DIR, so the only vendor-read-only fix is to point the attribute at this runs own build directory -
    # which also keeps the x64 path on the shared cache it already relies on.
    LP.IMG_DIR = os.path.join(VENDOR_WORKING, 'build', 'lift_pnx32', 'img')
    # the 32-bit harness needs the loader that maps the image at its preferred base
    for extra in ('runtime\\win32\\loader.c', 'runtime\\win32\\bridge.c'):
        if extra not in LP.EXTRA_SRCS:
            LP.EXTRA_SRCS.append(extra)

    out = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
    sys.argv = ['lift_proof.py', '--entries', ','.join(entries), '--out', out, '--rerun']
    try:
        LP.main()
    except SystemExit:
        pass
    verdicts = {}
    if os.path.exists(out):
        try:
            for k, v in json.load(open(out, encoding='utf-8')).items():
                m = re.search(r'([0-9a-f]{8})', str(k))
                if m and isinstance(v, dict):
                    verdicts[m.group(1)] = {'tier': v.get('tier'), 'why': v.get('why'),
                                            'blocks': v.get('blocks'), 'clean': v.get('clean'),
                                            'src': 'native-x86'}
        except (OSError, ValueError):
            pass
    old = {}
    if os.path.exists(VERDICTS):
        try:
            old = json.load(open(VERDICTS, encoding='utf-8'))
        except (OSError, ValueError):
            old = {}
    old.update(verdicts)
    json.dump(old, open(VERDICTS, 'w'), indent=1)
    tiers = {}
    for v in old.values():
        tiers[v.get('tier')] = tiers.get(v.get('tier'), 0) + 1
    print('  x86 verdicts: %s' % tiers)
    return verdicts


def poison_control(entries, verdicts):
    """A PASS is not a PASS until a sabotage makes it fail.

    Without this, the prover reported 14/14 gold for units whose bodies it was never executing
    (the poisoned version returned r ^ 0x5a5a5a5a and STILL passed). A judge that cannot tell our
    code from theirs is not a judge, and 'gold' from it is not a number we may publish.
    """
    if not entries:
        return True
    backup = {}
    try:
        for e in entries:
            p = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            backup[p] = open(p, encoding='utf-8').read()
        for p, txt in backup.items():
            # Sabotage has to be something the judge can SEE. Replacing `return r;` did nothing
            # on a void shim (there is no such line) and reported a control that never tested
            # anything. Scribbling a guest global side A never writes is visible to the memory
            # comparison whatever the calling convention, and it was proven to flip gold -> fail.
            m = re.search(r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$', txt)
            if not m:
                print('  poison control: no native call site in %s - cannot trust this row'
                      % os.path.basename(p))
                return False
            txt = (txt[:m.start()]
                   + '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n'
                   + txt[m.start():])
            open(p, 'w', encoding='utf-8').write(txt)
        # the prover reads the SCRATCH TREE, not build/judge_src - assemble again after poisoning,
        # or the control sabotages copies the prover never sees (that is how 14/14 "still gold"
        # happened while a manual single-entry poison correctly flipped one to fail)
        if not assemble(entries):
            return False
        os.environ['COW_LIFT_SRC'] = TREE
        os.environ['COW_LIFT_TAG'] = 'pnxp'
        os.environ['COW_LIFT_BUILD'] = os.path.join('build', 'lift_pnxp')
        out = os.path.join(ROOT, 'build', 'judge', 'proof_poison.json')
        # a control that reads yesterday's verdict file reports a sabotage that never happened.
        # Remove it, and treat 'nothing was written' as the control FAILING: the whole point is to
        # see our own code break the row, and silence is not that.
        if os.path.exists(out):
            os.remove(out)
        env = dict(os.environ)
        cmd = [sys.executable, PROVER, '--entries', ','.join(entries), '--out', out, '--rerun']
        _chunk = os.environ.get('JNCHUNK')
        if _chunk:
            cmd += ['--chunk', str(int(_chunk))]
        subprocess.run(cmd, cwd=VENDOR_WORKING, env=env, capture_output=True, text=True,
                       timeout=3600)
        still_gold = 0
        if not os.path.exists(out):
            print('  poison control: the prover wrote no verdict file - the control did not run, '
                  'so these rows are NOT trusted')
            return False
        for k, v in json.load(open(out, encoding='utf-8')).items():
            if isinstance(v, dict) and v.get('tier') == 'gold':
                still_gold += 1
        print('  poison control: %d of %d still gold after sabotage' % (still_gold, len(entries)))
        return still_gold == 0
    finally:
        for p, txt in backup.items():
            open(p, 'w', encoding='utf-8').write(txt)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--entries', help='comma list of hex entries (shims must exist in build/judge_src)')
    ap.add_argument('--all', action='store_true', help='every shim we have')
    ap.add_argument('--x86', action='store_true',
                    help='use the 32-bit harness (GUEST_BASE 0, RD 0) - what native units need')
    args = ap.parse_args()
    if args.all:
        entries = sorted(re.fullmatch(r'cow_([0-9a-f]{8})\.c', f).group(1)
                         for f in os.listdir(JUDGE_SRC)
                         if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)) if os.path.isdir(JUDGE_SRC) else []
    elif args.entries:
        entries = [e.strip().lower() for e in args.entries.split(',') if e.strip()]
    else:
        print('nothing to do (pass --entries or --all)')
        return 1
    v = judge_x86(entries) if args.x86 else run(entries)
    trusted = poison_control(entries, v) if entries else False
    data = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    for k in data:
        data[k]['verified'] = bool(trusted)
    json.dump(data, open(VERDICTS, 'w'), indent=1)
    gold = sum(1 for x in data.values() if x.get('tier') == 'gold')
    real = sum(1 for x in data.values() if x.get('tier') == 'gold' and x.get('verified'))
    print('judged gold: %d   TRUSTED (survived the poison control): %d' % (gold, real))
    if not trusted and gold:
        print('  the PASSes above did NOT survive sabotage - treat judged as 0 until the harness')
        print('  is shown to execute our body (docs/NATIVE_JUDGE.md)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
