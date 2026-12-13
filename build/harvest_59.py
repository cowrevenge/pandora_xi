"""Pass 59 harvest: re-ask the rows whose ONLY blocker was a callee that is now installed.

`callee 0xX not native yet` is a snapshot sentence: it says X did not exist when the census ran. Pass 59
installed 31 callees (and the cascade shipped 41 of their dependents), so a slice of those rows is shippable
without any new rule - if the generator is asked. A blanket re-ask is a weak instrument (pass 56 shipped
20 of 300), so this selects precisely: a row is asked only when EVERY clause in its sentence is a
`not native yet` clause and EVERY address it names is installed on disk. Anything with a second, non-wait
blocker (an untyped offset, guest plumbing, SIMD) stays in the census for the pass that fixes that.

Same producer discipline: not installed, never asked, lift on disk; gated at x64 AND x86 plus the
classifier; a failure is withdrawn and listed with the vendor lift as its reference; durable release/asked
lists so the run resumes.
"""
import csv
import io
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import install_callees_59 as I                                  # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = I.NATIVE
LIFTED = I.LIFTED
REL = os.path.join(ROOT, 'build', 'released_59.json')
DONE = os.path.join(ROOT, 'build', 'asked_59.json')
LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS59_LISTED.csv')
BUDGET = float(os.environ.get('HBUDGET', '190'))
CHUNK = int(os.environ.get('HCHUNK', '300'))


def main():
    disk = I.installed_entries()
    asked = set(a.rjust(8, '0') for a in I.load(DONE, []))
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    live = []
    stats = {'rows with only wait clauses': 0, 'but a wait is not installed': 0,
             'already installed': 0, 'already asked': 0, 'no lift': 0}
    for r in rows:
        why = r.get('why') or ''
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z])', why) if p.strip()]
        waits = [p for p in parts if 'not native yet' in p]
        if not waits or len(parts) != len(waits):
            continue
        stats['rows with only wait clauses'] += 1
        addrs = re.findall(r'(?:callee|bridge target) (0x[0-9a-f]+)', why)
        if not addrs:
            continue
        if not all(a.replace('0x', '').lstrip('0').rjust(8, '0') in disk for a in addrs):
            stats['but a wait is not installed'] += 1
            continue
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        if not re.match(r'^[0-9a-f]{8}$', e):
            continue
        if e in disk:
            stats['already installed'] += 1
            continue
        if e in asked:
            stats['already asked'] += 1
            continue
        if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
            stats['no lift'] += 1
            continue
        live.append(e)
    live = sorted(set(live))
    print('selection: %s' % stats)
    print('rows whose every wait is installed and which are never asked: %d' % len(live))
    chunk = live[:CHUNK]
    if not chunk:
        print('nothing left to re-ask in this shape')
        return 0
    new, asked_now = I.ask(chunk, 'unblocked')
    keeps = I.gate(new, 'unblocked')
    rel = I.load(REL, [])
    seen = {str(x).lower().lstrip('0').rjust(8, '0') for x in rel}
    rel += [e for e in keeps if e not in seen]
    I.dump(REL, rel)
    I.dump(DONE, sorted(set(I.load(DONE, [])) | set(asked_now)))
    print('released %d this run, %d total; %d rows asked'
          % (len(keeps), len(rel), len(I.load(DONE, []))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
