"""Pass 31: seed the frozen population for build/control_free_class_31.py.

The controls case list has to survive the generator rewriting build/native_refusals.csv, and after
build/regrow_31.py the released rows are simply gone from it. So the RELEASE cases are taken from what the
rule actually shipped (build/released_31.json) and re-checked against the generators own predicate, and the
MUST-REFUSE cases from the rows the census still holds. Without the release half the arm degenerates into
"testing nothing changed", which is not a control.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
POPFILE = os.path.join(ROOT, 'build', 'free_class_population_31.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
CN = re.compile(r'class ([\w:]+) not typed')
BIND = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(?:eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$',
                  re.M)


def kind_for(e):
    lift = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lift):
        return None
    txt = open(lift, encoding='utf-8', errors='replace').read()
    body = NZ.split_body(txt)[0] or ''
    if BIND.findall(body):
        return 'refuse' if NZ._READS_A_MEMBER.search(body) else None
    return 'release' if not NZ._READS_A_MEMBER.search(body) else 'refuse'


def main():
    out = []
    seen = set()
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_31.json'), encoding='utf-8'))
    for e in rel:
        if len([x for x in out if x['kind'] == 'release']) >= 14:
            break
        k = kind_for(e)
        if k == 'release' and e not in seen:
            out.append({'entry': e, 'kind': 'release'})
            seen.add(e)
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        if len([x for x in out if x['kind'] == 'refuse']) >= 10:
            break
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1 or not CN.findall(parts[0]):
            continue
        e = r['entry']
        if e in seen:
            continue
        if kind_for(e) == 'refuse':
            out.append({'entry': e, 'kind': 'refuse'})
            seen.add(e)
    json.dump(out, open(POPFILE, 'w'), indent=1)
    print('seeded %d release + %d refuse cases -> %s'
          % (sum(1 for x in out if x['kind'] == 'release'),
             sum(1 for x in out if x['kind'] == 'refuse'), POPFILE))
    if sum(1 for x in out if x['kind'] == 'release') < 6:
        print('WARNING: fewer than 6 release cases - the arm would be weak')
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
