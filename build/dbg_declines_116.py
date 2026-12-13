"""Where EXACTLY does indirect_helper_plan decline a runtime-target call? (Tag declines by SOURCE LINE.)

The station asks three things of such a call: is the target a form call_through_target admits; does the helper's
own layout split into self / count / explicit values with the sites stated count agreeing with the number of
values; and is every value free of guest plumbing. Any one of them returning None leaves the vendor helper in
the body, and the census then says only `call target ... not resolvable` - which blames the target for a decline
that may have come from an argument.

So: rewrite a COPY of nativeize.py (the shipping file is untouched) so every `return None` inside
indirect_helper_plan logs the SOURCE LINE it came from, run the 51 rows of the class, and show the lines with
their text. Positional tags were my first attempt and they were off by one; the line number cannot lie.
"""
import collections
import csv
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_116b.py')

orig = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
start = orig.index('def indirect_helper_plan(')
end = orig.index('def find_indirect_call_sites(')
body = orig[start:end]
base_line = orig[:start].count('\n') + 1

hits = [(m.start(), base_line + body[:m.start()].count('\n')) for m in re.finditer(r'\breturn None\b', body)]
body2 = body
for pos, line in reversed(hits):
    body2 = body2[:pos] + 'return _no116(%d)' % line + body2[pos + len('return None'):]
body2 = ("def _no116(_ln):\n"
         "    _L = globals().get('_LOG116')\n"
         "    if _L is not None:\n"
         "        _L.append(_ln)\n"
         "    return None\n\n\n" + body2)
new = orig[:start] + body2 + orig[end:]
open(DST, 'w', encoding='utf-8', newline='').write(new)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_116b', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_116b'] = NZ
spec.loader.exec_module(NZ)
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]

lines = orig.split('\n')
c = collections.Counter()
first = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    NZ._LOG116 = []
    try:
        del NZ.UNIT_HAZARDS[:]
        NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        pass
    log = NZ._LOG116
    NZ._LOG116 = None
    for ln in set(log):
        c[ln] += 1
        first.setdefault(ln, e)

print('rows in the class: %d' % len(sel))
print('\n=== which line returns None, and how often ===')
for ln, v in c.most_common(14):
    print('%4d rows  line %4d: %s          e.g. %s'
          % (v, ln, lines[ln - 1].strip()[:80], first[ln]))
json.dump({'lines': dict(c)}, open(os.path.join(ROOT, 'build', 'declines_116.json'), 'w'), indent=1)
print('\nwrote build/declines_116.json')
