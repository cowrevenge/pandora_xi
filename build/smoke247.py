"""Pass 247: does the ALIGNED shim compile? (the gate my shape arm was missing)

Arms 1 and 3 checked that the aligned call hands the declared number of arguments - arity is not compilation.
The first real compile caught three bugs the arity check could not see (a re-declared out_eax_v = C2374, and
`g->eax_v` from deriving a register from a local name = C2039). So before the slow arms, compile the aligned
text for a sample of the class and report every diagnostic.

OFF is the pristine pair (which is what the class is filed as: a compile failure); ON is the aligned pair.
A row whose OFF was already a real verdict must not turn into a compile failure under ON.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402
import shimalign247 as SA                                           # noqa: E402

N = int(os.environ.get('N', '12'))
pop = json.load(open(os.path.join(ROOT, 'build', 'shimgen247.json'), encoding='utf-8'))
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))


def shim_path(e):
    return os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)


def restore_pristine(rows):
    for e in rows:
        s = os.path.join(SNAP, 'cow_%s.c' % e)
        if os.path.isfile(s):
            with open(s, encoding='utf-8', errors='replace') as fh:
                txt = fh.read()
            tmp = '%s.tmp%d' % (shim_path(e), os.getpid())
            open(tmp, 'w', encoding='utf-8').write(txt)
            os.replace(tmp, shim_path(e))


def judge1(e):
    os.environ['PNX_X86_TAG'] = 'smk247'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_smk247')
    os.environ.pop('PNX_X86_BOOK', None)
    try:
        v = JN.judge_x86([e])
    except Exception as exc:                                     # noqa: BLE001
        return 'exception', repr(exc)[:90]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    rec = None
    try:
        if isinstance(v, dict):
            rec = v.get(e) or v.get('0x%s' % e)
    except Exception:                                            # noqa: BLE001
        rec = None
    if rec is None:
        try:
            cur = JN.VERDICTS if isinstance(JN.VERDICTS, dict) else json.load(
                open(JN.VERDICTS, encoding='utf-8'))
            rec = cur.get(e) or cur.get('0x%s' % e)
        except Exception:                                        # noqa: BLE001
            rec = None
    return (rec or {}).get('tier'), (rec or {}).get('why')


# sample: rows whose ONLY defect is the arity pair, spread over the reasons the class reports
rows = [p['entry'] for p in pop
        if str(p.get('why') or '').startswith(('compile:', 'link_error'))][:N]
print('sample of the class to compile: %d rows' % len(rows), flush=True)
os.environ['PNX_SHIMALIGN247'] = '0'
restore_pristine(rows)
off = {}
for e in rows:
    off[e] = judge1(e)
    print('  OFF %s %s' % (e, off[e]), flush=True)
os.environ.pop('PNX_SHIMALIGN247', None)
on = {}
new_breaks, fixed = [], []
for e in rows:
    on[e] = judge1(e)
    o, n = off[e], on[e]
    o_broken = str(o[0]) in ('nocompile', 'error') or str(o[1] or '').startswith(('compile:', 'link_error'))
    n_broken = str(n[0]) in ('nocompile', 'error') or str(n[1] or '').startswith(('compile:', 'link_error'))
    if n_broken and not o_broken:
        new_breaks.append((e, o, n))
    if o_broken and not n_broken:
        fixed.append((e, o, n))
    print('  ON  %s %s' % (e, n), flush=True)
restore_pristine(rows)
print('rows whose compile failure the alignment FIXED: %d %s' % (len(fixed), fixed[:3]), flush=True)
print('rows BROKEN by the alignment (must be 0): %d %s' % (len(new_breaks), new_breaks[:3]), flush=True)
ok = not new_breaks and bool(fixed)
print('COMPILE SMOKE: %s' % ('PASS' if ok else 'FAIL'))
sys.exit(0 if ok else 1)
