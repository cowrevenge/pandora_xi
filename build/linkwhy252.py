"""Pass 252: why do 1000d3d0 / 100194e0 keep getting link_error?

They were gold in the committed mirror, their own unit bytes did NOT move in the pass-252 commit, and the
release moved 28 callee PROTOTYPES - so the candidate causes are (a) a stale generated SHIM whose by-name call
no longer matches a callee header (the pass-247/248 'arity that is not alignment' class), or (b) the pass-251
machinery signature: a link that fails because a hung harness exe holds its own image, from the full build I
ran beside the drain. One row of the three already came back gold on a re-ask, which supports (b), so this
probe reads the link output rather than guessing.

Runs ONE ROW PER JUDGE CALL in a private PNX_X86_TAG scratch so it can live beside the live drain, on a
PRIVATE store it deletes first (a probe that reads the row back must not get a record an earlier run wrote),
and with the vendor build.py bound before the call (three build.py exist; only the vendor one has msvc_env -
the both-arms AttributeError that means the harness is broken, not the rule).
"""
import json
import os
import re
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import judge_native as JN                                              # noqa: E402

ROWS = sys.argv[1:] or ['1000d3d0', '100194e0']


def judge1(e, tag):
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
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_%s.json' % tag)
    for p in (fresh, os.path.join(ROOT, 'build', 'judge', 'proof_%s.json' % tag)):
        if os.path.isfile(p):
            os.remove(p)
    JN.VERDICTS = fresh
    try:
        JN.judge_x86([e])
    except Exception:                                                   # noqa: BLE001
        return 'exception', traceback.format_exc().strip().splitlines()[-1][:300]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    try:
        cur = json.load(open(fresh, encoding='utf-8'))
    except (OSError, ValueError):
        return 'no store written', ''
    rec = cur.get(e) or cur.get('0x%s' % e) or {}
    return rec, ''


def shim_lines(e):
    """Print the generated shim's by-name call so an arity break is visible, not inferred."""
    out = []
    for base in (os.path.join(ROOT, 'build', 'judge_src'), os.path.join(ROOT, 'build', 'judge_src_q252')):
        p = os.path.join(base, 'cow_%s.c' % e)
        if os.path.isfile(p):
            t = open(p, encoding='utf-8', errors='replace').read()
            out.append('  shim %s (%d bytes)' % (p, len(t)))
            for ln in t.splitlines():
                if re.search(r'^\s*(g->|return|[A-Za-z_]\w*_\w*\s*\()', ln) and 'include' not in ln:
                    out.append('    ' + ln.strip()[:200])
    return out


def main():
    for e in ROWS:
        print('\n===== %s' % e, flush=True)
        rec, err = judge1(e, 'q252')
        if err:
            print('  %s: %s' % (rec, err))
        else:
            print('  tier=%s why=%s clean=%s blocks=%s verified=%s'
                  % (rec.get('tier'), rec.get('why'), rec.get('clean'), rec.get('blocks'),
                     rec.get('verified')))
            raw = rec.get('raw')
            if raw:
                for ln in str(raw).splitlines()[:24]:
                    print('  RAW| ' + ln[:230])
        for ln in shim_lines(e):
            print(ln)


if __name__ == '__main__':
    main()
