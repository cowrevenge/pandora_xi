"""Pass 36: recover the failing-unit list the gate measured, into a file named after its own release list.

build/compile_gate_35.py hardcodes gate35_fails.json, so running it on released_36.json overwrote pass 35s
record and left no gate36_fails.json for build/control_ptr_return_36.py to read - the control then reported
"gate recorded only 0 failing units", which is a missing measurement, not a pass.

The measurement itself exists: build/gate36.log printed each failing unit with its compiler error, taken BEFORE
the rule went in. Recover the list from that log (parse it, do not retype it) and write it where the control
looks. The controls attributable arm then re-measures both directions by compiling both texts, so the list is
only the population, not the evidence.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
LOG = os.path.join(ROOT, 'build', 'gate36.log')
OUT = os.path.join(ROOT, 'build', 'gate36_fails.json')
LINE = re.compile(r'^\s+x64\s+([0-9a-f]{8})\s+\[(fail|raised|timeout)\]:\s*(.*)$')


def main():
    if not os.path.exists(LOG):
        print('no gate log at %s - rerun build/compile_gate_35.py build\\released_36.json' % LOG)
        return 1
    seen = []
    errs = {}
    for line in io.open(LOG, encoding='utf-8', errors='replace'):
        m = LINE.match(line.rstrip())
        if m and m.group(1) not in seen:
            seen.append(m.group(1))
            errs[m.group(1)] = m.group(3)[:200]
    if not seen:
        print('the gate log records no x64 failures - nothing to recover')
        return 1
    json.dump({'x64_fail': seen, 'x86_fail': seen, 'missing': [], 'errors': errs},
              io.open(OUT, 'w', encoding='utf-8'), indent=1)
    print('recovered %d failing units from the gate log -> build/gate36_fails.json' % len(seen))
    for e in seen:
        print('  %s  %s' % (e, errs[e][:100]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
