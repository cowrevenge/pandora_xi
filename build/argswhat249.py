"""Pass 249: what EXACTLY differs in a `call args` mismatch? Print the whole proof record, call log included.

I am about to consider a signature change to pnx_gcall (carry the guest return address). That costs a release
across every unit that calls the door, so the hypothesis must be tested first, cheaply: COWDIFF_CALLS makes the
harness print the calls each side made, and the proof file holds the unmasked line. If the two sides log the
same callee and the same words and only the RETURN ADDRESS differs, the change is justified; if the words
themselves differ, the door's argument list is the thing to fix; if side A made MORE calls, that is the
end-of-run choice (retaddr 0 ends the callee) and a return address would change what runs at all.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
os.environ.setdefault('COWDIFF_CALLS', '1')
import judge_native as JN                                           # noqa: E402

ENTS = (os.environ.get('ENTS') or '10018140').split(',')
for e in ENTS:
    os.environ['PNX_X86_TAG'] = 'args249'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_args249')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_args%s.json' % e)
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        print('%s judge raised %r' % (e, exc))
    os.environ.pop('PNX_X86_TAG', None)
    os.environ.pop('PNX_X86_BUILD', None)
    print('==== %s ====' % e)
    try:
        cur = JN.VERDICTS if isinstance(JN.VERDICTS, dict) else json.load(open(JN.VERDICTS, encoding='utf-8'))
        rec = cur.get(e) or cur.get('0x%s' % e) or {}
        print('tier=%s why=%s' % (rec.get('tier'), rec.get('why')))
        for k, v in rec.items():
            if k in ('tier', 'why', 'src', 'fp', 'cfp', 'ts'):
                continue
            print('   %-12s %s' % (k, str(v)[:400]))
    except Exception as exc:                                        # noqa: BLE001
        print('  no record: %r' % (exc,))
    pf = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
    if os.path.isfile(pf):
        try:
            d = json.load(open(pf, encoding='utf-8'))
            r = d.get(e) or d.get('0x%s' % e) or {}
            print('   PROOF keys: %s' % sorted(r.keys()))
            for k in ('raw', 'calls', 'call_log', 'detail', 'mismatch'):
                if r.get(k):
                    print('   %s: %s' % (k, str(r[k])[:700]))
        except Exception as exc:                                    # noqa: BLE001
            print('  proof unreadable: %r' % (exc,))
    # the harness writes its own run log beside the exe
    base = os.path.join(ROOT, 'build', 'lift_pnx_args249')
    if os.path.isdir(base):
        for d in sorted(os.listdir(base), reverse=True)[:2]:
            dd = os.path.join(base, d)
            if not os.path.isdir(dd):
                continue
            for f in os.listdir(dd):
                if f.endswith('.log') and 'run' in f:
                    txt = open(os.path.join(dd, f), encoding='utf-8', errors='replace').read()
                    hits = [ln for ln in txt.splitlines() if 'CALLS' in ln or 'A made' in ln]
                    if hits:
                        print('   %s: %s' % (f, hits[:6]))
