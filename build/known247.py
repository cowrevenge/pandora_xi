"""Pass 247 known answers for the shim alignment rule (run before anything is wired).

Two rows whose files I read by hand in pass 246:
  100035b0 d3d_present - header declares 14, the shim hands 12 (omits in_eax and machine_edx, and passes an
    out_ecx the header never declares). Alignment must raise 12 to 14 and name those parameters.
  10001000 - one of the rows whose header and shim agree today; alignment must say 'already agrees' so the
    rule can be proven capable of saying NO.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

import judge_native as JN                                   # noqa: E402
import shimalign247 as SA                                   # noqa: E402


def pair(e):
    files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
    if not files:
        return None
    import re
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
    hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, e))
    sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not (os.path.isfile(hdr) and os.path.isfile(sp)):
        return None
    return (fname, open(hdr, encoding='utf-8', errors='replace').read(),
            open(sp, encoding='utf-8', errors='replace').read())


bad = []
p = pair('100035b0')
if not p:
    bad.append('100035b0 has no readable pair on disk')
else:
    fname, header, shim = p
    want = SA.declared_count(header, fname)
    got = SA.handed_count(shim, fname)
    print('100035b0 %s: header declares %s, shim hands %s' % (fname, want, got))
    new, rec = SA.align_shim_247('100035b0', shim, header, fname)
    print('   align -> %s' % (rec if new is None else rec))
    if new is None or SA.handed_count(new, fname) != want:
        bad.append('100035b0 did not align to its own header (%r)' % (rec,))
    else:
        print('   supplied %s dropped %d' % (rec['supplied'], len(rec['dropped'])))

p = pair('10001000')
if not p:
    print('10001000 pair not readable (skipping the NO case)')
else:
    fname, header, shim = p
    new, rec = SA.align_shim_247('10001000', shim, header, fname)
    print('10001000: align says %r (want None / already agrees)' % (rec,))
    if new is not None:
        bad.append('10001000 moved although its files agree')

os.environ['PNX_SHIMALIGN247'] = '0'
p = pair('100035b0')
if p:
    new, rec = SA.align_shim_247('100035b0', p[2], p[1], p[0])
    print('with the switch off: %r (want a refusal)' % (rec,))
    if new is not None:
        bad.append('the switch does not restore the old behaviour')
os.environ.pop('PNX_SHIMALIGN247', None)

# THE FORWARDING KNOWN ANSWER. The first version of this rule aligned only the row's OWN call, and the
# compile gate caught a second stale call living in the same shim: 10007ae0 still failed compile:C2198
# blaming DirectInput_ApplyRumble, another installed unit. So the rule must reach callee calls too, and
# must still respect the switch there (the switch is read in _refresh_one, not in _align_call).
p = pair('10007ae0')
if not p:
    bad.append('10007ae0 has no readable pair on disk')
else:
    fname, header, shim = p
    SA.reset_247()
    os.environ['PNX_SHIMALIGN247'] = '0'
    ok_off, rec_off = SA.refresh_shim_247('10007ae0', JN, None)
    os.environ.pop('PNX_SHIMALIGN247', None)
    if ok_off:
        bad.append('10007ae0 refreshed with the switch OFF (the switch is not read on this path)')
    ok_on, recs = SA.refresh_shim_247('10007ae0', JN, None)
    after = open(os.path.join(JN.JUDGE_SRC, 'cow_10007ae0.c'), encoding='utf-8', errors='replace').read()
    names = [r.get('callee') for r in (recs or [])] if ok_on else []
    print('10007ae0: off=%r on=%s aligned calls=%s' % (rec_off, ok_on, names))
    if not ok_on:
        bad.append('10007ae0 did not align at all: %r' % (recs,))
    else:
        # every by-name call to an installed unit in the new shim must agree with that unit's header
        reg = JN._registry()
        nm2e = {}
        for e, r in reg.items():
            n = (r or {}).get('name')
            if n:
                nm2e.setdefault(n, e)
        still = []
        for mt in __import__('re').finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', after):
            n = mt.group(1)
            ce = nm2e.get(n)
            if not ce:
                continue
            cf = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
            if not cf:
                continue
            cn = __import__('re').sub(r'_%s\.c$' % ce, '', os.path.basename(cf[0]))
            ch = os.path.join(os.path.dirname(cf[0]), '%s_%s.h' % (cn, ce))
            if not os.path.isfile(ch):
                continue
            w = SA.declared_count(open(ch, encoding='utf-8', errors='replace').read(), cn)
            g = SA.handed_count(after, cn)
            if w is not None and g is not None and w != g:
                still.append((n, g, w))
        print('   installed by-name calls still disagreeing after the refresh: %s' % (still[:4],))
        if still:
            bad.append('10007ae0 left %d installed call(s) stale: %s' % (len(still), still[:3]))
    # put the pristine text back so the control starts from the real before-state
    snap = os.path.join(ROOT, 'build', 'shim_snap247', 'cow_10007ae0.c')
    if os.path.isfile(snap):
        import shutil
        shutil.copyfile(snap, os.path.join(JN.JUDGE_SRC, 'cow_10007ae0.c'))

print('KNOWN ANSWERS: %s' % ('ALL PASS' if not bad else 'FAILED %s' % bad))
sys.exit(1 if bad else 0)
