"""For the LITERAL-target bridge rows: how big is the disagreement, and is it a mis-read?

The refusal (tools/nativeize.py, PASS 80) says the target WAS nameable and what remains is that the bridge
pushes far more words than the callee declares - "more than the over-supply bound" (pass 52's
OVERSUPPLY_MAX). Pass 94 already trims an over-supply inside that bound. So the open question for these rows
is not whether the rule is right, it is what the excess actually IS. Three answers and each wants a different
treatment:

  cleanup      the callee's own `ret N` accounts for the extra words - the pushes are real stack arguments the
               callee pops, so the site is right and the callee's declared list is the short one;
  saved        the excess is the caller's own saved registers / frame bookkeeping that a rewrite left in the
               push list, which the callee never reads - trimmable like pass 94 if it is provably unread;
  unexplained  neither - leave it refused.

This prints, per row: the target, what the AUTHORITY (nativeize.callee_params) says the callee declares, the
bridge's npush, the supplied list length, and the callee's cleanup, so the shape is decided by measurement.
Read only.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

rows = [r['entry'] for r in csv.DictReader(
    open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8', newline=''))
    if 'LITERAL target' in (r.get('live_why') or '')]
print('%d rows in the class' % len(rows))

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
BRIDGE = re.compile(r'cow_bridge_([0-9a-fA-F]{8})\s*\(\s*g\s*,\s*([^,]+),\s*(\d+)u?\s*,'
                    r'\s*\(const CowU32\[\]\)\s*\{([^}]*)\}')
LIFTED = NZ.LIFTED
hist = {'cleanup_matches_excess': [], 'saved_like': [], 'small_excess': [], 'huge': [], 'no_bridge': []}
for e in rows[:int(os.environ.get('LIMIT', '60'))]:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    m = BRIDGE.search(txt)
    if not m:
        hist['no_bridge'].append(e)
        continue
    tgt, _target_expr, npush, arglist = m.group(1), m.group(2), int(m.group(3)), m.group(4)
    supplied = [a.strip() for a in NZ.split_args(arglist) if a.strip()]
    declared = NZ.callee_params('cow_%s.h' % tgt, 'cow_bridge_%s' % tgt)
    n_decl = len(declared) if declared else None
    # what does the callee's own lift say its return does? (ret N = it pops N bytes of stack args)
    cp = os.path.join(LIFTED, 'cow_%s.c' % tgt)
    cleanup = None
    if os.path.exists(cp):
        ctxt = open(cp, encoding='utf-8', errors='replace').read()
        mm = re.search(r'ret\s+(0x[0-9a-fA-F]+|\d+)u?', ctxt)
        if mm:
            cleanup = int(mm.group(1), 0)
    excess = len(supplied) - (n_decl if n_decl is not None else 0)
    tag = 'small' if 0 < excess <= 4 else ('huge' if excess > 8 else 'mid')
    if cleanup is not None and cleanup == excess * 4:
        hist['cleanup_matches_excess'].append(e)
    elif tag == 'huge':
        hist['huge'].append(e)
    elif tag == 'small':
        hist['saved_like'].append(e)
    else:
        hist['mid'].append(e)
    if e in rows[:14]:
        print('  %s -> callee 0x%s  npush=%d supplied=%d declared=%s excess=%d callee_ret=%s'
              % (e, tgt, npush, len(supplied), n_decl, excess, cleanup))
        print('       supplied: %s' % ', '.join(supplied)[:170])
print()
for k in hist:
    print('  %-24s %d' % (k, len(hist[k])))
json.dump({k: v for k, v in hist.items()},
          open(os.path.join(ROOT, 'build', 'literal_99_hist.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/literal_99_hist.json')
