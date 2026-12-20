"""Pass 255: why did `caller_callees` find nothing for the two unexplained no-fire rows?

The composition check says 39 of 43 rows never used a reference stub; build/stubwhy254.py attributed 35 to the
tail-seam switch and 2 to a refusal the shipping builder stated, and left TWO unexplained: 100b3540 and
10132180. 'Unexplained' is a statement about my instrument, not about the code, so this asks the functions the
judge itself uses, on the files the judge compiles:

  * tools/judge_stubs.caller_callees(unit_text) - the shipping name->callee resolver (it resolves through the
    registry's `name` field, so a unit that calls a name NO record claims silently finds nothing);
  * the same call over the SHIM text, because the paste needs the shim to name something to bind `pnx_ref_guest`
    to, and a by-name call that lives only in the unit leaves the shim with no `cow_fn_<entry>` anchor to bind
    (that is the documented `bound is None -> covered = set()` path, which looks identical to 'no callees');
  * what the unit's own calls look like, and what the callee's registry `name` actually is.

Printed, not concluded: the answer decides whether the fix is in the resolver (a name the registry does not
claim) or in the paste (no anchor in the shim). Known answer asserted inside: for BOTH rows the composition
sample said the callee is <the recorded callee>, so if the resolver cannot see that callee the instrument has
found the gap; if it CAN see it, the gap is the paste.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_stubs as JS                                              # noqa: E402
import judge_native as JN                                             # noqa: E402

# The two rows come from build/stubwhy254.py's own 'other' bucket, together with the callee the composition
# sample recorded - not from a name typed into this file (a hand-copied callee is how an instrument starts
# agreeing with itself).
_d = json.load(open(os.path.join(ROOT, 'build', 'stubwhy254.json'), encoding='utf-8'))
CASES = [(e, [c for c in (_d['rows'].get(e) or {}).get('callees', [])]) for e in _d.get('other') or []]
assert CASES and all(c for _e, c in CASES), ('no unexplained no-fire rows to explain - re-run '
                                              'build/stubwhy254.py before trusting this file')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def unit_text(e):
    files = JN.native_files_for(e)
    t = ''
    for p in files:
        if p.endswith('.c'):
            t += open(p, encoding='utf-8', errors='replace').read() + chr(10)
    return t, files


def shim_text(e):
    p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    return (open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else ''), p


for e, want_callees in CASES:
    print('\n================= %s' % e, flush=True)
    ut, ufiles = unit_text(e)
    st, sp = shim_text(e)
    print('  unit files: %s' % [os.path.basename(x) for x in ufiles], flush=True)
    print('  shim exists: %s (%d bytes)' % (os.path.isfile(sp), len(st)), flush=True)
    found = list(JS.caller_callees(ut, exclude=e))
    print('  caller_callees(UNIT) -> %s' % found, flush=True)
    found_shim = list(JS.caller_callees(st, exclude=e))
    print('  caller_callees(SHIM) -> %s' % found_shim, flush=True)
    for want_callee in (want_callees or []):
        print('  the composition sample says the callee is %s; the resolver sees it in the UNIT: %s, '
              'in the SHIM: %s' % (want_callee, want_callee in found, want_callee in found_shim), flush=True)
    # the names the unit calls, and whether ANY registry record claims them
    reg = JS.registry()
    by_name = {}
    for k, x in reg.items():
        nm = (x or {}).get('name')
        if nm:
            by_name.setdefault(nm, k)
    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    names = [n for n in dict.fromkeys(call.findall(re.sub(r'/\*.*?\*/', '', ut, flags=re.S)))
             if not n.startswith(('cow_', 'rt_', 'xi_', 'pnx_', 'g_'))]
    for n in names[:12]:
        print('    call %-46s registry claim: %s' % (n, by_name.get(n, 'NONE')), flush=True)
    # the paste anchor
    for spelling in ('cow_fn_%s' % e, 'cow_lift_%s' % e):
        has = bool(re.search(r'^[A-Za-z_][\w\s\*]*\b%s\s*\(' % spelling, st, re.M))
        has_brace = bool(re.search(r'^[A-Za-z_][\w\s\*]*\b%s\s*\([^)]*\)\s*\{?' % spelling, st, re.M))
        print('    shim anchor %-28s present=%s brace-matchable=%s' % (spelling, has, has_brace), flush=True)
    print('    STUB_SEAM222 in this process: %r  REF_STUBS: %r'
          % (getattr(JN, 'STUB_SEAM222', None), getattr(JN, 'REF_STUBS', None)), flush=True)
