"""Pass 151: re-measure the [sp0] rule against the walk the STATION actually uses.

build/sp0_151c.py priced the rule by running esp_walk_lines over the VENDOR lift. That is
the pass-146 trap again: the guard at :4519 does not see the vendor lift, it sees the text
the frame pass is rewriting, and by :4403/4469/4669 the offsets come from `_esp_at`, the
walk of THAT body (push lines may already have been folded into frame slots, which would
legitimately move esp back to 0). If the two disagree, my 10-of-13 was the wrong text and
the refusal is right.

Instrument the real module: log, at the moment the guard refuses, the line index, the
expression, and what _esp_at says there. Then the population is the station's number, not
mine.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)
import install_127 as I                                          # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
GUARD = """                if off == 0 and root == 'sp' and op in _ST:
                    # PASS 103: only the WRITE still refuses. Repointing the return is something the
                    # original did to the real frame; this unit would be writing a parameter copy and the
                    # change would be lost rather than recorded, which is what the refusal protected."""
assert text.count(GUARD) == 1, 'guard anchor %d' % text.count(GUARD)
LOG = GUARD + """
                    try:
                        _LOG151.append((entry, li, args[0], list(_esp_at[:li + 1]),
                                        _esp_at[min(li, len(_esp_at) - 1)]
                                        if _esp_at else None, len(_esp_at)))
                    except Exception as _ex151:
                        _LOG151.append((entry, li, args[0], None, 'ERR %r' % (_ex151,), 0))
"""
COPY = os.path.join(HERE, 'nativeize_log151.py')
open(COPY, 'w', encoding='utf-8', newline='').write(
    text.replace(GUARD, LOG, 1) + "\n_LOG151 = []\n")
if 'nativeize_log151' in sys.modules:
    del sys.modules['nativeize_log151']
import importlib                                                 # noqa: E402
NL = importlib.import_module('nativeize_log151')

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
E = [r['entry'] for r in rows if (r.get('live_why') or '').startswith('writes [sp0]')]
print('rows:', len(E))

NL._LOG151 = []
for e in E:
    try:
        NL.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('  %s raised %s' % (e, type(ex).__name__))
print('guard fired %d times across %d rows' % (len(NL._LOG151), len(E)))
print()
by_row = {}
for entry, li, expr, at, cur, n in NL._LOG151:
    by_row.setdefault(entry, []).append((li, expr, cur))
below = atzero = other = 0
for entry, hits in sorted(by_row.items()):
    offs = [h[2] for h in hits]
    kinds = set('below' if isinstance(o, int) and o > 0 else
                'at_sp0' if o == 0 else 'other' for o in offs)
    print('  %-10s line/expr/esp_at: %s -> %s' % (entry, hits[:2], sorted(kinds)))
    if kinds == {'below'}:
        below += 1
    elif 'at_sp0' in kinds:
        atzero += 1
    else:
        other += 1
print()
print('rows where the STATION walk says the store is BELOW sp0 (rule could take): %d' % below)
print('rows where it says AT sp0 (refusal is correct)                          : %d' % atzero)
print('rows unresolved/other                                                     : %d' % other)
print()
print('This is the number to write the rule against - the guard sees the REWRITTEN body,')
print('so the vendor-lift offsets in build/sp0_151c.py were the wrong text.')
