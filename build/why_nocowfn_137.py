"""PASS 137: WHY do the 16 `no cow_fn_<e>(Guest*) body` rows decline? The station does not say - so ask it here.

`transpile` reports that sentence whenever `adopt_hand_model` returns None (not a refusal, "this is not that
class of unit at all"), and adopt_hand_model has SIX early `return None` gates before it ever looks at the unit:

    i = txt.find('/* COW_ADAPTER BEGIN'); if i <= 0: return None
    m = re.search(COW_ADAPTER BEGIN.*END); if not m: return None
    if re.search(r'\\bGuest\\s*\\*', strip(region)): return None          # a guest model: the normal path owns it
    defs = DEF_HEAD107.finditer(code); if not defs: return None
    called = [d for d in defs if name( in adapter]; if len(called) != 1: return None
    if MODEL_TELL107.search(strip(region)): return None                   # a guest tell survived

Six different causes, one census label - which is exactly the shape of problem the notes already tell me about
("make it say why first" for the ambiguous this pointer). This walks the same gates in the same order on the real
text and prints which one fires, so the next rule targets a cause instead of a label. Nothing is written to the
tree; the only output is the diagnosis.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
entries = [r['entry'] for r in rows if 'no cow_fn' in (r.get('live_why') or '')]
print('%d rows carry the label\n' % len(entries))

causes = collections.Counter()
for e in sorted(entries):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: NO VENDOR LIFT (the vendor never decompiled this one)' % e)
        causes['no lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    why = None
    if i <= 0:
        why = 'no COW_ADAPTER BEGIN marker'
    else:
        tail = txt[i:]
        m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
        if not m:
            why = 'adapter block never closes'
        else:
            adapter = m.group(0)
            region = txt[:i]
            if re.search(r'\bGuest\s*\*', NZ._strip_comments107(region)):
                why = 'Guest* in the model half (the ordinary path owns this shape)'
            else:
                code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
                defs = list(NZ.DEF_HEAD107.finditer(code))
                if not defs:
                    why = 'no definition the DEF_HEAD107 pattern recognises'
                else:
                    called = [d for d in defs if '%s(' % d.group(2) in adapter]
                    if len(called) > 1:
                        ret_calls = [d for d in called
                                     if re.search(r'=\s*%s\s*\(' % re.escape(d.group(2)), adapter)
                                     and re.search(r'rt_return\s*\(\s*g\s*,\s*\w', adapter)]
                        if len(ret_calls) == 1:
                            called = ret_calls
                    if len(called) != 1:
                        why = ('adapter names %d of the %d definitions (%s)'
                               % (len(called), len(defs),
                                  ', '.join(d.group(2) for d in defs)[:60]))
                    elif NZ.MODEL_TELL107.search(NZ._strip_comments107(region)):
                        tells = sorted({t.group(0) for t in NZ.MODEL_TELL107.finditer(
                            NZ._strip_comments107(region))})
                        why = 'guest tell survived the crossing: %s' % ', '.join(tells)[:90]
                    else:
                        why = 'declines somewhere after these gates (needs a closer look at this one)'
    print('%s: %s' % (e, why))
    causes[why.split(':')[0].split('(')[0].strip()] += 1

print('\ncause tally:')
for k, n in causes.most_common():
    print('  %3d  %s' % (n, k))
