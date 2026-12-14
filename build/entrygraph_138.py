"""PASS 138: can the entry be IDENTIFIED among a hand-written model's helpers, without guessing?

Six live rows decline because `the adapter names N of the M definitions` - a hand-written typed-C model factors
helpers next to its entry (`cow_ime_owner_hwnd` beside `cow_ime_query_composition`, `cow_102d7c47_fcw_of` beside
its rotation helpers), the adapter calls more than one of them, and the current tie-break (the entry is the one
whose result `rt_return(g, r)` consumes) does not settle these files, so adopt_hand_model returns None.

There is a structural authority for "which one is the entry" that is not a guess and not a name heuristic: the
ENTRY is called by the adapter and by nobody else in the file, while every HELPER is called by the entry (or by
another helper). That is a property of the call graph inside the file, computable from the text, and it fails
closed: if two definitions are called only by the adapter, the file is genuinely ambiguous and we still refuse.

This computes, per row: the definitions, which of them are called by another definition in the same file, how
many remain as entry candidates, and whether exactly one remains. It also prints the names so a wrong answer can
be seen rather than believed. Nothing is written; the count of rows with a UNIQUE candidate is the price of the
rule.
"""
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
ent = [r['entry'] for r in rows if 'the adapter names' in (r.get('live_why') or '')]
if not ent:
    # build/live_refusals_91.csv is the census as of pass 135, BEFORE pass 137 gave this class its own
    # sentence - so filtering on the new label finds nothing. The six rows are the ones pass 137's
    # build/why_nocowfn_137.py named in docs/WORKLOG.md; ask the station fresh rather than trusting a
    # snapshot that predates the label.
    ent = ['101b3f70', '102d7c47', '102d8019', '102d8161', '102da1d8', '102e7f5a']
    print('(census predates the pass-137 label; using the six rows the worklog names)')
print('%d rows decline with an ambiguous entry\n' % len(ent))

unique, ambiguous, none = [], [], []
for e in sorted(ent):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no lift' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    region, tail = txt[:i], txt[i:]
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
    if not m:
        print('%s: adapter does not close' % e)
        continue
    adapter = m.group(0)
    code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
    defs = [d.group(2) for d in NZ.DEF_HEAD107.finditer(code)]
    called_by_adapter = [n for n in defs if '%s(' % n in adapter]
    # who calls whom INSIDE the file: a definition body is the text from its head to the next head
    heads = [(d.start(), d.group(2)) for d in NZ.DEF_HEAD107.finditer(code)]
    called_by_sibling = set()
    for k, (pos, nm) in enumerate(heads):
        end = heads[k + 1][0] if k + 1 < len(heads) else len(code)
        body = code[pos:end]
        for other in defs:
            if other == nm:
                continue
            if re.search(r'(?<![\w.])%s\s*\(' % re.escape(other), body):
                called_by_sibling.add(other)
    cands = [n for n in called_by_adapter if n not in called_by_sibling]
    tag = 'UNIQUE' if len(cands) == 1 else ('AMBIGUOUS' if len(cands) > 1 else 'NONE')
    (unique if len(cands) == 1 else ambiguous if len(cands) > 1 else none).append(e)
    print('%s  %-9s defs=%s  adapter-calls=%s  called-by-sibling=%s  candidates=%s' % (
        e, tag, len(defs), ','.join(called_by_adapter)[:60] or '-',
        ','.join(sorted(called_by_sibling))[:50] or '-', ','.join(cands)[:60] or '-'))

print('\nprice of the structural-entry rule: %d rows release, %d stay ambiguous, %d have no candidate'
      % (len(unique), len(ambiguous), len(none)))
print('unique:', unique)
