"""Pass 255: why does a row go compile_blocked once its reference stub finally fires?

build/control_pasteanchor255.py arm 6 found the first exposed gold row (100b3540) coming back
nocompile / compile_blocked with PNX_PASTE_ANCHOR255 on. `compile_blocked` is a NO_ANSWER ("a sibling in this
chunk failed"), and with ONE row per chunk there is no sibling - so the honest reading is that the text the stub
pastes into the shim does not compile, and the blame routine cannot name it.

This reproduces it deliberately and reads the artefacts: it renders the stub the shipping builder produces for
the row's callee, pastes it into that row's shim exactly as the judge does, and prints
  * the stub text,
  * the first lines of the pasted shim around the paste point,
  * the compiler's own diagnostics from the proof file / the compile log,
so the fix is aimed at a named line instead of a guess about types or headers.

Read-only apart from its own scratch. Nothing is booked.
"""
import json
import os
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_native as JN                                             # noqa: E402
import judge_stubs as JS                                              # noqa: E402

ROWS = sys.argv[1:] or ['100b3540', '10132180']


def caller_text(e):
    t = ''
    for p in JN.native_files_for(e):
        if p.endswith('.c'):
            t += open(p, encoding='utf-8', errors='replace').read() + chr(10)
    return t


for e in ROWS:
    print('\n================= %s' % e, flush=True)
    caller = caller_text(e)
    want = list(JS.caller_callees(caller, exclude=e))
    print('  callees by name: %s' % want, flush=True)
    for c in want:
        try:
            txt, reason = JS.stub_for(c)
        except Exception:                                              # noqa: BLE001
            txt, reason = None, 'raised ' + traceback.format_exc().strip().splitlines()[-1][:120]
        # NEVER %-format a string that contains the value's own text when that value can hold a literal '%'
        # (this is the third time the trap has bitten this grind) - concatenate instead.
        print('  stub_for(' + str(c) + ') -> '
              + ('BUILT' if txt else 'REFUSED: ' + str(reason)[:140]), flush=True)
        if txt:
            print('  ---- stub text (%d bytes) ----' % len(txt), flush=True)
            for ln in txt.splitlines()[:30]:
                print('    ' + ln[:200], flush=True)
    JN.STUB_SEAM222 = False
    os.environ['PNX_PASTE_ANCHOR255'] = '1'
    try:
        stub_src, covered, refused = JN._ref_stub_block(e, caller, [e])
        print('  _ref_stub_block: stub_src=%s covered=%s refused=%s'
              % (bool(stub_src), sorted(covered), {k: str(v)[:80] for k, v in (refused or {}).items()}),
              flush=True)
        sp = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        shim = open(sp, encoding='utf-8', errors='replace').read() if os.path.isfile(sp) else ''
        pasted = JN._paste_stubs(shim, e, stub_src) if stub_src else None
        if pasted:
            i = pasted.find('REFERENCE STUBS')
            print('  ---- pasted shim around the stub block ----', flush=True)
            print(pasted[max(0, i - 220):i + 1400], flush=True)
        else:
            print('  nothing pasted (no stub_src or no anchor)', flush=True)
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    # the judge's own answer for this row with the anchor on, and the compile log it wrote
    for _m in ('build', 'lift_proof'):
        sys.modules.pop(_m, None)
    for _p in (os.path.join(JN.VENDOR_WORKING, 'tools'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if _p in sys.path:
            sys.path.remove(_p)
        sys.path.insert(0, _p)
    tag = 'd255_%s' % e
    os.environ['PNX_X86_TAG'] = tag
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_%s' % tag)
    os.environ['PNX_PASTE_ANCHOR255'] = '1'
    JN.REF_STUBS = True
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_%s.json' % tag)
    for p in (fresh, os.path.join(ROOT, 'build', 'judge', 'proof_%s.json' % tag)):
        if os.path.isfile(p):
            os.remove(p)
    JN.VERDICTS = fresh
    try:
        JN.judge_x86([e])
    except Exception:                                                   # noqa: BLE001
        print('  judge raised %s' % traceback.format_exc().strip().splitlines()[-1][:200], flush=True)
    finally:
        for k in ('PNX_X86_TAG', 'PNX_X86_BUILD', 'PNX_PASTE_ANCHOR255'):
            os.environ.pop(k, None)
        JN.REF_STUBS = True
    try:
        cur = json.load(open(fresh, encoding='utf-8'))
        r = cur.get(e) or {}
        print('  verdict tier=%s why=%s blocks=%s clean=%s'
              % (r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean')), flush=True)
        print('  raw=%s' % str(r.get('raw'))[:400], flush=True)
    except (OSError, ValueError) as exc:
        print('  no store written: %r' % (exc,), flush=True)
    # any compile log the prover left
    bdir = os.path.join(ROOT, 'build', 'lift_pnx_%s' % tag)
    if os.path.isdir(bdir):
        for f in sorted(os.listdir(bdir)):
            if f.endswith(('.log', '.txt', '.err')):
                t = open(os.path.join(bdir, f), encoding='utf-8', errors='replace').read()
                if 'error' in t.lower() or 'C2' in t or 'C4' in t:
                    print('  ---- %s ----' % f, flush=True)
                    print('    ' + t[:1500].replace(chr(10), chr(10) + '    '), flush=True)
