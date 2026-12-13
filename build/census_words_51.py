"""What does the census ACTUALLY say about bridges? (Counting before choosing the next class.)

The board lists 'guest call: bridge target not native yet' as the second biggest blocker, but a search of
build/native_refusals.csv for that sentence found nothing - so the board's label is assembled from tell
names, not copied from the census, and a pass planned against the label would hunt a string that does not
exist. Count the census rows by the words that really occur in them, and print the board's own blocker
source if it has one, so the next class is chosen from text I can actually grep.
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
import build as BD                                              # noqa: E402


def main():
    rows = list(csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                       encoding='utf-8', newline='')))
    print('census rows: %d' % len(rows))
    words = collections.Counter()
    for r in rows:
        for part in re.split(r';(?=[a-zA-Z])', r.get('why') or ''):
            words[re.sub(r'0x[0-9a-fA-F]+', '0xX', part.strip())[:88]] += 1
    print('\ntop clauses in the census (the strings a rule must actually clear):')
    for k, n in words.most_common(20):
        print('  %6d  %s' % (n, k))

    # and how the BOARD derives its blocker list, so the two are reconciled rather than trusted separately
    sp = os.path.join(ROOT, 'tools', 'status.py')
    src = open(sp, encoding='utf-8', errors='replace').read()
    m = re.search(r'(?s)(def blockers[^\n]*\n.*?)(?=\ndef |\Z)', src)
    print('\n--- tools/status.py blockers() ---')
    print((m.group(1) if m else '(not found as a function; searching for the label)')[:1200])
    if not m:
        for i, ln in enumerate(src.splitlines(), 1):
            if 'Biggest blockers' in ln or 'blocker' in ln.lower():
                print('  %4d: %s' % (i, ln.strip()[:150]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
