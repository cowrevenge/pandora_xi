r"""Control for the 32-bit judge harness (build/patch_x86_harness_29.py and its follow-ups 29b-29h).

The rule being protected is small but it decides whether an entire judging mode exists, so the arms test
the claims separately rather than trusting one end-to-end run. Each arm names the patch it protects.

  ARCHITECTURE   29a/29c/29g. `cl` resolved against the env the harness uses must be the 64-bit HOST that
                 emits x86 (HostX64\x86), and the PARENT-PATH `cl` must NOT be the same file - which is the
                 defect itself, stated as an assertion. The target is proven by machine type, not by the
                 directory name: an object this command line produces must be COFF 0x014C.
  INCLUDE        29a. `layout/calls.c` must fail without /I runtime\portable with the gthread.h error and
                 compile with it. Proves the second defect independently of the first.
  CAN-FAIL       29a. The harnesses own sources (bridge.c, loader.c) must compile with that toolchain;
                 before the fix they failed with __asm and CONTEXT.Eip, which is how this was found.
  FLAT           29b/29f. The image objects the 32-bit run links must come from OUR flat builder: x86
                 machine type AND a cache identity that says flat-32bit. This is what the 64-bit window
                 reservation looked like from the inside (gthread.c aborting with 'out of memory creating
                 a guest thread'), and it is the arm that would catch it coming back.
  ASSEMBLE       29h. The 32-bit path must build its scratch tree: after judge_x86 runs, the unit and the
                 shim it was asked about are in build/judge_tree. Without it the prover says 'no src/lifted
                 file for this entry' and calls that no_adapter.
  ATTRIBUTABLE   a real row judged through judge_x86 must come back with a genuine tier. Before these
                 patches the path returned nocompile for every row it was given.
  NO-REGRESSION  the x64 path (JN.run) still judges known-gold rows gold, so fixing x86 cannot have
                 silently broken the path that produced the 4.7k gold we report.

Everything is judged into a SCRATCH store: judge_x86 merges into the verdict file it is pointed at, and a
probe that wrote into build/judge/verdicts.json replaced real rows with nocompile until they were re-proved.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                        # noqa: E402

CTRL_SECONDS = 420
VENDOR = JN.VENDOR_WORKING
SCRATCH = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts_x86.json')
IMG32 = os.path.join(VENDOR, 'build', 'lift_pnx32_x86', 'img')
MACH = {0x014C: 'x86', 0x8664: 'x64', 0xAA64: 'arm64', 0x01C0: 'arm'}
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def machine_of(head):
    """COFF machine of an MSVC object. A /GL object carries an 8-byte prefix before the COFF header, so
    bytes 0-1 are not the machine - the first version of this check read them and called 48 correctly
    32-bit objects 'unknown'."""
    off = 6 if len(head) >= 8 and head[0] == 0 and head[1] == 0 and head[2] == 0xFF and head[3] == 0xFF \
        else 0
    return int.from_bytes(head[off:off + 2], 'little') if len(head) >= off + 2 else None


def env_for(arch):
    sys.path.insert(0, os.path.join(VENDOR, 'tools'))
    import build as upstream                                     # noqa: E402
    return upstream.msvc_env(arch), upstream


def cl_compile(env, src, extra_includes, objdir):
    """Run cl exactly the way our _cl does, including the resolution this patch adds."""
    os.makedirs(objdir, exist_ok=True)
    sys.path.insert(0, os.path.join(VENDOR, 'tools'))
    import build as upstream                                     # noqa: E402
    cmd = (['cl', '/c', '/nologo', '/MT', '/W3', '/std:c11', '/bigobj',
            '/DCOW_TICK_MEMORY', '/DCOW_BLOCK_ENTRY']
           + list(upstream.CFLAGS) + ['/I', 'runtime\\win32']
           + sum([['/I', d] for d in extra_includes], [])
           + sum([['/I', d] for d in ['runtime', 'layout', 'src\\lifted', '.']], [])
           + [src, '/Fo%s\\' % objdir])
    cmd = JN._resolve(cmd, env)
    p = subprocess.run(cmd, cwd=VENDOR, capture_output=True, text=True,
                       encoding='utf-8', errors='replace', env=env, timeout=240)
    return (p.stdout or '') + '\n' + (p.stderr or ''), p.returncode


def pick_rows():
    """Rows the 32-bit harness can actually be asked about: a shim in build/judge_src, a unit on disk, and a
    booked verdict so the x64 arm has something to compare against.

    The first version hard-coded two entries from old notes; neither had a shim, so judge_x86 assembled an
    empty tree and reported `error / no_adapter`, and the gold probe was a row the store has never heard of.
    Both looked like rule failures and were arm-construction failures - which is why the selection is read
    from the store and the tree here instead of remembered.
    """
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    shim = {f[4:-2] for f in os.listdir(JN.JUDGE_SRC)
            if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)} if os.path.isdir(JN.JUDGE_SRC) else set()
    disk = set()
    for dp, _d, fs in os.walk(JN.NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m:
                disk.add(m.group(1))
    gold = [e for e, r in sorted(store.items())
            if (r or {}).get('tier') == 'gold' and e in shim and e in disk]
    return gold[:4], gold[:3], store


def main():
    gold_rows, x86_rows, store = pick_rows()
    if not x86_rows:
        print('no row has a shim AND a unit AND a booked verdict - the arms below would measure nothing')
        return 1
    # the toolchain the harness now uses, and the one it used before the C1002 fix
    env86, upstream = env_for('amd64_x86')
    env32host, _u = env_for('x86')
    env64, _u2 = env_for('x64')

    # ARCHITECTURE
    res86 = JN._resolve(['cl', '/?'], env86)[0]
    res32 = JN._resolve(['cl', '/?'], env32host)[0]
    res64 = JN._resolve(['cl', '/?'], env64)[0]
    parent = JN._resolve(['cl', '/?'], {})[0]
    # 29g: the HOST must be 64-bit (a 32-bit cl runs out of heap on the 57,000-line translated files),
    # and the TARGET must still be x86. The directory name says the host; the object says the target.
    host_is_64 = bool(res86) and re.search(r'HostX64\\x86', res86, re.I) is not None
    target_is_x86 = False
    probe_obj = os.path.join(ROOT, 'build', 'x86_probe_arch')
    os.makedirs(probe_obj, exist_ok=True)
    tiny = os.path.join(VENDOR, 'build', 'x86_arch_probe.c')
    with open(tiny, 'w', encoding='utf-8') as fh:
        fh.write('int x86_arch_probe(void) { return 7; }\n')
    out, rc = cl_compile(env86, os.path.relpath(tiny, VENDOR), [], probe_obj)
    objs = [f for f in os.listdir(probe_obj) if f.endswith('.obj')] if os.path.isdir(probe_obj) else []
    for f in objs:
        with open(os.path.join(probe_obj, f), 'rb') as fh:
            target_is_x86 = machine_of(fh.read(16)) == 0x014C
    distinct = os.path.normcase(res86) != os.path.normcase(res64)
    x64_is_x64 = bool(res64) and re.search(r'HostX64\\x64', res64, re.I) is not None
    say('architecture', distinct and host_is_64 and target_is_x86 and x64_is_x64,
        'harness env -> %s (x86 object: %s); old x86 env -> %s (a 32-bit host, which C1002s on the big '
        'files); x64 env -> %s; parent PATH -> %s'
        % (os.path.basename(os.path.dirname(res86 or '?')), target_is_x86,
           os.path.basename(os.path.dirname(res32 or '?')),
           os.path.basename(os.path.dirname(res64 or '?')),
           os.path.basename(os.path.dirname(parent or '?'))))
    if parent and os.path.normcase(parent) == os.path.normcase(res86):
        print('   note: the parent PATH already equals the harness toolchain, so this arm cannot '
              'distinguish the resolution defect here - INCLUDE and CAN-FAIL still must pass')

    # INCLUDE: layout/calls.c without and with runtime\portable
    d1 = os.path.join(ROOT, 'build', 'x86_probe_a')
    d2 = os.path.join(ROOT, 'build', 'x86_probe_b')
    out_no, rc_no = cl_compile(env86, 'layout\\calls.c', [], d1)
    out_yes, rc_yes = cl_compile(env86, 'layout\\calls.c', ['runtime\\portable'], d2)
    gthread = 'gthread.h' in out_no and 'C1083' in out_no
    say('include', gthread and rc_yes == 0,
        'without /I runtime\\portable: %s ; with it: rc=%s%s'
        % ('C1083 gthread.h' if gthread else ('clean (the arm cannot prove the fix)' if rc_no == 0
                                              else 'fails for another reason'),
           rc_yes, '' if rc_yes == 0 else ' -> ' + (out_yes.splitlines()[-1:] or [''])[0][:90]))

    # CAN-FAIL: the vendors win32 sources need a real x86-targeting compiler
    ok_bridge = ok_loader = False
    for src, flag in (('runtime\\win32\\bridge.c', '__asm'), ('runtime\\win32\\loader.c', 'Eip')):
        out, rc = cl_compile(env86, src, ['runtime\\portable'],
                             os.path.join(ROOT, 'build', 'x86_probe_c'))
        bad = ('not supported on this architecture' in out) or ('%s' % flag in out and 'not a member' in out)
        if rc == 0 and not bad:
            if 'bridge' in src:
                ok_bridge = True
            else:
                ok_loader = True
        else:
            print('   %s still fails (rc=%s): %s' % (src, rc,
                  [l[:120] for l in out.splitlines() if 'error' in l][:2]))
    say('can-fail', ok_bridge and ok_loader,
        'bridge.c (__asm) and loader.c (CONTEXT.Eip) compile with the harness toolchain')

    # FLAT: the image objects came from our builder, not theirs, and are 32-bit
    flat_ok = os.path.isdir(IMG32)
    why = ''
    if flat_ok:
        files = [f for f in os.listdir(IMG32) if f.endswith('.obj')]
        kinds = {}
        for f in files:
            with open(os.path.join(IMG32, f), 'rb') as fh:
                m = machine_of(fh.read(16))
            k = MACH.get(m, 'unknown 0x%04x' % (m or 0))
            kinds[k] = kinds.get(k, 0) + 1
        stamp = os.path.join(IMG32, '.flags')
        stamptxt = open(stamp, encoding='utf-8').read() if os.path.isfile(stamp) else ''
        flat_ok = len(files) >= 40 and set(kinds) == {'x86'} and 'flat-32bit' in stamptxt
        why = '%d objects %s, cache identity %r' % (len(files), kinds, stamptxt.splitlines()[:1])
    say('flat', flat_ok, 'image cache %s: %s' % (IMG32, why or 'missing'))

    # ATTRIBUTABLE + ASSEMBLE: judge real rows through the fixed 32-bit harness
    JN.VERDICTS = SCRATCH
    for _stale in (SCRATCH, os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')):
        # delete BOTH stores, not just the verdict file. The prover keeps whatever is already in its
        # --out file and only re-grades the rows you named, so proof_x86.json still carried nine rows
        # from earlier manual attempts and the harness merged them in and reported them as this run.
        # A probe must not read a file it did not write.
        if os.path.exists(_stale):
            os.remove(_stale)
    os.chdir(ROOT)
    v = JN.judge_x86(x86_rows)
    tiers = {e: (v.get(e) or {}).get('tier') for e in x86_rows}
    real = [e for e, t in tiers.items() if t in ('gold', 'fail', 'silver', 'weak', 'timeout')]
    store86 = json.load(open(SCRATCH, encoding='utf-8')) if os.path.exists(SCRATCH) else {}
    extra = sorted(set(store86) - set(x86_rows))
    say('attributable', len(real) >= max(1, len(x86_rows) // 2) and not extra,
        '%d/%d row(s) get a genuine tier from the 32-bit harness (was always nocompile): %s%s'
        % (len(real), len(x86_rows), tiers,
           '' if not extra else ' ; but %d row(s) it never asked about are in the store: %s'
           % (len(extra), extra[:5])))
    assembled = [e for e in x86_rows
                 if os.path.exists(os.path.join(JN.TREE, 'cow_%s.c' % e))
                 and os.path.exists(os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e))]
    say('assemble', len(assembled) == len(x86_rows),
        '%d/%d asked-for rows have their unit and shim in the scratch tree'
        % (len(assembled), len(x86_rows)))

    # POISON-X86: can the 32-bit harness say NO? An x86 gold is only evidence if sabotage of the unit
    # under test makes it disappear. The booked x64 path has this control (poison_control, which drives
    # the 64-bit prover); the 32-bit path needs its own, because a harness that never executes our body
    # would report gold on everything - and it is brand new.
    os.chdir(ROOT)
    victim = next((e for e in x86_rows if tiers.get(e) in ('gold', 'fail', 'silver', 'weak')), None)
    poisoned = 'no victim row'
    if victim:
        flipped = False
        shim_path = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % victim)
        original = open(shim_path, encoding='utf-8').read()
        PSCRATCH = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts_x86_poison.json')
        try:
            m = re.search(r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$', original)
            if not m:
                poisoned = 'no native call site to sabotage in the shim'
            else:
                open(shim_path, 'w', encoding='utf-8').write(
                    original[:m.start()] + '    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */\n'
                    + original[m.start():])
                if os.path.exists(PSCRATCH):
                    os.remove(PSCRATCH)
                if os.path.exists(os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')):
                    os.remove(os.path.join(ROOT, 'build', 'judge', 'proof_x86.json'))
                JN.VERDICTS = PSCRATCH
                pv = JN.judge_x86([victim])
                t = (pv.get(victim) or {}).get('tier')
                poisoned = 'sabotaged %s -> tier %s' % (victim, t)
                flipped = t != 'gold'
        finally:
            open(shim_path, 'w', encoding='utf-8').write(original)
        say('poison-x86', flipped, poisoned + ' (a gold that survives sabotage is not a gold)')
    else:
        say('poison-x86', False, poisoned)

    # NO-REGRESSION: the x64 path still judges known-gold rows gold
    os.chdir(ROOT)
    JN.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts_x64.json')
    if os.path.exists(JN.VERDICTS):
        os.remove(JN.VERDICTS)
    v64 = JN.run(list(gold_rows))
    same = checked = 0
    for e in gold_rows:
        t = (v64.get(e) or {}).get('tier')
        booked = (store.get(e) or {}).get('tier')
        checked += 1
        if t == booked == 'gold':
            same += 1
        else:
            print('   x64 disagreement %s: fresh=%s booked=%s' % (e, t, booked))
    say('no-regression', checked >= 2 and same == checked,
        'x64 path still calls %d/%d known-gold rows gold' % (same, checked))

    print()
    print('CONTROL x86_harness_29: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
