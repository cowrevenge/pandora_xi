"""Which check in adopt_hand_model is dropping these rows?

The rule returns None (fall through) at six possible points and a precise refusal at two. Returning None is
silent by design, so this replays the same checks in order against the shipping function's own constants and
reports the FIRST point that rejects each row. That tells me whether the class is real and my preconditions are
too strict, or whether those rows genuinely are not hand-written models.
"""
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'no cow_fn_' in (r.get('live_why') or '')]
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s  no vendor lift' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        print('%s  NO adapter marker' % e)
        continue
    region, tail = txt[:i], txt[i:]
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
    if not m:
        print('%s  adapter marker without END' % e)
        continue
    adapter = m.group(0)
    if re.search(r'\bGuest\s*\*', NZ._strip_comments107(region)):
        heads = re.findall(r'\bGuest\s*\*[^;{]{0,40}', NZ._strip_comments107(region))
        print('%s  Guest* in the model half: %s' % (e, (heads or ['?'])[0][:70]))
        continue
    code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
    defs = list(NZ.DEF_HEAD107.finditer(code))
    if len(defs) != 1:
        # what does the region actually contain?
        loose = re.findall(r'(?m)^[A-Za-z_][\w\s\*]*\b(\w+)\s*\([^;{)]*\)\s*(?:\{|;)', code)
        print('%s  %d definitions by the rule regex (loose scan sees %s)'
              % (e, len(defs), loose[:5]))
        continue
    rtype, name, params = defs[0].group(1).strip(), defs[0].group(2), defs[0].group(3)
    if '%s(' % name not in adapter:
        callish = re.findall(r'\b\w+\s*\(', adapter)
        print('%s  adapter does not call %s; adapter calls %s' % (e, name, callish[:6]))
        continue
    if NZ.MODEL_TELL107.search(NZ._strip_comments107(region)):
        t = NZ.MODEL_TELL107.findall(NZ._strip_comments107(region))
        print('%s  guest tell in the model: %s' % (e, t[:4]))
        continue
    print('%s  PASSES all preconditions (name=%s rtype=%s)' % (e, name, rtype))
