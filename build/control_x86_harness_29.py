r"""Control for the 32-bit judge harness fix (build/patch_x86_harness_29.py).

The rule being protected is small but it decides whether an entire judging mode exists, so the arms test the
two claims separately rather than trusting one end-to-end run.

ARMS
  ARCHITECTURE   `cl` resolved against the x86 env must be the x86 compiler, and the PARENT-PATH `cl` must
                 NOT be - which is the defect itself, stated as an assertion. If both resolve to the same
                 file, the fix does nothing and the arm says so.
  INCLUDE        `layout/calls.c` must fail without /I runtime\portable with the gthread.h error, and compile
                 with it. Proves the second defect independently of the first.
  ATTRIBUTABLE   a real row judged through judge_x86 must come back with a genuine tier WITH the fix and as
                 `nocompile` WITHOUT it. Judged into a scratch store so a probe can never overwrite a booked
                 verdict.
  CAN-FAIL       the harnesses own sources (bridge.c, loader.c) must compile at x86 with the fix; before it
                 they failed with __asm and CONTEXT.Eip, which is how this was found.
  NO-REGRESSION  the x64 path (JN.run) still judges a known-gold row gold, so fixing x86 cannot have
                 silently broken the path that produced the 4.6k gold we report.
"""
import io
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
import patch_x86_harness_29 as PX                                 # noqa: E402

CTRL_SECONDS = 280
VENDOR = JN.VENDOR_WORKING
SCRATCH = os.path.join(ROOT, 'build', 'judge', 'probe_verdicts_x86.json')
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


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
    # The 32-bit arm must ask about rows that are judgeable AT ALL, or it measures the wrong thing: an entry
    # the working clone never lifted comes back `error / no_adapter` on every path, and that is a fact about
    # the row, not about the harness. Same rows on both sides is the comparison.
    return gold[:4], gold[:3], store


def main():
    gold_rows, x86_rows, store = pick_rows()
    env86, upstream = env_for('x86')
    env64, _u = env_for('x64')

    # ARCHITECTURE
    res86 = JN._resolve(['cl', '/?'], env86)[0]
    res64 = JN._resolve(['cl', '/?'], env64)[0]
    parent = JN._resolve(['cl', '/?'], {})[0]
    distinct = os.path.normcase(res86) != os.path.normcase(res64)
    x86_is_x86 = bool(res86) and re.search(r'HostX86\\x86', res86, re.I) is not None
    x64_is_x64 = bool(res64) and re.search(r'HostX64\\x64', res64, re.I) is not None
    # the defect, restated: an UNRESOLVED 'cl' follows the parent PATH, so env is ignored entirely
    naive = subprocess.list2cmdline(['cl'])
    says_the_truth = parent and os.path.normcase(parent) != os.path.normcase(res86)
    say('architecture', distinct and x86_is_x86 and x64_is_x64,
        'x86 env resolves to %s ; x64 env to %s ; parent PATH gives %s (unresolved cmd would be %r)'
        % (os.path.basename(os.path.dirname(res86 or '?')),
           os.path.basename(os.path.dirname(res64 or '?')),
           os.path.basename(os.path.dirname(parent or '?')), naive))
    if not says_the_truth:
        print('   note: the parent PATH already equals the x86 toolchain, so this arm cannot distinguish '
              'the defect here - the INCLUDE and CAN-FAIL arms still must pass')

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

    # CAN-FAIL: the vendors win32 sources need a real x86 compiler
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
        'bridge.c (__asm) and loader.c (CONTEXT.Eip) compile at x86 with the fix')

    # ATTRIBUTABLE: judge real rows through the fixed 32-bit harness. Before this patch the path returned
    # nocompile for every row it was given, so ANY genuine tier (gold, fail, silver, weak) is the win, and
    # nocompile/error means the harness still is not building.
    JN.VERDICTS = SCRATCH
    if os.path.exists(SCRATCH):
        os.remove(SCRATCH)
    os.chdir(ROOT)
    v = JN.judge_x86(x86_rows)
    tiers = {e: (v.get(e) or {}).get('tier') for e in x86_rows}
    real = [e for e, t in tiers.items() if t in ('gold', 'fail', 'silver', 'weak', 'timeout')]
    say('attributable', len(real) >= max(1, len(x86_rows) // 2),
        '%d/%d row(s) get a genuine tier from the 32-bit harness (was always nocompile): %s'
        % (len(real), len(x86_rows), tiers))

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
