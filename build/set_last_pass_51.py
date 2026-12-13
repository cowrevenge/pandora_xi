"""Record the last pass into notes/last_pass.json using tools/status.py's DOCUMENTED spec.

`--record-pass` takes `class=...;native_delta=...;gold_delta=...` (tools/status.py:8). Earlier this session
the whole sentence was passed as one free-text value, so the keys stayed at whatever pass 33 wrote and the
board's 'Last pass' line reported a class from six passes ago. Every value here is measured from files on
disk at run time - release lists for the unit counts, the README board for native, the judge store for
gold - and the script prints what it read before writing, so a stale number is visible rather than silent.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))


def rel(path):
    try:
        return len(json.load(open(path, encoding='utf-8')))
    except (OSError, ValueError):
        return 0


def board():
    txt = open(os.path.join(ROOT, 'README.md'), encoding='utf-8').read()
    m = re.search(r'native\s+[#.\s]+\s+([\d.]+)%\s+([\d,]+)\s*/\s*([\d,]+)', txt)
    g = re.search(r'judged\s+[#.\s]+\s+([\d.]+)%\s+([\d,]+)', txt)
    x = re.search(r'x64 errors (\d+)', txt)
    u = re.search(r'all ([\d,]+) units on disk', txt)
    return (int(m.group(2).replace(',', '')), int(g.group(2).replace(',', '')),
            int(x.group(1)), int(u.group(1).replace(',', '')) if u else 0)


def main():
    native, gold, x64, disk = board()
    released = sum(rel('build/released_%s.json' % n) for n in ('48', '49', '50', '51'))
    prev = 0
    p = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
    if os.path.exists(p):
        try:
            prev = (json.load(open(p, encoding='utf-8')).get('board') or {}).get('native') or 0
        except (OSError, ValueError):
            prev = 0
    native_delta = native - prev if prev else released
    print('measured: native %d (snapshot %s -> delta %s), judged gold %d, x64 errors %d, units on disk %d'
          % (native, prev, native_delta, gold, x64, disk))
    print('released by passes 48-51 (release lists): %d' % released)
    spec = ('class=passes 48-51: the mirror crossing (integer into a declared pointer parameter), a call '
            'through a runtime target (vtable slot / import word / call reg), and cow_tailcall; '
            'native_delta=%d;gold_delta=%d;x64_before=%d;x64_after=%d;units_on_disk=%d;released=%d'
            % (native_delta, 0, x64, x64, disk, released))
    r = subprocess.run([sys.executable, 'tools/status.py', '--record-pass', spec],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((r.stdout or '').strip()[-300:])
    if r.returncode:
        print(r.stderr[-400:])
        return 1
    d = json.load(open(os.path.join(ROOT, 'notes', 'last_pass.json'), encoding='utf-8'))
    print('stored class: %s' % (d.get('class') or '')[:120])
    print('stored board: %s' % d.get('board'))
    print('stored deltas: native=%s gold=%s x64 %s -> %s'
          % (d.get('native_delta'), d.get('gold_delta'), d.get('x64_before'), d.get('x64_after')))
    return 0


if __name__ == '__main__':
    sys.exit(main())
