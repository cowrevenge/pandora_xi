"""Pass 49 census: the biggest board blocker is 'guest plumbing left after rewrite' (2,314 units).

That label is the generator's own refusal, written when it rewrote everything it understood and something
guest-shaped survived in the body. The sentence after the colon names WHAT survived, so the class is not
one problem - it is a stack of them. This groups the rows by that remainder and prints, for each group,
the first two units and the surviving line, so the next rule can be written against a shape that is
actually there rather than against the label.

Read only. It asks nothing of the generator and writes nothing but its own report.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
GUEST_TELLS = BD.GUEST_TELLS if hasattr(BD, 'GUEST_TELLS') else None


def main():
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if 'guest plumbing left after rewrite' in (r.get('why') or '')]
    print('census rows refusing with leftover guest plumbing: %d' % len(rows))
    groups = collections.Counter()
    samples = {}
    for r in rows:
        why = r['why']
        m = re.search(r'guest plumbing left after rewrite:\s*(.*)', why)
        tail = (m.group(1) if m else why).strip()
        # normalise the addresses and counts so shapes group together
        key = re.sub(r'0x[0-9a-fA-F]+', '0xX', tail)
        key = re.sub(r'\d+', 'N', key)[:150]
        groups[key] += 1
        samples.setdefault(key, []).append(r['entry'])

    print('\ntop leftover shapes:')
    for key, n in groups.most_common(12):
        print('  %6d  %s' % (n, key))
        for e in samples[key][:2]:
            row = next((r for r in rows if r['entry'] == e), None)
            if not row:
                continue
            # the refusal QUOTES the line it could not clear, so the raw text is the evidence here;
            # the generated unit does not exist (these are refusals, not installed files)
            print('              %s: %s' % (e, (row.get('why') or '')[:600]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
