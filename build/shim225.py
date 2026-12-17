"""Pass 225: rebuild the judge shims for rows a rolled-back release overwrote.

build/reship_184.py writes src/native/<name>_<entry>.{c,h} AND build/judge_src/cow_<entry>.c (the shim the 32-bit
judge compiles, and which is gitignored, so `git checkout` cannot bring it back). I rolled the release back -
callers stopped rendering once their callees republished a signature - so the shims on disk are the RENAMED rows'
new shims while the unit files are HEAD's. A shim that calls a name its unit no longer defines is a link error I
would later misread as a verdict.

So regenerate the shim for each written row with the pass-224 CRT-name rule OFF (the station as it was when those
files were installed) and write ONLY the shim; the unit and header stay at HEAD. Then VERIFY the regenerated shim
names the function the registry at HEAD publishes - a mismatch is printed, not swallowed, and means the station has
drifted under that row.

Usage: python build\shim225.py [entries.txt]
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.environ.setdefault('PNX_CRTNAME224', '0')          # the station as it was before pass 224
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

print('PNX_CRTNAME224 in force:', NZ.__dict__.get('STUB_CRT224'), flush=True)
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LIST = sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, 'snap225', 'written_entries.txt')
ENTRIES = [x.strip() for x in open(LIST, encoding='utf-8').read().replace(',', '\n').split('\n') if x.strip()]
print('%d rows to rebuild shims for' % len(ENTRIES), flush=True)

os.makedirs(NZ.JUDGE_SRC, exist_ok=True)
good, bad, norender = [], [], []
for e in ENTRIES:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        bad.append((e, 'no vendor lift'))
        continue
    text = open(p, encoding='utf-8', errors='replace').read()
    try:
        r = NZ.transpile(e, text, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                       # noqa: BLE001
        bad.append((e, 'exception %r' % ex))
        continue
    if not r or not r[0]:
        bad.append((e, 'refused: %s' % ((r[3] if r and len(r) > 3 else '?') or '?')[:90]))
        continue
    native, _header, shim = r[0], r[1], r[2]
    if not shim:
        bad.append((e, 'no shim from the station'))
        continue
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\s*\(', native)
    uname = m.group(1) if m else None
    want = (REG.get(e) or {}).get('name')
    if uname and want and uname != want:
        # the station has drifted under this row; do not write a shim calling a name the installed unit does not
        # define. Fall back to the snapshot shim IF it calls the name HEAD publishes.
        snap = os.path.join(HERE, 'snap225', 'judge_src_post', 'cow_%s.c' % e)
        stxt = open(snap, encoding='utf-8').read() if os.path.exists(snap) else ''
        if want and re.search(r'(?<![\w])%s\s*\(' % re.escape(want), stxt):
            open(os.path.join(NZ.JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(stxt)
            good.append(e)
            print('  %s: station drifted (render names %s); snapshot shim names %s - restored from the snapshot'
                  % (e, uname, want), flush=True)
            continue
        bad.append((e, 'shim built for %s but HEAD publishes %s (snapshot shim names neither)'
                    % (uname, want)))
        continue
    open(os.path.join(NZ.JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim)
    good.append(e)
print('\nrebuilt %d shims; problems %d' % (len(good), len(bad)))
for (e, why) in bad:
    print('  %s: %s' % (e, why))
print('VERDICT: %s' % ('all written rows have a shim naming the function HEAD publishes'
                       if not bad else 'FIX THESE before judging those rows'))
