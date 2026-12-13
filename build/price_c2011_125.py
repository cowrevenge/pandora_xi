"""Pass 125: price the C2011 blast radius from the prover's own compile logs (read only).

The judge tree is ours and the vendor's in one translation unit: tools/judge_native.assemble() copies the
vendor layout/ AND our types/classes.h into build/judge_tree. If a unit's TU sees both a vendor `struct X {...}`
and our generated `struct X {...}`, MSVC raises C2011 'struct type redefinition' and the row is booked
compile_blocked/link_error - our bug, charged to the row.

Count, across every compile log the prover left:
  - distinct entries whose log names C2011, and the tag(s) named;
  - which OTHER MSVC codes appear in the same logs, so we do not fix one code and leave the rest;
  - how many of those entries are installed native units (i.e. are in the judge universe).
"""
import glob
import json
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LOGS = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx'

files = sorted(glob.glob(os.path.join(LOGS, 'compile_pnx*.log')))
print('prover compile logs: %d' % len(files))

codes = Counter()
c2011 = defaultdict(set)          # tag -> set of log files
c2011_logs = set()
named = defaultdict(set)          # log -> error codes
for f in files:
    try:
        t = open(f, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    for m in re.finditer(r'error (C\d{4})', t):
        codes[m.group(1)] += 1
        named[os.path.basename(f)].add(m.group(1))
    for m in re.finditer(r"C2011: '(\w+)': '(struct|union|enum)' type redefinition", t):
        c2011[m.group(1)].add(os.path.basename(f))
        c2011_logs.add(os.path.basename(f))

print('\nMSVC error codes seen across all logs (count of occurrences):')
for c, n in codes.most_common(20):
    print('   %-8s %d' % (c, n))

print('\nC2011 tags: %d, in %d log file(s)' % (len(c2011), len(c2011_logs)))
for tag, logs in sorted(c2011.items(), key=lambda kv: -len(kv[1])):
    print('   %-30s %d log(s)' % (tag, len(logs)))

# which entries does a poisoned log belong to? the log names the .c files it compiled
entries = set()
for f in files:
    if os.path.basename(f) not in c2011_logs:
        continue
    t = open(f, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'cow_([0-9a-f]{8})\.c', t):
        entries.add(m.group(1))
print('\ndistinct entries named in a C2011 log: %d' % len(entries))

inst = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.fullmatch(r'cow_[0-9a-f]{8}(_\w+)?\.c', os.path.basename(p))
    if m:
        inst.add(m.group(0)[4:12])
print('of those, installed native units: %d' % len(entries & inst))
json.dump({'codes': dict(codes), 'c2011_tags': {k: len(v) for k, v in c2011.items()},
           'c2011_entries': sorted(entries), 'installed_overlap': sorted(entries & inst)},
          open(os.path.join(ROOT, 'build', 'c2011_125.json'), 'w'), indent=1, sort_keys=True)
print('\nwrote build/c2011_125.json')
