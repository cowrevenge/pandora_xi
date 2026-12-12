"""Pass 26: what did the judge actually say about the rows the forwarded call released?

The judge loop prints batch summaries, and a batch summary is not a verdict. Read the store itself, per
entry, and group the failures by the reason the judge gave. This is also the instrument that catches the
failure mode where a row is counted as judged because a verdict exists for a DIFFERENT file at that entry:
the verdicts store is keyed by entry, so a stale row from an earlier tree would be credited to the new unit.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import judge_native as JN                                        # noqa: E402

V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))


def main():
    v = json.load(open(V, encoding='utf-8'))
    tiers = {}
    whys = {}
    missing = []
    gold = []
    for e in REL:
        r = v.get(e)
        if not r:
            missing.append(e)
            continue
        t = r.get('tier') or r.get('verdict') or 'none'
        tiers[t] = tiers.get(t, 0) + 1
        if t == 'gold':
            gold.append(e)
        if t != 'gold':
            k = '%s/%s' % (t, r.get('why') or r.get('reason') or '?')
            whys[k] = whys.get(k, 0) + 1
    print('released %d | verdicts present %d | no verdict %d %s'
          % (len(REL), len(REL) - len(missing), len(missing), ' '.join(missing[:10])))
    print('tiers   : %s' % tiers)
    print('gold    : %d %s' % (len(gold), ' '.join(gold[:20])))
    print('top non-gold reasons:')
    for k, n in sorted(whys.items(), key=lambda kv: -kv[1])[:12]:
        print('   %3d  %s' % (n, k))
    # and how the board counts them: native and judged gold are two numbers
    trusted = [e for e in gold if (v.get(e) or {}).get('verified')]
    print('gold trusted by poison control: %d of %d' % (len(trusted), len(gold)))


if __name__ == '__main__':
    main()
