"""Pass 231: withhold a released callee whose installed caller the station cannot re-render.

The release re-renders a callee with today's station, and today's station declares more register inputs than the
one that installed the callee's callers - so the caller is left calling 6 arguments into a 10-parameter prototype
(`png_read_info_102bd021.c: too few arguments to function call, expected 10, have 6`). When the caller is a row the
station REFUSES to render (here: callee 0x102c4adb reads/writes machine registers), the only honest move is to keep
the callee at the declaration its callers were built against - the pass-203/207 rule, applied to this release.

Restores the unit .c, the header and the registry record from a ref (default HEAD, the commit BEFORE this release),
and PRINTS the restored arity, because a restore whose property you never printed is a restore you did not verify.
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REF = os.environ.get('REF') or 'HEAD'
ENTRIES = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)]
if not ENTRIES:
    raise SystemExit('give entries')

REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
REG = json.load(open(REGPATH, encoding='utf-8'))
HEAD_REG = json.loads(subprocess.run(['git', 'show', '%s:%s' % (REF, 'notes/native_registry.json')],
                                     cwd=ROOT, capture_output=True, text=True,
                                     encoding='utf-8').stdout)


def params_of(txt):
    m = re.search(r'\b\w+\s*\(([^)]*)\)\s*;', txt or '')
    if not m:
        return None
    return [p.strip() for p in m.group(1).split(',') if p.strip()]


for e in ENTRIES:
    rec = REG.get(e) or {}
    hrec = HEAD_REG.get(e) or {}
    if not hrec:
        print('%s: not in %s registry - nothing to restore' % (e, REF))
        continue
    for key in ('name', 'header'):
        p = os.path.join(ROOT, 'src', 'native', '**', hrec.get(key) or '')
        stem = hrec.get(key)
    hd = hrec.get('header')
    nm = hrec.get('name')
    uc = os.path.join(ROOT, 'src', 'native', 'free', '%s_%s.c' % (nm, e))
    uh = os.path.join(ROOT, 'src', 'native', 'free', hd)
    found = []
    for base, _dirs, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            if f == '%s_%s.c' % (nm, e) or f == hd:
                found.append(os.path.join(base, f))
    if len(found) < 2:
        # the CURRENT (released) files may be under a different class dir; copy the HEAD blobs out by path
        listing = subprocess.run(['git', 'ls-tree', '-r', '--name-only', REF, '--', 'src/native'],
                                 cwd=ROOT, capture_output=True, text=True, encoding='utf-8').stdout.splitlines()
        want = ['%s_%s.c' % (nm, e), hd]
        found = [l for l in listing if os.path.basename(l) in want]
        for rel in found:
            blob = subprocess.run(['git', 'show', '%s:%s' % (REF, rel)], cwd=ROOT,
                                  capture_output=True, text=True, encoding='utf-8',
                                  errors='replace').stdout
            dst = os.path.join(ROOT, rel)
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            open(dst, 'w', encoding='utf-8', newline='').write(blob)
            print('  restored %s' % rel)
    else:
        for f in found:
            rel = os.path.relpath(f, ROOT).replace('\\', '/')
            blob = subprocess.run(['git', 'show', '%s:%s' % (REF, rel)], cwd=ROOT,
                                  capture_output=True, text=True, encoding='utf-8',
                                  errors='replace').stdout
            open(f, 'w', encoding='utf-8', newline='').write(blob)
            print('  restored %s' % rel)
    REG[e] = hrec
    hp = os.path.join(ROOT, 'src', 'native', 'free', hd)
    txt = open(hp, encoding='utf-8', errors='replace').read() if os.path.isfile(hp) else ''
    print('%s: publishes name=%s header=%s params=%d (%s) ret=%s'
          % (e, nm, hd, len(params_of(txt) or []),
             ', '.join(p.split()[-1] for p in (params_of(txt) or []))[:150], hrec.get('ret')))

json.dump(REG, open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('registry written')
