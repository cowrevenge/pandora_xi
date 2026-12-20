"""Pass 255: does the fingerprint actually MOVE when the reference stub starts firing for a row?

Why this matters more than the control: `stale` re-asks a row only when its stored fingerprint differs from
`verdict_fingerprint_220(entry)`. That function hashes the unit, its header, the shim FILE in JUDGE_SRC and a
single byte `stub=1/0` for the REF_STUBS switch. If the stub TEXT that the anchor finally allows to be pasted
does not reach any of those inputs, then flipping PNX_PASTE_ANCHOR255 changes WHAT IS MEASURED for 3,563 rows
while every one of their stored verdicts keeps a fingerprint that still matches - the exact failure the goal
calls out ('a fail booked on vanished bytes is not a real number'), and the reason pass 247 had to catch stale
shims by hand.

So this measures, for the exposed rows and for controls, with the anchor off vs on:
  * verdict_fingerprint_220(entry)
  * whether the pasted shim differs from the on-disk shim (i.e. whether the judge compiles something the hash
    never sees)
Known answers asserted inside: for a row whose stub now fires the two fingerprints MUST differ, or the print
says so loudly - a 'same' answer is a finding about the hash, not about the row.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_native as JN                                             # noqa: E402

ROWS = sys.argv[1:] or ['100b3540', '10132180', '1007aab0', '1015def0']
POP = json.load(open(os.path.join(ROOT, 'build', 'liftanchor255.json'), encoding='utf-8'))


def fp(entry, on):
    os.environ['PNX_PASTE_ANCHOR255'] = '1' if on else '0'
    try:
        return JN.verdict_fingerprint_220(entry)
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)


def paste_state(entry, on):
    """(did the judge paste, pasted length or None) using the station's own path."""
    shim_p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % entry)
    if not os.path.isfile(shim_p):
        return (None, None, None)
    shim = open(shim_p, encoding='utf-8', errors='replace').read()
    caller = ''
    for p in JN.native_files_for(entry):
        if p.endswith('.c'):
            caller += open(p, encoding='utf-8', errors='replace').read() + chr(10)
    JN.STUB_SEAM222 = False
    os.environ['PNX_PASTE_ANCHOR255'] = '1' if on else '0'
    try:
        JN.LAST_STUBBED.clear()
        stub_src, covered, refused = JN._ref_stub_block(entry, caller, [entry])
        pasted = JN._paste_stubs(shim, entry, stub_src) if stub_src else None
    except Exception as exc:                                           # noqa: BLE001
        return ('raised', repr(exc)[:100], None)
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    return (sorted(covered), None if pasted is None else len(pasted),
            None if pasted is None else (pasted != shim))


print('rows: %s' % ROWS, flush=True)
assert set(ROWS) <= set(POP['gold']), 'these must be the exposed gold rows: %s' % sorted(POP['gold'])
moved = 0
for e in ROWS:
    a, b = fp(e, False), fp(e, True)
    pa, pb = paste_state(e, False), paste_state(e, True)
    print('\n%s' % e, flush=True)
    print('  fp OFF %s\n  fp ON  %s   %s' % (a, b, 'MOVED' if a != b else 'SAME'), flush=True)
    print('  paste OFF covered=%s len=%s changed=%s' % (pa[0], pa[1], pa[2]), flush=True)
    print('  paste ON  covered=%s len=%s changed=%s' % (pb[0], pb[1], pb[2]), flush=True)
    if a != b:
        moved += 1
    elif pb[1] and pb[2]:
        print('  *** THE HASH DOES NOT SEE THE STUB: the judge compiles a different shim while the fingerprint '
              'is unchanged - stale verdicts would be protected forever.', flush=True)
print('\nrows whose fingerprint moved when the stub started firing: %d of %d' % (moved, len(ROWS)), flush=True)
json.dump({'rows': ROWS, 'moved': moved},
          open(os.path.join(ROOT, 'build', 'fpmove255.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/fpmove255.json', flush=True)
