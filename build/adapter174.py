"""PASS 174 measurement: the five adapter-inline hand models - what tells does the ADAPTER carry?

Pass 173 established the finding: for these rows the six definitions in the file are ALL helpers, and the
entry's model is written inline in the COW_ADAPTER block using guest accessors. adopt_hand_model (:4200) cuts the
region at `txt.find('/* COW_ADAPTER BEGIN')` and hands only the region to hand_cross_model, so the adapter's
guest code is never crossed - it is normally just glue the station regenerates.

This asks, per row, exactly which tells the adapter body carries, and (the question that decides whether a rule
exists) whether hand_cross_model - the shipping crossing, with the arms pass 167 gave it - can clear them when
pointed at that text. It also reports how much of the adapter is GLUE the station already knows how to rebuild
(the prologue pushes/pops, rt_return, the sp0 binding) versus real model, because a rule that hands the crossing
the glue will invent a second copy of it.

Read-only: the station is asked in memory; nothing is written.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                           # noqa: E402

ROWS = ['102d7c47', '102d8019', '102d8161', '102da1d8', '102e7f5a']

TELLS = [('g->', r'\bg\s*->'), ('rd32(', r'\brd\d+\('), ('wr32(', r'\bwr\d+\('),
         ('wrf32(', r'\bwrf?d?\d*\('), ('COW_IMG', r'COW_IMG'), ('sp0', r'\bsp0\b'),
         ('Cow type', r'\bCow[A-Z]\w*'), ('cow_call_*', r'\bcow_call_\w+\s*\('),
         ('Guest*', r'\bGuest\s*\*')]

for e in ROWS:
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        print('%s: no adapter' % e)
        continue
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', txt[i:], re.S)
    adapter = m.group(0)
    plain = re.sub(r'/\*.*?\*/', ' ', adapter, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    body = plain
    tells = [lab for lab, pat in TELLS if re.search(pat, body)]
    # how much of it is glue the station regenerates anyway
    glue = len(re.findall(r'rt_return\s*\(|g->esp\s*[-+]?=|wr32\(g->esp|rd32\(g->esp|push |pop ', body))
    stmts = len([l for l in body.splitlines() if l.strip().endswith(';')])
    r = None
    try:
        r = NZ.hand_cross_model(adapter)
    except Exception as ex:                                      # noqa: BLE001
        r = ('RAISED %r' % ex, None, None, None)
    crossed = bool(r and r[0]) if isinstance(r, tuple) else False
    left = (r[2] if isinstance(r, tuple) and len(r) > 2 else None)
    print('%s  adapter stmts=%d glue=%d  tells=%s' % (e, stmts, glue, tells))
    print('     hand_cross_model(adapter) -> crossed=%s  left=%s' % (crossed, str(left)[:120]))
    if not crossed and isinstance(r, tuple) and len(r) > 3:
        print('     why: %s' % str(r[3])[:180])
