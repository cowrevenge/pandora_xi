'''Pass 57 arm 0b: the FULL refusal sentence, grouped - because fill_reg_tail already names register
inputs, so something else is refusing 2,408 rows and guessing which is how a pass is wasted.

Groups on the text after 'machine registers (...):' - the reason the generator recorded itself - and
separately on the 'a tail call to 0xX leaves N register output(s)' sentence, which is the other half of
the register-mapping class.
'''
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
CLAUSE = 'reads/writes machine registers'
TAIL = 'leaves'


def main():
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    reg_rows = [r for r in rows if CLAUSE in (r.get('why') or '')]
    print('rows naming %r: %d' % (CLAUSE, len(reg_rows)))
    reasons = collections.Counter()
    for r in reg_rows:
        w = r['why']
        m = re.search(r'%s \([^)]*\):\s*(.*)$' % re.escape(CLAUSE), w)
        tailtxt = m.group(1) if m else w
        tailtxt = re.sub(r'0x[0-9a-fA-F]+', '0xX', tailtxt)
        # collapse the enumerated names so the grouping counts REASONS not lists
        tailtxt = re.sub(r'(declares|passes|needs)[^;]*', r'\1 [...]', tailtxt)
        reasons[tailtxt[:110]] += 1
    print('\nreasons (the generator\'s own words after the colon):')
    for k, n in reasons.most_common(12):
        print('  %5d  %s' % (n, k))

    print('\n--- raw tails, first 8 distinct full sentences ---')
    seen = set()
    for r in reg_rows:
        w = r['why']
        m = re.search(r'%s \([^)]*\):\s*(.*)$' % re.escape(CLAUSE), w)
        t = re.sub(r'0x[0-9a-fA-F]+', '0xX', (m.group(1) if m else w))[:230]
        key = t[:60]
        if key in seen:
            continue
        seen.add(key)
        print('  %s  |  %s' % (r['entry'], t))
        if len(seen) >= 8:
            break

    tail_rows = [r for r in rows if TAIL in (r.get('why') or '')
                 and 'register output' in (r.get('why') or '')]
    print('\nrows naming a tail call leaving register outputs: %d' % len(tail_rows))
    tr = collections.Counter()
    for r in tail_rows:
        t = re.sub(r'0x[0-9a-fA-F]+', '0xX', r['why'])[:120]
        tr[t] += 1
    for k, n in tr.most_common(5):
        print('  %5d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
