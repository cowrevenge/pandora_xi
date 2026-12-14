"""Pass 156: what do the 22 literal-target bridge sites actually carry?

The guard refuses whenever a `cow_bridge_indirect` site still has a LITERAL target, on the
stated theory (pass 80) that 'the bridge pushes hundreds of words for a callee declaring a
handful, which is a mis-read of the SITE'. That is a reporting heuristic: it never opens the
callee's header. So measure the claim before either trusting it or overriding it:

  for each row, the target, the number of words the site carries, what the callee's own
  header declares (parameter count, plain count) and what bridge_surplus_ceiling answers.

Two very different outcomes follow:
  - the pushes really are hundreds vs a handful  -> the census is right; these are mis-read
    sites and a rule would be guessing. Record and move on.
  - the pushes sit near the ceiling the header proves -> the same authority passes 112/150/
    152/155 accept elsewhere is simply never consulted here, and that is a real, sized rule.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
ANCHOR = """        if _lit70:
            problems.append('an indirect bridge with a LITERAL target (%s) survived: the site disagrees with '"""
assert shipped.count(ANCHOR) == 1, 'anchor %d' % shipped.count(ANCHOR)
LOGGED = """        if _lit70:
            try:
                _hh156 = callee_params(None, None)   # not this callee; keep the call count honest
            except Exception:
                _hh156 = None
            globals().setdefault('_156LOG', []).append(
                (str(entry), _tt70, len(_a70),
                 re.sub(r'\\s+', ' ', out[_i70:_j70 + 1])[:4000]))
""" + ANCHOR
copy = os.path.join(HERE, 'nativeize_lit156.py')
body = shipped.replace(ANCHOR, LOGGED, 1).replace(
    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
    "    globals().setdefault('_156LOG', [])\n", 1)
open(copy, 'w', encoding='utf-8', newline='').write(body)
import importlib                                                 # noqa: E402
if 'nativeize_lit156' in sys.modules:
    del sys.modules['nativeize_lit156']
NL = importlib.import_module('nativeize_lit156')

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
E = [r['entry'] for r in rows if 'indirect bridge with a LITERAL target' in (r.get('live_why') or '')]

NL._156LOG = []
for e in E:
    try:
        NL.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %s' % (e, type(ex).__name__))
log = list(getattr(NL, '_156LOG', []) or [])
print('sites logged: %d across %d rows' % (len(log), len(E)))

# for each site, what does the callee header say?
rows_seen = collections.defaultdict(list)
for entry, tt, n_args, snippet in log:
    m = re.search(r'0[xX]([0-9a-fA-F]{6,8})', tt)
    tgt = m.group(1).lower().zfill(8) if m else None
    ent = (I.REG or {}).get(tgt) if tgt else None
    hdr = NL.callee_params((ent or {}).get('header'), (ent or {}).get('name')) if ent else None
    ceil, why = NL.bridge_surplus_ceiling(hdr) if hdr else (None, 'no header')
    # `n_args` above is the NUMBER OF ARGUMENTS to cow_bridge_indirect (a fixed 5-9 shape),
    # NOT the words the bridge pushes - counting it compared a call arity against a word
    # ceiling, the same units error as pass 150's floor. The pushed words live in the
    # (const uint32_t[]){ ... } array; count ITS elements.
    am = re.search(r'\(const\s+uint32_t\[\]\)\s*\{(.*?)\}', snippet, re.S)
    n_push = (len([x for x in re.split(r',(?![^()]*\))', am.group(1)) if x.strip()])
              if am else None)
    rows_seen[entry].append(dict(tgt=tgt, pushed=n_push, args=n_args,
                                 declared=(len(hdr) if hdr else None),
                                 ceiling=ceil, why=(why or '')[:40],
                                 installed=bool(ent)))
print()
print('%-10s %-10s %7s %9s %8s %s' % ('row', 'target', 'pushed', 'declared', 'ceiling', 'note'))
near = far = noent = 0
for entry, sites in rows_seen.items():
    for s in sites[:2]:
        note = ''
        if not s['installed']:
            note = 'callee NOT installed'
            noent += 1
        elif s['ceiling'] is not None and s['pushed'] <= max(16, s['ceiling'] * 3):
            note = 'NEAR the ceiling - header could settle it'
            near += 1
        else:
            note = 'far above the ceiling - mis-read site, refusal correct'
            far += 1
        print('%-10s %-10s %7s %9s %8s %s'
              % (entry, s['tgt'], s['pushed'], s['declared'], s['ceiling'], note))
print()
print('summary: near %d | far %d | callee-not-installed %d' % (near, far, noent))
print()
print('DECIDE: a rule is only justified by the NEAR ones, and only if they are a majority.')
print('If FAR dominates, pass 80 was right and these belong in the census, not in a rule.')
json.dump({k: v for k, v in rows_seen.items()},
          open(os.path.join(HERE, 'litbridge_156.json'), 'w'), indent=1, default=str)
