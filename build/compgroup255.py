"""Pass 255: the composition failures group, read from the RAW harness line.

notes/COMPOSITION.csv has two rows that are gold under a reference stub and FAIL with the REAL callee body:
  10003040  callee 100035a0  real arm fail / call count, blocks 5/13, clean 1001
  10112380  callee 10110b20  real arm fail / fault,      blocks 61/61, clean 914
Both callees are themselves gold, so the failure is in the CALL, not in the callee's body - which is exactly
what the goal's composition check is for. The stored verdict says gold (it was earned against a stub), so a
`why` is not enough: the raw harness line is the evidence, and it is only kept for the LAST chunk of the last
run (build/judge/proof_x86.json), which is why this re-judges each row ONCE, on a private scratch, and prints
what the harness itself said.

Also prints, for the real arm, the callee's declared parameter list from its INSTALLED header against the
arguments the caller's SHIM actually passes - because a call that reaches only 5 of 13 blocks with the real
body is most often a caller that did not hand over what the callee reads (registers / frame words), i.e. the
same family as passes 252/253 seen from the callee's side.

Read-only apart from its own scratch (private PNX_X86_TAG + private store, deleted first). Nothing is booked.
"""
import json
import os
import re
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_native as JN                                             # noqa: E402

ROWS = [('10003040', '100035a0'), ('10112380', '10110b20')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def judge1(e, tag, ref_stubs):
    """Judge ONE row on its own scratch, with or without reference stubs, on a private store."""
    for _m in ('build', 'lift_proof'):
        sys.modules.pop(_m, None)
    for _p in (os.path.join(JN.VENDOR_WORKING, 'tools'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if _p in sys.path:
            sys.path.remove(_p)
        sys.path.insert(0, _p)
    os.environ['PNX_X86_TAG'] = tag
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_%s' % tag)
    # PNX_REF_STUBS is a MODULE CONSTANT read at import (tools/judge_native.py:402), so setting the environment
    # here is INERT and both arms silently measure the same thing - the bug my first version of this probe had,
    # which made a fail look like a gold. Assign the attribute, exactly as build/composition254.py does.
    JN.REF_STUBS = bool(ref_stubs)
    os.environ['PNX_PASTE_ANCHOR255'] = '1' if ref_stubs is not None else '1'
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_%s.json' % tag)
    for p in (fresh, os.path.join(ROOT, 'build', 'judge', 'proof_%s.json' % tag)):
        if os.path.isfile(p):
            os.remove(p)
    JN.VERDICTS = fresh
    out = {}
    try:
        JN.judge_x86([e])
    except Exception:                                                  # noqa: BLE001
        out['exception'] = traceback.format_exc().strip().splitlines()[-1][:300]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
        os.environ.pop('PNX_REF_STUBS', None)
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
        JN.REF_STUBS = True          # restore the shipped default so a later call is not left in the probe's state
    try:
        cur = json.load(open(fresh, encoding='utf-8'))
        r = cur.get(e) or cur.get('0x%s' % e) or {}
        out.update({k: r.get(k) for k in ('tier', 'why', 'blocks', 'clean', 'raw', 'verified')})
    except (OSError, ValueError) as exc:
        out['store_error'] = repr(exc)
    try:
        out['stubbed'] = sorted(JN.LAST_STUBBED)
    except Exception:                                                   # noqa: BLE001
        out['stubbed'] = []
    return out


def header_proto(entry):
    for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f == (REG.get(entry) or {}).get('header'):
                s = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                m = re.search(r'\b[A-Za-z_]\w*\s*\(([^;]*)\)\s*;', s, re.S)
                return (m.group(1).strip() if m else None), os.path.join(base, f)
    return None, None


def shim_call(e):
    p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.isfile(p):
        return None
    t = open(p, encoding='utf-8', errors='replace').read()
    return [ln.strip() for ln in t.splitlines() if '(' in ln and 'include' not in ln][:40]


for e, callee in ROWS:
    print('\n===================== %s  (callee %s)' % (e, callee), flush=True)
    for label, on in (('STUB', True), ('REAL', False)):
        r = judge1(e, 'c255_%s_%s' % (e, label.lower()), on)
        print('  %-4s tier=%s why=%s blocks=%s clean=%s stubbed=%s%s'
              % (label, r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean'), r.get('stubbed'),
                 ('  EXC=' + r['exception']) if r.get('exception') else ''), flush=True)
        raw = r.get('raw')
        if raw:
            for ln in str(raw).splitlines()[:14]:
                print('       RAW| ' + ln[:230], flush=True)
    proto, hp = header_proto(callee)
    print('  callee %s installed header %s\n    params: %s' % (callee, hp, proto), flush=True)
    rec = REG.get(callee) or {}
    print('    registry: name=%s n_in=%s n_outs=%s n_plain=%s n_stack=%s ret=%s'
          % (rec.get('name'), rec.get('n_in'), rec.get('n_outs'), rec.get('n_plain'),
             rec.get('n_stack'), rec.get('ret')), flush=True)
    lines = shim_call(e) or []
    fname = (rec.get('name') or '')
    print('  caller shim lines naming the callee:', flush=True)
    for ln in lines:
        if fname and fname in ln:
            print('     ' + ln[:230], flush=True)
