"""Repair the `board` block of notes/last_pass.json from the files on disk.

tools/status.py's `--record-pass` writes the deltas and the class from the spec but leaves the `board`
sub-dictionary at whatever an earlier pass stored - so after this session's four passes the file claimed
native 7,432 while the README (rebuilt from disk by the same tool) says 15,014. A stale snapshot inside the
file that documents the last pass is exactly the kind of number that gets quoted later as if it were fresh,
so rewrite that block from the same sources the board uses and prove it agrees with the README before
writing.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

LAST = os.path.join(ROOT, 'notes', 'last_pass.json')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')


def main():
    txt = open(os.path.join(ROOT, 'README.md'), encoding='utf-8').read()
    m = re.search(r'native\s+[#.\s]+\s+([\d.]+)%\s+([\d,]+)\s*/\s*([\d,]+)', txt)
    g = re.search(r'judged\s+[#.\s]+\s+([\d.]+)%\s+([\d,]+)', txt)
    x64 = int(re.search(r'x64 errors (\d+)', txt).group(1))
    x86 = int(re.search(r'x86 errors (\d+)', txt).group(1))
    ptrw = int(re.search(r'pointer-width warnings (\d+)', txt).group(1))
    objs = int(re.search(r'LINKED \(([\d,]+) objects\)', txt).group(1).replace(',', ''))
    disk = int(re.search(r'all ([\d,]+) units on disk', txt).group(1).replace(',', ''))
    native = int(m.group(2).replace(',', ''))
    universe = int(m.group(3).replace(',', ''))
    judged_gold = int(g.group(2).replace(',', ''))

    # prove the README against the tree rather than trusting it: count the units and the classifier myself
    units = 0
    native_direct = 0
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c'):
                units += 1
                t = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
                if not BD.classify(t):
                    native_direct += 1
    store = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold_rows = [k for k, v in store.items() if isinstance(v, dict) and v.get('tier') == 'gold']
    trusted = [k for k in gold_rows if k in verified or (store.get(k) or {}).get('verified')]

    print('README says native=%d universe=%d judged_gold=%d units_on_disk=%d objects=%d x64=%d x86=%d ptrw=%d'
          % (native, universe, judged_gold, disk, objs, x64, x86, ptrw))
    print('measured directly: units=%d native=%d | store rows=%d gold=%d trusted=%d'
          % (units, native_direct, len(store), len(gold_rows), len(trusted)))
    agree = (units == disk and native == native_direct)
    if not agree:
        print('REFUSING to write: the README and the tree disagree (disk %s vs %s, native %s vs %s)'
              % (disk, units, native, native_direct))
        return 1

    d = json.load(open(LAST, encoding='utf-8'))
    before = dict(d.get('board') or {})
    d['board'] = {'native': native, 'universe': universe, 'judged_gold': judged_gold,
                  'units_on_disk': units, 'x64_errors': x64, 'x86_errors': x86,
                  'ptrw_warnings': ptrw, 'x64_objects': objs}
    d['judge_store'] = {'rows': len(store), 'gold': len(gold_rows), 'trusted': len(trusted)}
    json.dump(d, open(LAST, 'w', encoding='utf-8'), indent=2)
    print('board block replaced: native %s -> %s, judged_gold %s -> %s, units_on_disk %s -> %s'
          % (before.get('native'), native, before.get('judged_gold'), judged_gold,
             before.get('units_on_disk'), units))
    return 0


if __name__ == '__main__':
    sys.exit(main())
