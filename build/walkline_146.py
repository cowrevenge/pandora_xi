"""PASS 146: which LINE makes the shipping walk give up? (attribution without re-implementing it)

My probe claimed 11 rows were resolvable and the station disagrees on all of them, so the probe drifted - the
house lesson again. Instead of guessing the cause, feed the SHIPPING esp_walk_lines ever-longer prefixes of the
body and find the first line at which it returns None. That is the walk's own verdict on its own input, so it
cannot disagree with the station.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

ROWS = sys.argv[1:] or ['1000de80', '1006bf60', '102e70d7', '1000e250']
for e in ROWS:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no lift' % e)
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\{', body)
    lines = body[m.start():].splitlines()
    # find the first prefix on which the walk fails
    first_bad = None
    for k in range(1, len(lines) + 1):
        if NZ.esp_walk_lines(lines[:k]) is None:
            first_bad = k
            break
    print('\n=== %s ===' % e)
    if first_bad is None:
        print('   the walk places the WHOLE body - the refusal comes from elsewhere')
        continue
    print('   first prefix the walk rejects ends at line %d' % first_bad)
    for j in range(max(0, first_bad - 4), min(len(lines), first_bad + 1)):
        mark = '>>' if j == first_bad - 1 else '  '
        print('     %s %4d| %s' % (mark, j + 1, lines[j].strip()[:130]))
    # why? ask each of the walk's own matchers about that line
    bad = lines[first_bad - 1]
    for nm, rx in (('_ESP_WRITE', NZ._ESP_WRITE), ('_ESP_FRAME', NZ._ESP_FRAME),
                   ('_ESP_HEAD', NZ._ESP_HEAD)):
        try:
            hit = bool(rx.match(bad.strip()))
        except Exception:
            hit = '?'
        print('     %-12s matches that line: %s' % (nm, hit))
    print('     g->esp in line: %s | has a load/store call: %s'
          % ('g->esp' in bad,
             bool(re.search(r'\b(?:rd|wr)(?:8|16|32|64|f32|f64|f80)\s*\(', bad))))
