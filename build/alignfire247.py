"""Pass 247: does the alignment rule fire on the real population, and does it produce agreement?

This is the arm that must not be empty: 1,216 installed rows have a header and a shim from different
generations (build/shimgen247.py), and the rule claims to bring the shim into agreement with the installed
header without touching the unit. Run over the whole population, in memory only - it does not write.

It derives the callee function name with the SAME expression refresh_shim_247() uses, so the population
proof asks the shipping code's question rather than a near approximation of it.

Reports how many it would rewrite, how many it declines and why, and for the rewrites that the aligned call
really hands the declared number of arguments.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
POP = os.path.join(ROOT, 'build', 'shimgen247.json')
OUT = os.path.join(ROOT, 'build', 'alignfire247.json')
N = int(os.environ.get('N', '2000'))          # default covers the whole 1,216-row population


def main():
    import nativeize as NZ                                   # noqa: F401,E402
    import judge_native as JN                                # noqa: E402
    import shimalign247 as SA                                # noqa: E402
    pop = json.load(open(POP, encoding='utf-8'))
    rows = [p['entry'] for p in pop][:N]
    fired, declined, bad = [], {}, []
    for e in rows:
        files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
        if not files:
            declined['no unit on disk'] = declined.get('no unit on disk', 0) + 1
            continue
        # identical to refresh_shim_247(): the callee's own C is <fname>_<entry>.c
        fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
        hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, e))
        sp = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
        if not (os.path.isfile(hdr) and os.path.isfile(sp)):
            declined['missing header or shim'] = declined.get('missing header or shim', 0) + 1
            continue
        shim = open(sp, encoding='utf-8', errors='replace').read()
        header_text = open(hdr, encoding='utf-8', errors='replace').read()
        new, rec = SA.align_shim_247(e, shim, header_text, fname)
        if new is None:
            k = str(rec).split(':')[0][:60]
            declined[k] = declined.get(k, 0) + 1
            continue
        got = SA.handed_count(new, fname)
        want = SA.declared_count(header_text, fname)
        if got != want:
            bad.append((e, fname, got, want))
        fired.append({'entry': e, 'name': fname, 'record': rec})
    print('population asked: %d' % len(rows))
    print('WOULD REWRITE   : %d' % len(fired))
    print('still wrong after alignment (must be 0): %d %s' % (len(bad), bad[:3]))
    print('declined:')
    for k, v in sorted(declined.items(), key=lambda kv: -kv[1])[:12]:
        print('   %-60s %4d' % (k, v))
    for f in fired[:4]:
        print('   e.g. %s %s %s' % (f['entry'], f['name'], f['record']))
    json.dump({'fired': fired, 'declined': declined, 'bad': bad},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('wrote %s' % OUT)
    return 0 if not bad else 1


if __name__ == '__main__':
    sys.exit(main())
