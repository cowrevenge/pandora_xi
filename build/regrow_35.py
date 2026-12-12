"""Pass 35: regrow the 1,269 units that are one dead sp0 alias away from native.

build/control_sp0_alias_35.py proved it seven arms out (60/60 regenerate clean with the alias gone, the frame
model survives, the reader guard puts the line back, the 93 parameter-form units do not move, 40 gold units
regenerate byte-identical, 24/24 compilations ok). This spends it.

The queue is read from the INSTALLED FILES with the boards own classifier - not from a remembered list - so what
gets regrown is exactly what is blocked today, and a unit that has since changed cannot be silently skipped or
double counted. The 15 gold units in the group have their bytes moved, so they are handed to the judge again
rather than trusted (their store records go stale on purpose and are re-earned).
"""
import collections
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
ALIAS = re.compile(r'^[ \t]*const unsigned char \*sp0 = pnx_sp0 \+ \(0\);[ \t]*\n', re.M)
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
BUDGET = float(os.environ.get('GBUDGET', '900'))


def queue():
    """Installed units whose ONLY tell is the dead alias, read from the files on disk."""
    out = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            if BD.classify(txt) != ['sp0 slot']:
                continue
            body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
            body = re.sub(r'//[^\n]*', '', body)
            if ALIAS.search(body):
                out.append(m.group(1))
    return sorted(set(out))


def main():
    entries = queue()
    print('installed units whose only tell is a dead sp0 alias: %d' % len(entries))
    entries = [e for e in entries if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))]
    print('  of which a vendor lift exists to regenerate from: %d' % len(entries))
    if not entries:
        print('nothing to do')
        return 0
    before = {}
    for e in entries:
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    before[e] = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
    log = os.path.join(ROOT, 'build', 'regrow35.log')
    open(log, 'w').close()
    t0 = time.time()
    for i in range(0, len(entries), 80):
        batch = entries[i:i + 80]
        p = subprocess.run([sys.executable, '-u', 'tools/nativeize.py', '--entries', ','.join(batch)],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
        with open(log, 'a', encoding='utf-8') as fh:
            fh.write('== batch %d (%d) rc=%s\n%s\n%s\n'
                     % (i, len(batch), p.returncode, p.stdout or '', p.stderr or ''))
        for line in (p.stdout or '').splitlines():
            if re.search(r'shipped|refus|ERROR|Traceback', line):
                print('   %s' % line.strip()[:120], flush=True)
        if time.time() - t0 > BUDGET:
            print('   budget reached at %d/%d - rerun to continue' % (i, len(entries)), flush=True)
            break
    now_nat = collections.Counter()
    regrew = []
    for e in entries:
        path = None
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    path = os.path.join(dp, f)
        if not path:
            now_nat['no file any more'] += 1
            continue
        txt = open(path, encoding='utf-8', errors='replace').read()
        hits = BD.classify(txt)
        if not hits:
            now_nat['NOW NATIVE'] += 1
            regrew.append(e)
        else:
            now_nat['still blocked: ' + ' + '.join(hits)[:60]] += 1
    print('\nafter regrow:')
    for k, v in now_nat.most_common(8):
        print('  %5d  %s' % (v, k))
    json.dump(sorted(set(regrew)), open(os.path.join(ROOT, 'build', 'released_35.json'), 'w'), indent=1)
    print('wrote build/released_35.json (%d newly native)' % len(set(regrew)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
